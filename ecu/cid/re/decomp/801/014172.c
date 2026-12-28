// ms_bus_task @ ram:00014172  (778 bytes)

/* Every 10 ms: MS-CAN bus state 0x1003130: 0 asleep, 1 on, 2 off in 0.5 s, 3 bus-off pause */

void ms_bus_task(void)

{
  int iVar1;
  
  if (0 < DAT_ram_01083920) {
    DAT_ram_01083920 = DAT_ram_01083920 + -1;
  }
  if (nm_bus_state == 0) {
    if ((DAT_ram_010d48e8 & 0x10) == 0) {
      ms_transceiver_on();
      can_wakeup(0);
      nm_busoff_level = 0;
      DAT_ram_01083920 = -1;
      DAT_ram_010d48e8 = DAT_ram_010d48e8 & 0xe0;
      can_init(0,0);
      can_online(0);
      nm_bus_state = 1;
      nm_event_bus();
      nm_on_bus_on();
      DAT_ram_010d48e8 = DAT_ram_010d48e8 & 0xdf;
    }
  }
  else if (nm_bus_state == 1) {
    if ((DAT_ram_010d48e8 & 8) != 0) {
      if (nm_busoff_level != 0) {
        nm_busoff_level = nm_busoff_level - 1;
      }
      DAT_ram_010d48e8 = DAT_ram_010d48e8 & 0xf7;
    }
    if ((DAT_ram_010d48e8 & 0x10) != 0) {
      nm_busoff_level = 0;
      can_offline(0);
      nm_bus_state = 2;
      DAT_ram_01083920 = 0x32;
    }
  }
  else if (nm_bus_state < 3) {
    if ((DAT_ram_010d48e8 & 0x10) == 0) {
      can_online(0);
      nm_bus_state = 1;
      nm_event_bus();
      nm_on_bus_on();
    }
    else {
      iVar1 = ms_rx_seen();
      if ((iVar1 != 0) && (0 < DAT_ram_01083920)) {
        DAT_ram_01083920 = 0x32;
      }
      if (DAT_ram_01083920 == 1) {
        can_offline(0);
        can_init(0,0);
      }
      if (DAT_ram_01083920 < 1) {
        can_global_irq_disable();
        DAT_ram_01083920 = -1;
        nm_bus_state = 0;
        DAT_ram_010d48e8 = DAT_ram_010d48e8 & 0xf0;
        iVar1 = can_sleep(0);
        if (iVar1 == 0) {
          DAT_ram_01083920 = 0x32;
          nm_bus_state = 2;
          DAT_ram_010d48e8 = DAT_ram_010d48e8 | 0x20;
        }
        else {
          ms_transceiver_off();
          DAT_ram_010d48e8 = DAT_ram_010d48e8 & 0xdf;
          nm_stop_timers();
        }
        can_global_irq_restore();
        if ((DAT_ram_010d48e8 & 0x20) == 0) {
          nm_on_bus_sleep();
        }
      }
    }
  }
  else if ((nm_bus_state == 3) && (DAT_ram_01083920 < 1)) {
    DAT_ram_01083920 = -1;
    if ((DAT_ram_010d48e8 & 0x10) == 0) {
      DAT_ram_010d48e8 = DAT_ram_010d48e8 & 0xf0;
      can_init(0,0);
      can_online(0);
      nm_on_bus_off_end();
      nm_bus_state = 1;
      if (nm_busoff_level == 0) {
        nm_busoff_level = 1;
      }
      else if ((nm_busoff_level < 0x40) &&
              (nm_busoff_level = nm_busoff_level << 1, 0x40 < nm_busoff_level)) {
        nm_busoff_level = 0x40;
      }
    }
    else {
      DAT_ram_010d48e8 = DAT_ram_010d48e8 & 0xf0;
      can_init(0,0);
      nm_on_bus_off_end();
      nm_busoff_level = 0;
      nm_bus_state = 2;
      DAT_ram_01083920 = 0x32;
    }
    nm_event_bus();
  }
  return;
}


/* ---- disassembly ----
ram:00014172  add -0x4,sp
ram:00014174  st.w lp,0x0[sp]
ram:00014178  movhi 0x108,r0,r17
ram:0001417c  ld.h 0x3920[r17],r17
ram:00014180  cmp r0,r17
ram:00014182  ble 0x00014194
ram:00014184  mov 0x1083920,r10
ram:0001418a  ld.h 0x0[r10],r16
ram:0001418e  add -0x1,r16
ram:00014190  st.h r16,0x0[r10]
ram:00014194  LAB_ram_00014194: movhi 0x108,r0,r10
ram:00014198  ld.w 0x391c[r10],r10
ram:0001419c  cmp 0x1,r10
ram:0001419e  bc 0x000141b0
ram:000141a0  be 0x00014234
ram:000141a2  cmp 0x3,r10
ram:000141a4  bc 0x00014298
ram:000141a6  bne 0x000141ac
ram:000141a8  jr 0x00014392
ram:000141ac  LAB_ram_000141ac: jr 0x00014474
ram:000141b0  LAB_ram_000141b0: movhi 0x10d,r0,r1
ram:000141b4  tst1 0x4,0x48e8[r1]
ram:000141b8  be 0x000141be
ram:000141ba  jr 0x00014474
ram:000141be  LAB_ram_000141be: jarl 0x0000a26c,lp
ram:000141c2  mov 0x0,r6
ram:000141c4  jarl 0x0000c304,lp
ram:000141c8  movhi 0x10d,r0,r1
ram:000141cc  st.b r0,0x48e9[r1]
ram:000141d0  mov -0x1,r15
ram:000141d2  movhi 0x108,r0,r1
ram:000141d6  st.h r15,0x3920[r1]
ram:000141da  movhi 0x10d,r0,r14
ram:000141de  ld.b 0x48e8[r14],r14
ram:000141e2  movea 0xfc,r0,r18
ram:000141e6  and r18,r14
ram:000141e8  movhi 0x10d,r0,r1
ram:000141ec  st.b r14,0x48e8[r1]
ram:000141f0  movhi 0x10d,r0,r1
ram:000141f4  clr1 0x2,0x48e8[r1]
ram:000141f8  movhi 0x10d,r0,r1
ram:000141fc  clr1 0x3,0x48e8[r1]
ram:00014200  movhi 0x10d,r0,r1
ram:00014204  clr1 0x4,0x48e8[r1]
ram:00014208  mov 0x0,r6
ram:0001420a  mov 0x0,r7
ram:0001420c  jarl 0x0000a8ba,lp
ram:00014210  mov 0x0,r6
ram:00014212  jarl 0x0000c254,lp
ram:00014216  mov 0x1,r12
ram:00014218  movhi 0x108,r0,r1
ram:0001421c  st.w r12,0x391c[r1]
ram:00014220  jarl 0x00013e92,lp
ram:00014224  jarl 0x0000a1d8,lp
ram:00014228  movhi 0x10d,r0,r1
ram:0001422c  clr1 0x5,0x48e8[r1]
ram:00014230  jr 0x00014474
ram:00014234  LAB_ram_00014234: movhi 0x10d,r0,r1
ram:00014238  tst1 0x3,0x48e8[r1]
ram:0001423c  be 0x00014262
ram:0001423e  movhi 0x10d,r0,r11
ram:00014242  ld.bu 0x48e9[r11],r11
ram:00014246  cmp r0,r11
ram:00014248  be 0x0001425a
ram:0001424a  mov 0x10d48e8,r11
ram:00014250  ld.bu 0x1[r11],r10
ram:00014254  add -0x1,r10
ram:00014256  st.b r10,0x1[r11]
ram:0001425a  LAB_ram_0001425a: movhi 0x10d,r0,r1
ram:0001425e  clr1 0x3,0x48e8[r1]
ram:00014262  LAB_ram_00014262: movhi 0x10d,r0,r1
ram:00014266  tst1 0x4,0x48e8[r1]
ram:0001426a  bne 0x00014270
ram:0001426c  jr 0x00014474
ram:00014270  LAB_ram_00014270: movhi 0x10d,r0,r1
ram:00014274  st.b r0,0x48e9[r1]
ram:00014278  mov 0x0,r6
ram:0001427a  jarl 0x0000c26a,lp
ram:0001427e  mov 0x2,r17
ram:00014280  movhi 0x108,r0,r1
ram:00014284  st.w r17,0x391c[r1]
ram:00014288  movea 0x32,r0,r16
ram:0001428c  movhi 0x108,r0,r1
ram:00014290  st.h r16,0x3920[r1]
ram:00014294  jr 0x00014474
ram:00014298  LAB_ram_00014298: movhi 0x10d,r0,r1
ram:0001429c  tst1 0x4,0x48e8[r1]
ram:000142a0  bne 0x000142be
ram:000142a2  mov 0x0,r6
ram:000142a4  jarl 0x0000c254,lp
ram:000142a8  mov 0x1,r15
ram:000142aa  movhi 0x108,r0,r1
ram:000142ae  st.w r15,0x391c[r1]
ram:000142b2  jarl 0x00013e92,lp
ram:000142b6  jarl 0x0000a1d8,lp
ram:000142ba  jr 0x00014474
ram:000142be  LAB_ram_000142be: jarl 0x00023e58,lp
ram:000142c2  cmp r0,r10
ram:000142c4  be 0x000142de
ram:000142c6  movhi 0x108,r0,r14
ram:000142ca  ld.h 0x3920[r14],r14
ram:000142ce  cmp r0,r14
ram:000142d0  ble 0x000142de
ram:000142d2  movea 0x32,r0,r13
ram:000142d6  movhi 0x108,r0,r1
ram:000142da  st.h r13,0x3920[r1]
ram:000142de  LAB_ram_000142de: movhi 0x108,r0,r12
ram:000142e2  ld.h 0x3920[r12],r12
ram:000142e6  cmp 0x1,r12
ram:000142e8  bne 0x000142f8
ram:000142ea  mov 0x0,r6
ram:000142ec  jarl 0x0000c26a,lp
ram:000142f0  mov 0x0,r6
ram:000142f2  mov 0x0,r7
ram:000142f4  jarl 0x0000a8ba,lp
ram:000142f8  LAB_ram_000142f8: movhi 0x108,r0,r11
ram:000142fc  ld.h 0x3920[r11],r11
ram:00014300  cmp r0,r11
ram:00014302  ble 0x00014308
ram:00014304  jr 0x00014474
ram:00014308  LAB_ram_00014308: jarl 0x0000a600,lp
ram:0001430c  mov -0x1,r10
ram:0001430e  movhi 0x108,r0,r1
ram:00014312  st.h r10,0x3920[r1]
ram:00014316  movhi 0x108,r0,r1
ram:0001431a  st.w r0,0x391c[r1]
ram:0001431e  movhi 0x10d,r0,r17
ram:00014322  ld.b 0x48e8[r17],r17
ram:00014326  movea 0xfc,r0,r18
ram:0001432a  and r18,r17
ram:0001432c  movhi 0x10d,r0,r1
ram:00014330  st.b r17,0x48e8[r1]
ram:00014334  movhi 0x10d,r0,r1
ram:00014338  clr1 0x2,0x48e8[r1]
ram:0001433c  movhi 0x10d,r0,r1
ram:00014340  clr1 0x3,0x48e8[r1]
ram:00014344  mov 0x0,r6
ram:00014346  jarl 0x0000c2be,lp
ram:0001434a  cmp r0,r10
ram:0001434c  bne 0x0001436e
ram:0001434e  movea 0x32,r0,r15
ram:00014352  movhi 0x108,r0,r1
ram:00014356  st.h r15,0x3920[r1]
ram:0001435a  mov 0x2,r14
ram:0001435c  movhi 0x108,r0,r1
ram:00014360  st.w r14,0x391c[r1]
ram:00014364  movhi 0x10d,r0,r1
ram:00014368  set1 0x5,0x48e8[r1]
ram:0001436c  br 0x0001437e
ram:0001436e  LAB_ram_0001436e: jarl 0x0000a2d0,lp
ram:00014372  movhi 0x10d,r0,r1
ram:00014376  clr1 0x5,0x48e8[r1]
ram:0001437a  jarl 0x00013b60,lp
ram:0001437e  LAB_ram_0001437e: jarl 0x0000a5ce,lp
ram:00014382  movhi 0x10d,r0,r1
ram:00014386  tst1 0x5,0x48e8[r1]
ram:0001438a  bne 0x00014474
ram:0001438c  jarl 0x0000a1ea,lp
ram:00014390  br 0x00014474
ram:00014392  LAB_ram_00014392: movhi 0x108,r0,r13
ram:00014396  ld.h 0x3920[r13],r13
ram:0001439a  cmp r0,r13
ram:0001439c  bgt 0x00014474
ram:0001439e  mov -0x1,r12
ram:000143a0  movhi 0x108,r0,r1
ram:000143a4  st.h r12,0x3920[r1]
ram:000143a8  movhi 0x10d,r0,r11
ram:000143ac  ld.b 0x48e8[r11],r11
ram:000143b0  movea 0xfc,r0,r18
ram:000143b4  and r18,r11
ram:000143b6  movhi 0x10d,r0,r1
ram:000143ba  st.b r11,0x48e8[r1]
ram:000143be  movhi 0x10d,r0,r1
ram:000143c2  clr1 0x2,0x48e8[r1]
ram:000143c6  movhi 0x10d,r0,r1
ram:000143ca  clr1 0x3,0x48e8[r1]
ram:000143ce  movhi 0x10d,r0,r1
ram:000143d2  tst1 0x4,0x48e8[r1]
ram:000143d6  be 0x00014404
ram:000143d8  mov 0x0,r6
ram:000143da  mov 0x0,r7
ram:000143dc  jarl 0x0000a8ba,lp
ram:000143e0  jarl 0x0000a244,lp
ram:000143e4  movhi 0x10d,r0,r1
ram:000143e8  st.b r0,0x48e9[r1]
ram:000143ec  mov 0x2,r17
ram:000143ee  movhi 0x108,r0,r1
ram:000143f2  st.w r17,0x391c[r1]
ram:000143f6  movea 0x32,r0,r16
ram:000143fa  movhi 0x108,r0,r1
ram:000143fe  st.h r16,0x3920[r1]
ram:00014402  br 0x00014470
ram:00014404  LAB_ram_00014404: mov 0x0,r6
ram:00014406  mov 0x0,r7
ram:00014408  jarl 0x0000a8ba,lp
ram:0001440c  mov 0x0,r6
ram:0001440e  jarl 0x0000c254,lp
ram:00014412  jarl 0x0000a244,lp
ram:00014416  mov 0x1,r15
ram:00014418  movhi 0x108,r0,r1
ram:0001441c  st.w r15,0x391c[r1]
ram:00014420  movhi 0x10d,r0,r14
ram:00014424  ld.bu 0x48e9[r14],r14
ram:00014428  cmp r0,r14
ram:0001442a  bne 0x00014438
ram:0001442c  mov 0x1,r13
ram:0001442e  movhi 0x10d,r0,r1
ram:00014432  st.b r13,0x48e9[r1]
ram:00014436  br 0x00014470
ram:00014438  LAB_ram_00014438: movhi 0x10d,r0,r12
ram:0001443c  ld.bu 0x48e9[r12],r12
ram:00014440  addi -0x40,r12,r0
ram:00014444  bc 0x00014470
ram:00014446  mov 0x10d48e8,r10
ram:0001444c  ld.bu 0x1[r10],r11
ram:00014450  shl 0x1,r11
ram:00014452  st.b r11,0x1[r10]
ram:00014456  movhi 0x10d,r0,r10
ram:0001445a  ld.bu 0x48e9[r10],r10
ram:0001445e  addi -0x41,r10,r0
ram:00014462  bnc 0x00014470
ram:00014464  movea 0x40,r0,r17
ram:00014468  movhi 0x10d,r0,r1
ram:0001446c  st.b r17,0x48e9[r1]
ram:00014470  LAB_ram_00014470: jarl 0x00013e92,lp
ram:00014474  LAB_ram_00014474: ld.w 0x0[sp],lp
ram:00014478  add 0x4,sp
ram:0001447a  jmp [lp]
*/
