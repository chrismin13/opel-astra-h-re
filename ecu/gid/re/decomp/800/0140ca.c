// FUN_ram_000140ca @ ram:000140ca  (778 bytes)

void FUN_ram_000140ca(void)

{
  int iVar1;
  
  if (0 < DAT_ram_01003134) {
    DAT_ram_01003134 = DAT_ram_01003134 + -1;
  }
  if (DAT_ram_01003130 == 0) {
    if ((DAT_ram_01044df4 & 0x10) == 0) {
      FUN_ram_0000a1c4();
      FUN_ram_0000c25c(0);
      DAT_ram_01044df5 = 0;
      DAT_ram_01003134 = -1;
      DAT_ram_01044df4 = DAT_ram_01044df4 & 0xe0;
      FUN_ram_0000a812(0,0);
      FUN_ram_0000c1ac(0);
      DAT_ram_01003130 = 1;
      FUN_ram_00013dea();
      FUN_ram_0000a130();
      DAT_ram_01044df4 = DAT_ram_01044df4 & 0xdf;
    }
  }
  else if (DAT_ram_01003130 == 1) {
    if ((DAT_ram_01044df4 & 8) != 0) {
      if (DAT_ram_01044df5 != 0) {
        DAT_ram_01044df5 = DAT_ram_01044df5 - 1;
      }
      DAT_ram_01044df4 = DAT_ram_01044df4 & 0xf7;
    }
    if ((DAT_ram_01044df4 & 0x10) != 0) {
      DAT_ram_01044df5 = 0;
      FUN_ram_0000c1c2(0);
      DAT_ram_01003130 = 2;
      DAT_ram_01003134 = 0x32;
    }
  }
  else if (DAT_ram_01003130 < 3) {
    if ((DAT_ram_01044df4 & 0x10) == 0) {
      FUN_ram_0000c1ac(0);
      DAT_ram_01003130 = 1;
      FUN_ram_00013dea();
      FUN_ram_0000a130();
    }
    else {
      iVar1 = FUN_ram_00023fb4();
      if ((iVar1 != 0) && (0 < DAT_ram_01003134)) {
        DAT_ram_01003134 = 0x32;
      }
      if (DAT_ram_01003134 == 1) {
        FUN_ram_0000c1c2(0);
        FUN_ram_0000a812(0,0);
      }
      if (DAT_ram_01003134 < 1) {
        FUN_ram_0000a558();
        DAT_ram_01003134 = -1;
        DAT_ram_01003130 = 0;
        DAT_ram_01044df4 = DAT_ram_01044df4 & 0xf0;
        iVar1 = FUN_ram_0000c216(0);
        if (iVar1 == 0) {
          DAT_ram_01003134 = 0x32;
          DAT_ram_01003130 = 2;
          DAT_ram_01044df4 = DAT_ram_01044df4 | 0x20;
        }
        else {
          FUN_ram_0000a228();
          DAT_ram_01044df4 = DAT_ram_01044df4 & 0xdf;
          FUN_ram_00013ab8();
        }
        FUN_ram_0000a526();
        if ((DAT_ram_01044df4 & 0x20) == 0) {
          FUN_ram_0000a142();
        }
      }
    }
  }
  else if ((DAT_ram_01003130 == 3) && (DAT_ram_01003134 < 1)) {
    DAT_ram_01003134 = -1;
    if ((DAT_ram_01044df4 & 0x10) == 0) {
      DAT_ram_01044df4 = DAT_ram_01044df4 & 0xf0;
      FUN_ram_0000a812(0,0);
      FUN_ram_0000c1ac(0);
      FUN_ram_0000a19c();
      DAT_ram_01003130 = 1;
      if (DAT_ram_01044df5 == 0) {
        DAT_ram_01044df5 = 1;
      }
      else if ((DAT_ram_01044df5 < 0x40) &&
              (DAT_ram_01044df5 = DAT_ram_01044df5 << 1, 0x40 < DAT_ram_01044df5)) {
        DAT_ram_01044df5 = 0x40;
      }
    }
    else {
      DAT_ram_01044df4 = DAT_ram_01044df4 & 0xf0;
      FUN_ram_0000a812(0,0);
      FUN_ram_0000a19c();
      DAT_ram_01044df5 = 0;
      DAT_ram_01003130 = 2;
      DAT_ram_01003134 = 0x32;
    }
    FUN_ram_00013dea();
  }
  return;
}


/* ---- disassembly ----
ram:000140ca  add -0x4,sp
ram:000140cc  st.w lp,0x0[sp]
ram:000140d0  movhi 0x100,r0,r17
ram:000140d4  ld.h 0x3134[r17],r17
ram:000140d8  cmp r0,r17
ram:000140da  ble 0x000140ec
ram:000140dc  mov 0x1003134,r10
ram:000140e2  ld.h 0x0[r10],r16
ram:000140e6  add -0x1,r16
ram:000140e8  st.h r16,0x0[r10]
ram:000140ec  LAB_ram_000140ec: movhi 0x100,r0,r10
ram:000140f0  ld.w 0x3130[r10],r10
ram:000140f4  cmp 0x1,r10
ram:000140f6  bc 0x00014108
ram:000140f8  be 0x0001418c
ram:000140fa  cmp 0x3,r10
ram:000140fc  bc 0x000141f0
ram:000140fe  bne 0x00014104
ram:00014100  jr 0x000142ea
ram:00014104  LAB_ram_00014104: jr 0x000143cc
ram:00014108  LAB_ram_00014108: movhi 0x104,r0,r1
ram:0001410c  tst1 0x4,0x4df4[r1]
ram:00014110  be 0x00014116
ram:00014112  jr 0x000143cc
ram:00014116  LAB_ram_00014116: jarl 0x0000a1c4,lp
ram:0001411a  mov 0x0,r6
ram:0001411c  jarl 0x0000c25c,lp
ram:00014120  movhi 0x104,r0,r1
ram:00014124  st.b r0,0x4df5[r1]
ram:00014128  mov -0x1,r15
ram:0001412a  movhi 0x100,r0,r1
ram:0001412e  st.h r15,0x3134[r1]
ram:00014132  movhi 0x104,r0,r14
ram:00014136  ld.b 0x4df4[r14],r14
ram:0001413a  movea 0xfc,r0,r18
ram:0001413e  and r18,r14
ram:00014140  movhi 0x104,r0,r1
ram:00014144  st.b r14,0x4df4[r1]
ram:00014148  movhi 0x104,r0,r1
ram:0001414c  clr1 0x2,0x4df4[r1]
ram:00014150  movhi 0x104,r0,r1
ram:00014154  clr1 0x3,0x4df4[r1]
ram:00014158  movhi 0x104,r0,r1
ram:0001415c  clr1 0x4,0x4df4[r1]
ram:00014160  mov 0x0,r6
ram:00014162  mov 0x0,r7
ram:00014164  jarl 0x0000a812,lp
ram:00014168  mov 0x0,r6
ram:0001416a  jarl 0x0000c1ac,lp
ram:0001416e  mov 0x1,r12
ram:00014170  movhi 0x100,r0,r1
ram:00014174  st.w r12,0x3130[r1]
ram:00014178  jarl 0x00013dea,lp
ram:0001417c  jarl 0x0000a130,lp
ram:00014180  movhi 0x104,r0,r1
ram:00014184  clr1 0x5,0x4df4[r1]
ram:00014188  jr 0x000143cc
ram:0001418c  LAB_ram_0001418c: movhi 0x104,r0,r1
ram:00014190  tst1 0x3,0x4df4[r1]
ram:00014194  be 0x000141ba
ram:00014196  movhi 0x104,r0,r11
ram:0001419a  ld.bu 0x4df5[r11],r11
ram:0001419e  cmp r0,r11
ram:000141a0  be 0x000141b2
ram:000141a2  mov 0x1044df4,r11
ram:000141a8  ld.bu 0x1[r11],r10
ram:000141ac  add -0x1,r10
ram:000141ae  st.b r10,0x1[r11]
ram:000141b2  LAB_ram_000141b2: movhi 0x104,r0,r1
ram:000141b6  clr1 0x3,0x4df4[r1]
ram:000141ba  LAB_ram_000141ba: movhi 0x104,r0,r1
ram:000141be  tst1 0x4,0x4df4[r1]
ram:000141c2  bne 0x000141c8
ram:000141c4  jr 0x000143cc
ram:000141c8  LAB_ram_000141c8: movhi 0x104,r0,r1
ram:000141cc  st.b r0,0x4df5[r1]
ram:000141d0  mov 0x0,r6
ram:000141d2  jarl 0x0000c1c2,lp
ram:000141d6  mov 0x2,r17
ram:000141d8  movhi 0x100,r0,r1
ram:000141dc  st.w r17,0x3130[r1]
ram:000141e0  movea 0x32,r0,r16
ram:000141e4  movhi 0x100,r0,r1
ram:000141e8  st.h r16,0x3134[r1]
ram:000141ec  jr 0x000143cc
ram:000141f0  LAB_ram_000141f0: movhi 0x104,r0,r1
ram:000141f4  tst1 0x4,0x4df4[r1]
ram:000141f8  bne 0x00014216
ram:000141fa  mov 0x0,r6
ram:000141fc  jarl 0x0000c1ac,lp
ram:00014200  mov 0x1,r15
ram:00014202  movhi 0x100,r0,r1
ram:00014206  st.w r15,0x3130[r1]
ram:0001420a  jarl 0x00013dea,lp
ram:0001420e  jarl 0x0000a130,lp
ram:00014212  jr 0x000143cc
ram:00014216  LAB_ram_00014216: jarl 0x00023fb4,lp
ram:0001421a  cmp r0,r10
ram:0001421c  be 0x00014236
ram:0001421e  movhi 0x100,r0,r14
ram:00014222  ld.h 0x3134[r14],r14
ram:00014226  cmp r0,r14
ram:00014228  ble 0x00014236
ram:0001422a  movea 0x32,r0,r13
ram:0001422e  movhi 0x100,r0,r1
ram:00014232  st.h r13,0x3134[r1]
ram:00014236  LAB_ram_00014236: movhi 0x100,r0,r12
ram:0001423a  ld.h 0x3134[r12],r12
ram:0001423e  cmp 0x1,r12
ram:00014240  bne 0x00014250
ram:00014242  mov 0x0,r6
ram:00014244  jarl 0x0000c1c2,lp
ram:00014248  mov 0x0,r6
ram:0001424a  mov 0x0,r7
ram:0001424c  jarl 0x0000a812,lp
ram:00014250  LAB_ram_00014250: movhi 0x100,r0,r11
ram:00014254  ld.h 0x3134[r11],r11
ram:00014258  cmp r0,r11
ram:0001425a  ble 0x00014260
ram:0001425c  jr 0x000143cc
ram:00014260  LAB_ram_00014260: jarl 0x0000a558,lp
ram:00014264  mov -0x1,r10
ram:00014266  movhi 0x100,r0,r1
ram:0001426a  st.h r10,0x3134[r1]
ram:0001426e  movhi 0x100,r0,r1
ram:00014272  st.w r0,0x3130[r1]
ram:00014276  movhi 0x104,r0,r17
ram:0001427a  ld.b 0x4df4[r17],r17
ram:0001427e  movea 0xfc,r0,r18
ram:00014282  and r18,r17
ram:00014284  movhi 0x104,r0,r1
ram:00014288  st.b r17,0x4df4[r1]
ram:0001428c  movhi 0x104,r0,r1
ram:00014290  clr1 0x2,0x4df4[r1]
ram:00014294  movhi 0x104,r0,r1
ram:00014298  clr1 0x3,0x4df4[r1]
ram:0001429c  mov 0x0,r6
ram:0001429e  jarl 0x0000c216,lp
ram:000142a2  cmp r0,r10
ram:000142a4  bne 0x000142c6
ram:000142a6  movea 0x32,r0,r15
ram:000142aa  movhi 0x100,r0,r1
ram:000142ae  st.h r15,0x3134[r1]
ram:000142b2  mov 0x2,r14
ram:000142b4  movhi 0x100,r0,r1
ram:000142b8  st.w r14,0x3130[r1]
ram:000142bc  movhi 0x104,r0,r1
ram:000142c0  set1 0x5,0x4df4[r1]
ram:000142c4  br 0x000142d6
ram:000142c6  LAB_ram_000142c6: jarl 0x0000a228,lp
ram:000142ca  movhi 0x104,r0,r1
ram:000142ce  clr1 0x5,0x4df4[r1]
ram:000142d2  jarl 0x00013ab8,lp
ram:000142d6  LAB_ram_000142d6: jarl 0x0000a526,lp
ram:000142da  movhi 0x104,r0,r1
ram:000142de  tst1 0x5,0x4df4[r1]
ram:000142e2  bne 0x000143cc
ram:000142e4  jarl 0x0000a142,lp
ram:000142e8  br 0x000143cc
ram:000142ea  LAB_ram_000142ea: movhi 0x100,r0,r13
ram:000142ee  ld.h 0x3134[r13],r13
ram:000142f2  cmp r0,r13
ram:000142f4  bgt 0x000143cc
ram:000142f6  mov -0x1,r12
ram:000142f8  movhi 0x100,r0,r1
ram:000142fc  st.h r12,0x3134[r1]
ram:00014300  movhi 0x104,r0,r11
ram:00014304  ld.b 0x4df4[r11],r11
ram:00014308  movea 0xfc,r0,r18
ram:0001430c  and r18,r11
ram:0001430e  movhi 0x104,r0,r1
ram:00014312  st.b r11,0x4df4[r1]
ram:00014316  movhi 0x104,r0,r1
ram:0001431a  clr1 0x2,0x4df4[r1]
ram:0001431e  movhi 0x104,r0,r1
ram:00014322  clr1 0x3,0x4df4[r1]
ram:00014326  movhi 0x104,r0,r1
ram:0001432a  tst1 0x4,0x4df4[r1]
ram:0001432e  be 0x0001435c
ram:00014330  mov 0x0,r6
ram:00014332  mov 0x0,r7
ram:00014334  jarl 0x0000a812,lp
ram:00014338  jarl 0x0000a19c,lp
ram:0001433c  movhi 0x104,r0,r1
ram:00014340  st.b r0,0x4df5[r1]
ram:00014344  mov 0x2,r17
ram:00014346  movhi 0x100,r0,r1
ram:0001434a  st.w r17,0x3130[r1]
ram:0001434e  movea 0x32,r0,r16
ram:00014352  movhi 0x100,r0,r1
ram:00014356  st.h r16,0x3134[r1]
ram:0001435a  br 0x000143c8
ram:0001435c  LAB_ram_0001435c: mov 0x0,r6
ram:0001435e  mov 0x0,r7
ram:00014360  jarl 0x0000a812,lp
ram:00014364  mov 0x0,r6
ram:00014366  jarl 0x0000c1ac,lp
ram:0001436a  jarl 0x0000a19c,lp
ram:0001436e  mov 0x1,r15
ram:00014370  movhi 0x100,r0,r1
ram:00014374  st.w r15,0x3130[r1]
ram:00014378  movhi 0x104,r0,r14
ram:0001437c  ld.bu 0x4df5[r14],r14
ram:00014380  cmp r0,r14
ram:00014382  bne 0x00014390
ram:00014384  mov 0x1,r13
ram:00014386  movhi 0x104,r0,r1
ram:0001438a  st.b r13,0x4df5[r1]
ram:0001438e  br 0x000143c8
ram:00014390  LAB_ram_00014390: movhi 0x104,r0,r12
ram:00014394  ld.bu 0x4df5[r12],r12
ram:00014398  addi -0x40,r12,r0
ram:0001439c  bc 0x000143c8
ram:0001439e  mov 0x1044df4,r10
ram:000143a4  ld.bu 0x1[r10],r11
ram:000143a8  shl 0x1,r11
ram:000143aa  st.b r11,0x1[r10]
ram:000143ae  movhi 0x104,r0,r10
ram:000143b2  ld.bu 0x4df5[r10],r10
ram:000143b6  addi -0x41,r10,r0
ram:000143ba  bnc 0x000143c8
ram:000143bc  movea 0x40,r0,r17
ram:000143c0  movhi 0x104,r0,r1
ram:000143c4  st.b r17,0x4df5[r1]
ram:000143c8  LAB_ram_000143c8: jarl 0x00013dea,lp
ram:000143cc  LAB_ram_000143cc: ld.w 0x0[sp],lp
ram:000143d0  add 0x4,sp
ram:000143d2  jmp [lp]
*/
