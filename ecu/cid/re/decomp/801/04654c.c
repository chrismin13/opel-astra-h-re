// TempSensor_SetLimits @ ram:0004654c  (92 bytes)

/* {channel, offset, short low, short high, range low, range high} */

void TempSensor_SetLimits(int param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  
  *(undefined4 *)(param_1 + 0x18) = *param_2;
  *(undefined1 *)(param_1 + 0x1c) = *(undefined1 *)(param_2 + 1);
  if (*(ushort *)((int)param_2 + 6) < 0x3ff) {
    uVar1 = *(undefined2 *)((int)param_2 + 6);
  }
  else {
    uVar1 = 0x3fe;
  }
  *(undefined2 *)(param_1 + 0x1e) = uVar1;
  if (*(ushort *)(param_2 + 2) < 0x400) {
    uVar1 = *(undefined2 *)(param_2 + 2);
  }
  else {
    uVar1 = 0x3ff;
  }
  *(undefined2 *)(param_1 + 0x20) = uVar1;
  *(undefined2 *)(param_1 + 0x22) = *(undefined2 *)((int)param_2 + 10);
  *(undefined2 *)(param_1 + 0x24) = *(undefined2 *)(param_2 + 3);
  return;
}


/* ---- disassembly ----
ram:0004654c  ld.w 0x0[r7],r17
ram:00046550  st.w r17,0x18[r6]
ram:00046554  ld.b 0x4[r7],r16
ram:00046558  st.b r16,0x1c[r6]
ram:0004655c  ld.hu 0x6[r7],r15
ram:00046560  addi -0x3ff,r15,r0
ram:00046564  bnc 0x0004656c
ram:00046566  movea 0x3fe,r0,r10
ram:0004656a  br 0x00046576
ram:0004656c  LAB_ram_0004656c: ld.hu 0x6[r7],r14
ram:00046570  mov r14,r13
ram:00046572  zxh r13
ram:00046574  mov r13,r10
ram:00046576  LAB_ram_00046576: st.h r10,0x1e[r6]
ram:0004657a  ld.hu 0x8[r7],r12
ram:0004657e  addi -0x400,r12,r0
ram:00046582  bnc 0x0004658a
ram:00046584  movea 0x3ff,r0,r10
ram:00046588  br 0x00046592
ram:0004658a  LAB_ram_0004658a: ld.hu 0x8[r7],r11
ram:0004658e  mov r11,r10
ram:00046590  zxh r10
ram:00046592  LAB_ram_00046592: st.h r10,0x20[r6]
ram:00046596  ld.hu 0xa[r7],r17
ram:0004659a  st.h r17,0x22[r6]
ram:0004659e  ld.hu 0xc[r7],r16
ram:000465a2  st.h r16,0x24[r6]
ram:000465a6  jmp [lp]
*/
