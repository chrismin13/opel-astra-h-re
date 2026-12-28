// tp_rx_task @ ram:00022d84  (180 bytes)

/* ISO-TP: receiver state machine */

void tp_rx_task(int *param_1)

{
  uint uVar1;
  
  uVar1 = param_1[4];
  if (uVar1 != 0) {
    if (uVar1 == 1) {
      if (*(short *)((int)param_1 + 0x26) == 0) {
        param_1[4] = 0;
        (**(code **)(*param_1 + 0x10))(*(undefined4 *)*param_1,3);
      }
    }
    else if (uVar1 < 4) {
      if (*(short *)((int)param_1 + 0x26) == 0) {
        param_1[4] = 0;
        param_1[3] = 0;
        (**(code **)(*param_1 + 0x10))(*(undefined4 *)*param_1,1);
      }
      else if (param_1[4] == 3) {
        tp_send_flow_control(param_1,0);
      }
      else {
        tp_send_flow_control(param_1,2);
      }
    }
  }
  if (*(short *)(*(int *)*param_1 + 2) == 0) {
    tp_free_buffer(*(undefined4 *)*param_1);
    errstat_count_tp();
  }
  return;
}


/* ---- disassembly ----
ram:00022d84  add -0x8,sp
ram:00022d86  st.w lp,0x4[sp]
ram:00022d8a  st.w r29,0x0[sp]
ram:00022d8e  mov r6,r29
ram:00022d90  ld.w 0x10[r29],r10
ram:00022d94  cmp 0x1,r10
ram:00022d96  bc 0x00022e0c
ram:00022d98  be 0x00022de6
ram:00022d9a  cmp 0x3,r10
ram:00022d9c  bh 0x00022e0c
ram:00022d9e  ld.hu 0x26[r29],r17
ram:00022da2  cmp r0,r17
ram:00022da4  bne 0x00022dca
ram:00022da6  st.w r0,0x10[r29]
ram:00022daa  st.w r0,0xc[r29]
ram:00022dae  ld.w 0x0[r29],r10
ram:00022db2  ld.w 0x0[r29],r16
ram:00022db6  ld.w 0x0[r16],r6
ram:00022dba  mov 0x1,r7
ram:00022dbc  ld.w 0x10[r10],r15
ram:00022dc0  mov 0x22dc8,lp
ram:00022dc6  jmp [r15]
ram:00022dc8  br 0x00022e0c
ram:00022dca  LAB_ram_00022dca: ld.w 0x10[r29],r14
ram:00022dce  cmp 0x3,r14
ram:00022dd0  bne 0x00022ddc
ram:00022dd2  mov r29,r6
ram:00022dd4  mov 0x0,r7
ram:00022dd6  jarl 0x00022e38,lp
ram:00022dda  br 0x00022e0c
ram:00022ddc  LAB_ram_00022ddc: mov r29,r6
ram:00022dde  mov 0x2,r7
ram:00022de0  jarl 0x00022e38,lp
ram:00022de4  br 0x00022e0c
ram:00022de6  LAB_ram_00022de6: ld.hu 0x26[r29],r13
ram:00022dea  cmp r0,r13
ram:00022dec  bne 0x00022e0c
ram:00022dee  st.w r0,0x10[r29]
ram:00022df2  ld.w 0x0[r29],r10
ram:00022df6  ld.w 0x0[r29],r12
ram:00022dfa  ld.w 0x0[r12],r6
ram:00022dfe  mov 0x3,r7
ram:00022e00  ld.w 0x10[r10],r11
ram:00022e04  mov 0x22e0c,lp
ram:00022e0a  jmp [r11]
ram:00022e0c  LAB_ram_00022e0c: ld.w 0x0[r29],r10
ram:00022e10  ld.w 0x0[r10],r17
ram:00022e14  ld.hu 0x2[r17],r16
ram:00022e18  cmp r0,r16
ram:00022e1a  bne 0x00022e2c
ram:00022e1c  ld.w 0x0[r29],r15
ram:00022e20  ld.w 0x0[r15],r6
ram:00022e24  jarl 0x00022ada,lp
ram:00022e28  jarl 0x0003b1ea,lp
ram:00022e2c  LAB_ram_00022e2c: ld.w 0x4[sp],lp
ram:00022e30  ld.w 0x0[sp],r29
ram:00022e34  add 0x8,sp
ram:00022e36  jmp [lp]
*/
