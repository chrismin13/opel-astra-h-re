// nm_task @ ram:00013c1a  (632 bytes)

/* Every 10 ms: MS-CAN token ring state machine 0x1003100 */

void nm_task(void)

{
  int iVar1;
  
  can_global_irq_disable();
  nm_timers();
  if (nm_ring == 0) {
    nm_reset();
    nm_reset_app();
    if ((DAT_ram_010838e4 & 2) == 0) {
      can_global_irq_restore();
      return;
    }
    nm_on_app_request();
    nm_ring = 1;
    DAT_ram_010838fb = '\x13';
    nm_bus_status_to_app();
  }
  if (nm_ring == 1) {
    if ((DAT_ram_010838e4 & 1) == 0) {
      DAT_ram_010838fb = DAT_ram_010838fb + -1;
      if (DAT_ram_010838fb < '\x01') {
        nm_ring = 0;
        DAT_ram_010d3fc0 = DAT_ram_010d3fc0 | 0x10;
      }
      can_global_irq_restore();
      return;
    }
    nm_on_bus_event();
    if ((DAT_ram_010d3fc0 & 3) != 0) {
      can_global_irq_restore();
      return;
    }
    nm_ring = 2;
    nm_status_to_app();
    iVar1 = pm_restart_flag();
    if (iVar1 == 0) {
      DAT_ram_010838f2 = 199;
      DAT_ram_01083900 = DAT_ram_01083900 | 3;
      DAT_ram_010838f9 = 0x10;
    }
    else {
      DAT_ram_010838f9 = 0x10;
      DAT_ram_01083900 = DAT_ram_01083900 | 3;
      DAT_ram_010838f2 = 0x10;
    }
  }
  if (nm_ring == 2) {
    if ((DAT_ram_010838e4 & 4) != 0) {
      nm_on_token();
    }
    if ((DAT_ram_010838ff & 1) == 0) {
      can_global_irq_restore();
      return;
    }
    if (((DAT_ram_010838fe & 4) == 0) &&
       (((DAT_ram_010838fd & 1) != 0 || ((DAT_ram_010838fc & 0x80) != 0)))) {
      DAT_ram_01083913 = 0;
      nm_ring = 3;
    }
    else {
      DAT_ram_01083913 = 0x28;
      DAT_ram_01083900 = DAT_ram_01083900 & 0xfd;
      DAT_ram_010838ff = DAT_ram_010838ff & 0xfd;
      DAT_ram_010838f2 = 0;
      nm_ring = 4;
    }
  }
  if (nm_ring == 3) {
    if ((DAT_ram_010838e4 & 4) != 0) {
      nm_on_token();
    }
    if ((DAT_ram_010838fe & 2) == 0) {
      if ((DAT_ram_010838ff & 2) == 0) {
        can_global_irq_restore();
        return;
      }
      DAT_ram_010838ff = DAT_ram_010838ff & 0xfd;
      nm_ring = 4;
    }
    else {
      DAT_ram_01083913 = 0x28;
      DAT_ram_01083900 = DAT_ram_01083900 & 0xfd;
      DAT_ram_010838ff = DAT_ram_010838ff & 0xfd;
      DAT_ram_010838f2 = 0;
      nm_ring = 4;
    }
  }
  if (nm_ring == 4) {
    nm_timer_events();
    nm_config_task();
    nm_send_token();
    nm_status_to_app();
    nm_ring = 5;
    can_global_irq_restore();
  }
  else {
    if (nm_ring == 5) {
      nm_run();
    }
    can_global_irq_restore();
  }
  return;
}


/* ---- disassembly ----
ram:00013c1a  add -0x4,sp
ram:00013c1c  st.w lp,0x0[sp]
ram:00013c20  jarl 0x0000a600,lp
ram:00013c24  jarl 0x000139f0,lp
ram:00013c28  movhi 0x108,r0,r17
ram:00013c2c  ld.w 0x38ec[r17],r17
ram:00013c30  cmp r0,r17
ram:00013c32  bne 0x00013c6e
ram:00013c34  jarl 0x0001235c,lp
ram:00013c38  jarl 0x0001251e,lp
ram:00013c3c  movhi 0x108,r0,r1
ram:00013c40  tst1 0x1,0x38e4[r1]
ram:00013c44  be 0x00013c66
ram:00013c46  jarl 0x0001309e,lp
ram:00013c4a  mov 0x1,r16
ram:00013c4c  movhi 0x108,r0,r1
ram:00013c50  st.w r16,0x38ec[r1]
ram:00013c54  movea 0x13,r0,r15
ram:00013c58  movhi 0x108,r0,r1
ram:00013c5c  st.b r15,0x38fb[r1]
ram:00013c60  jarl 0x00012cce,lp
ram:00013c64  br 0x00013c6e
ram:00013c66  LAB_ram_00013c66: jarl 0x0000a5ce,lp
ram:00013c6a  jr 0x00013e8a
ram:00013c6e  LAB_ram_00013c6e: movhi 0x108,r0,r14
ram:00013c72  ld.w 0x38ec[r14],r14
ram:00013c76  cmp 0x1,r14
ram:00013c78  bne 0x00013d3c
ram:00013c7a  movhi 0x108,r0,r1
ram:00013c7e  tst1 0x0,0x38e4[r1]
ram:00013c82  be 0x00013c9a
ram:00013c84  jarl 0x00012ff0,lp
ram:00013c88  movhi 0x10d,r0,r13
ram:00013c8c  ld.b 0x3fc0[r13],r13
ram:00013c90  andi 0x3,r13,r13
ram:00013c94  cmp r0,r13
ram:00013c96  bne 0x00013ce2
ram:00013c98  br 0x00013cca
ram:00013c9a  LAB_ram_00013c9a: mov 0x10838fb,r11
ram:00013ca0  ld.b 0x0[r11],r10
ram:00013ca4  add -0x1,r10
ram:00013ca6  sxb r10
ram:00013ca8  st.b r10,0x0[r11]
ram:00013cac  mov r10,r12
ram:00013cae  cmp r0,r12
ram:00013cb0  bgt 0x00013cc2
ram:00013cb2  movhi 0x108,r0,r1
ram:00013cb6  st.w r0,0x38ec[r1]
ram:00013cba  movhi 0x10d,r0,r1
ram:00013cbe  set1 0x4,0x3fc0[r1]
ram:00013cc2  LAB_ram_00013cc2: jarl 0x0000a5ce,lp
ram:00013cc6  jr 0x00013e8a
ram:00013cca  LAB_ram_00013cca: mov 0x2,r11
ram:00013ccc  movhi 0x108,r0,r1
ram:00013cd0  st.w r11,0x38ec[r1]
ram:00013cd4  jarl 0x00012be0,lp
ram:00013cd8  jarl 0x000a378e,lp
ram:00013cdc  cmp r0,r10
ram:00013cde  be 0x00013d14
ram:00013ce0  br 0x00013cea
ram:00013ce2  LAB_ram_00013ce2: jarl 0x0000a5ce,lp
ram:00013ce6  jr 0x00013e8a
ram:00013cea  LAB_ram_00013cea: movhi 0x108,r0,r1
ram:00013cee  set1 0x0,0x3900[r1]
ram:00013cf2  movea 0x10,r0,r10
ram:00013cf6  movhi 0x108,r0,r1
ram:00013cfa  st.b r10,0x38f9[r1]
ram:00013cfe  movhi 0x108,r0,r1
ram:00013d02  set1 0x1,0x3900[r1]
ram:00013d06  movea 0x10,r0,r17
ram:00013d0a  movhi 0x108,r0,r1
ram:00013d0e  st.h r17,0x38f2[r1]
ram:00013d12  br 0x00013d3c
ram:00013d14  LAB_ram_00013d14: movhi 0x108,r0,r1
ram:00013d18  set1 0x1,0x3900[r1]
ram:00013d1c  movea 0xc7,r0,r16
ram:00013d20  movhi 0x108,r0,r1
ram:00013d24  st.h r16,0x38f2[r1]
ram:00013d28  movhi 0x108,r0,r1
ram:00013d2c  set1 0x0,0x3900[r1]
ram:00013d30  movea 0x10,r0,r15
ram:00013d34  movhi 0x108,r0,r1
ram:00013d38  st.b r15,0x38f9[r1]
ram:00013d3c  LAB_ram_00013d3c: movhi 0x108,r0,r14
ram:00013d40  ld.w 0x38ec[r14],r14
ram:00013d44  cmp 0x2,r14
ram:00013d46  bne 0x00013dc8
ram:00013d48  movhi 0x108,r0,r1
ram:00013d4c  tst1 0x2,0x38e4[r1]
ram:00013d50  be 0x00013d56
ram:00013d52  jarl 0x00013172,lp
ram:00013d56  LAB_ram_00013d56: movhi 0x108,r0,r1
ram:00013d5a  tst1 0x0,0x38ff[r1]
ram:00013d5e  bne 0x00013d68
ram:00013d60  jarl 0x0000a5ce,lp
ram:00013d64  jr 0x00013e8a
ram:00013d68  LAB_ram_00013d68: movhi 0x108,r0,r1
ram:00013d6c  tst1 0x2,0x38fe[r1]
ram:00013d70  bne 0x00013d86
ram:00013d72  movhi 0x108,r0,r1
ram:00013d76  tst1 0x0,0x38fd[r1]
ram:00013d7a  bne 0x00013db6
ram:00013d7c  movhi 0x108,r0,r1
ram:00013d80  tst1 0x7,0x38fc[r1]
ram:00013d84  bne 0x00013db6
ram:00013d86  LAB_ram_00013d86: movea 0x28,r0,r13
ram:00013d8a  movhi 0x108,r0,r1
ram:00013d8e  st.b r13,0x3913[r1]
ram:00013d92  movhi 0x108,r0,r1
ram:00013d96  clr1 0x1,0x3900[r1]
ram:00013d9a  movhi 0x108,r0,r1
ram:00013d9e  clr1 0x1,0x38ff[r1]
ram:00013da2  movhi 0x108,r0,r1
ram:00013da6  st.h r0,0x38f2[r1]
ram:00013daa  mov 0x4,r12
ram:00013dac  movhi 0x108,r0,r1
ram:00013db0  st.w r12,0x38ec[r1]
ram:00013db4  br 0x00013dc8
ram:00013db6  LAB_ram_00013db6: movhi 0x108,r0,r1
ram:00013dba  st.b r0,0x3913[r1]
ram:00013dbe  mov 0x3,r11
ram:00013dc0  movhi 0x108,r0,r1
ram:00013dc4  st.w r11,0x38ec[r1]
ram:00013dc8  LAB_ram_00013dc8: movhi 0x108,r0,r10
ram:00013dcc  ld.w 0x38ec[r10],r10
ram:00013dd0  cmp 0x3,r10
ram:00013dd2  bne 0x00013e40
ram:00013dd4  movhi 0x108,r0,r1
ram:00013dd8  tst1 0x2,0x38e4[r1]
ram:00013ddc  be 0x00013de2
ram:00013dde  jarl 0x00013172,lp
ram:00013de2  LAB_ram_00013de2: movhi 0x108,r0,r1
ram:00013de6  tst1 0x1,0x38fe[r1]
ram:00013dea  be 0x00013e1c
ram:00013dec  movea 0x28,r0,r17
ram:00013df0  movhi 0x108,r0,r1
ram:00013df4  st.b r17,0x3913[r1]
ram:00013df8  movhi 0x108,r0,r1
ram:00013dfc  clr1 0x1,0x3900[r1]
ram:00013e00  movhi 0x108,r0,r1
ram:00013e04  clr1 0x1,0x38ff[r1]
ram:00013e08  movhi 0x108,r0,r1
ram:00013e0c  st.h r0,0x38f2[r1]
ram:00013e10  mov 0x4,r16
ram:00013e12  movhi 0x108,r0,r1
ram:00013e16  st.w r16,0x38ec[r1]
ram:00013e1a  br 0x00013e40
ram:00013e1c  LAB_ram_00013e1c: movhi 0x108,r0,r1
ram:00013e20  tst1 0x1,0x38ff[r1]
ram:00013e24  be 0x00013e3a
ram:00013e26  movhi 0x108,r0,r1
ram:00013e2a  clr1 0x1,0x38ff[r1]
ram:00013e2e  mov 0x4,r15
ram:00013e30  movhi 0x108,r0,r1
ram:00013e34  st.w r15,0x38ec[r1]
ram:00013e38  br 0x00013e40
ram:00013e3a  LAB_ram_00013e3a: jarl 0x0000a5ce,lp
ram:00013e3e  br 0x00013e8a
ram:00013e40  LAB_ram_00013e40: movhi 0x108,r0,r14
ram:00013e44  ld.w 0x38ec[r14],r14
ram:00013e48  cmp 0x4,r14
ram:00013e4a  bne 0x00013e6c
ram:00013e4c  jarl 0x0001358a,lp
ram:00013e50  jarl 0x000126a6,lp
ram:00013e54  jarl 0x000128f8,lp
ram:00013e58  jarl 0x00012be0,lp
ram:00013e5c  mov 0x5,r13
ram:00013e5e  movhi 0x108,r0,r1
ram:00013e62  st.w r13,0x38ec[r1]
ram:00013e66  jarl 0x0000a5ce,lp
ram:00013e6a  br 0x00013e8a
ram:00013e6c  LAB_ram_00013e6c: movhi 0x108,r0,r12
ram:00013e70  ld.w 0x38ec[r12],r12
ram:00013e74  cmp 0x5,r12
ram:00013e76  bne 0x00013e7c
ram:00013e78  jarl 0x00012560,lp
ram:00013e7c  LAB_ram_00013e7c: movhi 0x108,r0,r11
ram:00013e80  ld.w 0x38ec[r11],r11
ram:00013e84  cmp 0x6,r11
ram:00013e86  jarl 0x0000a5ce,lp
ram:00013e8a  LAB_ram_00013e8a: ld.w 0x0[sp],lp
ram:00013e8e  add 0x4,sp
ram:00013e90  jmp [lp]
*/
