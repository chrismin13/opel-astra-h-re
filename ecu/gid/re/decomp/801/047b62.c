// FUN_ram_00047b62 @ ram:00047b62  (78 bytes)

void FUN_ram_00047b62(int param_1,short *param_2)

{
  if ((int)(uint)*(ushort *)(param_1 + 0x76) < (int)*param_2) {
    *param_2 = *(short *)(param_1 + 0x76);
  }
  else if ((int)*param_2 < (int)(uint)*(ushort *)(param_1 + 0x74)) {
    *param_2 = *(short *)(param_1 + 0x74);
  }
  *(short *)(param_1 + 0x7a) = *param_2;
  FUN_ram_000a5cd0(*(undefined2 *)(param_1 + 0x7a));
  return;
}


/* ---- disassembly ----
ram:00047b62  add -0x4,sp
ram:00047b64  st.w lp,0x0[sp]
ram:00047b68  mov r6,r10
ram:00047b6a  ld.h 0x0[r7],r17
ram:00047b6e  ld.hu 0x76[r10],r16
ram:00047b72  cmp r16,r17
ram:00047b74  ble 0x00047b80
ram:00047b76  ld.h 0x76[r10],r15
ram:00047b7a  st.h r15,0x0[r7]
ram:00047b7e  br 0x00047b94
ram:00047b80  LAB_ram_00047b80: ld.h 0x0[r7],r14
ram:00047b84  ld.hu 0x74[r10],r13
ram:00047b88  cmp r13,r14
ram:00047b8a  bge 0x00047b94
ram:00047b8c  ld.h 0x74[r10],r12
ram:00047b90  st.h r12,0x0[r7]
ram:00047b94  LAB_ram_00047b94: ld.h 0x0[r7],r11
ram:00047b98  st.h r11,0x7a[r10]
ram:00047b9c  ld.hu 0x7a[r10],r10
ram:00047ba0  mov r10,r17
ram:00047ba2  mov r17,r6
ram:00047ba4  jarl 0x000a5cd0,lp
ram:00047ba8  ld.w 0x0[sp],lp
ram:00047bac  add 0x4,sp
ram:00047bae  jmp [lp]
*/
