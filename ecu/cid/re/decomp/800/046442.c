// TempSensor_SetLimits @ ram:00046442  (92 bytes)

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
ram:00046442  ld.w 0x0[r7],r17
ram:00046446  st.w r17,0x18[r6]
ram:0004644a  ld.b 0x4[r7],r16
ram:0004644e  st.b r16,0x1c[r6]
ram:00046452  ld.hu 0x6[r7],r15
ram:00046456  addi -0x3ff,r15,r0
ram:0004645a  bnc 0x00046462
ram:0004645c  movea 0x3fe,r0,r10
ram:00046460  br 0x0004646c
ram:00046462  LAB_ram_00046462: ld.hu 0x6[r7],r14
ram:00046466  mov r14,r13
ram:00046468  zxh r13
ram:0004646a  mov r13,r10
ram:0004646c  LAB_ram_0004646c: st.h r10,0x1e[r6]
ram:00046470  ld.hu 0x8[r7],r12
ram:00046474  addi -0x400,r12,r0
ram:00046478  bnc 0x00046480
ram:0004647a  movea 0x3ff,r0,r10
ram:0004647e  br 0x00046488
ram:00046480  LAB_ram_00046480: ld.hu 0x8[r7],r11
ram:00046484  mov r11,r10
ram:00046486  zxh r10
ram:00046488  LAB_ram_00046488: st.h r10,0x20[r6]
ram:0004648c  ld.hu 0xa[r7],r17
ram:00046490  st.h r17,0x22[r6]
ram:00046494  ld.hu 0xc[r7],r16
ram:00046498  st.h r16,0x24[r6]
ram:0004649c  jmp [lp]
*/
