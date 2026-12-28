// diag_task @ ram:0001b466  (224 bytes)

/* Every 10 ms: diagnosis session on MS-CAN 0x246/0x546/0x646 */

void diag_task(void)

{
  int iVar1;
  
  diag_timers();
  if (DAT_ram_01083948 == 0) {
    iVar1 = diag_take_event(1);
    if (iVar1 != 0) {
      diag_stub_1();
      DAT_ram_01083950 = 800;
      DAT_ram_01083940 = 0;
      DAT_ram_01083944 = 0;
      DAT_ram_0108393c = 0;
      DAT_ram_01083948 = 1;
    }
  }
  else if (DAT_ram_01083948 == 1) {
    diag_session_timer();
    diag_dispatch();
    diag_uudt_task();
    dtc_send_next();
    dtc_count_on_change();
    iVar1 = dpid_send_once();
    if (iVar1 == 0) {
      dpid_send_periodic();
    }
    dpid_list_timers();
    diag_end_device_control();
    iVar1 = diag_take_event(1);
    if (iVar1 == 0) {
      if ((DAT_ram_0108394e == -1) && (DAT_ram_01083940 == 0)) {
        if (DAT_ram_01083950 == 0) {
          diag_stub_2();
          DAT_ram_01083948 = 0;
        }
      }
      else {
        DAT_ram_01083950 = 800;
      }
    }
    else {
      DAT_ram_01083950 = 800;
    }
  }
  return;
}


/* ---- disassembly ----
ram:0001b466  add -0x4,sp
ram:0001b468  st.w lp,0x0[sp]
ram:0001b46c  jarl 0x0001e086,lp
ram:0001b470  movhi 0x108,r0,r10
ram:0001b474  ld.w 0x3948[r10],r10
ram:0001b478  cmp 0x1,r10
ram:0001b47a  bc 0x0001b480
ram:0001b47c  be 0x0001b4be
ram:0001b47e  br 0x0001b53e
ram:0001b480  LAB_ram_0001b480: mov 0x1,r6
ram:0001b482  jarl 0x0001d348,lp
ram:0001b486  cmp r0,r10
ram:0001b488  be 0x0001b53e
ram:0001b48a  jarl 0x0003e60c,lp
ram:0001b48e  movea 0x320,r0,r17
ram:0001b492  movhi 0x108,r0,r1
ram:0001b496  st.h r17,0x3950[r1]
ram:0001b49a  movhi 0x108,r0,r1
ram:0001b49e  st.w r0,0x3940[r1]
ram:0001b4a2  movhi 0x108,r0,r1
ram:0001b4a6  st.w r0,0x3944[r1]
ram:0001b4aa  movhi 0x108,r0,r1
ram:0001b4ae  st.w r0,0x393c[r1]
ram:0001b4b2  mov 0x1,r16
ram:0001b4b4  movhi 0x108,r0,r1
ram:0001b4b8  st.w r16,0x3948[r1]
ram:0001b4bc  br 0x0001b53e
ram:0001b4be  LAB_ram_0001b4be: jarl 0x0001df46,lp
ram:0001b4c2  jarl 0x0001d596,lp
ram:0001b4c6  jarl 0x0001d3a6,lp
ram:0001b4ca  jarl 0x0001de12,lp
ram:0001b4ce  jarl 0x0001dc4a,lp
ram:0001b4d2  jarl 0x0001d98c,lp
ram:0001b4d6  cmp r0,r10
ram:0001b4d8  bne 0x0001b4de
ram:0001b4da  jarl 0x0001da82,lp
ram:0001b4de  LAB_ram_0001b4de: jarl 0x0001d8da,lp
ram:0001b4e2  jarl 0x0001d93a,lp
ram:0001b4e6  mov 0x1,r6
ram:0001b4e8  jarl 0x0001d348,lp
ram:0001b4ec  cmp r0,r10
ram:0001b4ee  be 0x0001b4fe
ram:0001b4f0  movea 0x320,r0,r15
ram:0001b4f4  movhi 0x108,r0,r1
ram:0001b4f8  st.h r15,0x3950[r1]
ram:0001b4fc  br 0x0001b53e
ram:0001b4fe  LAB_ram_0001b4fe: movhi 0x108,r0,r14
ram:0001b502  ld.hu 0x394e[r14],r14
ram:0001b506  xori 0xffff,r14,r0
ram:0001b50a  bne 0x0001b518
ram:0001b50c  movhi 0x108,r0,r13
ram:0001b510  ld.w 0x3940[r13],r13
ram:0001b514  cmp r0,r13
ram:0001b516  be 0x0001b526
ram:0001b518  LAB_ram_0001b518: movea 0x320,r0,r12
ram:0001b51c  movhi 0x108,r0,r1
ram:0001b520  st.h r12,0x3950[r1]
ram:0001b524  br 0x0001b53e
ram:0001b526  LAB_ram_0001b526: movhi 0x108,r0,r11
ram:0001b52a  ld.hu 0x3950[r11],r11
ram:0001b52e  cmp r0,r11
ram:0001b530  bne 0x0001b53e
ram:0001b532  jarl 0x0003e60e,lp
ram:0001b536  movhi 0x108,r0,r1
ram:0001b53a  st.w r0,0x3948[r1]
ram:0001b53e  LAB_ram_0001b53e: ld.w 0x0[sp],lp
ram:0001b542  add 0x4,sp
ram:0001b544  jmp [lp]
*/
