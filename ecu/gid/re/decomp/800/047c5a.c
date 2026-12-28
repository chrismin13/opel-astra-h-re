// FUN_ram_00047c5a @ ram:00047c5a  (78 bytes)

void FUN_ram_00047c5a(int param_1,short *param_2)

{
  if ((int)(uint)*(ushort *)(param_1 + 0x76) < (int)*param_2) {
    *param_2 = *(short *)(param_1 + 0x76);
  }
  else if ((int)*param_2 < (int)(uint)*(ushort *)(param_1 + 0x74)) {
    *param_2 = *(short *)(param_1 + 0x74);
  }
  *(short *)(param_1 + 0x7a) = *param_2;
  FUN_ram_000a4f06(*(undefined2 *)(param_1 + 0x7a));
  return;
}


/* ---- disassembly ----
ram:00047c5a  add -0x4,sp
ram:00047c5c  st.w lp,0x0[sp]
ram:00047c60  mov r6,r10
ram:00047c62  ld.h 0x0[r7],r17
ram:00047c66  ld.hu 0x76[r10],r16
ram:00047c6a  cmp r16,r17
ram:00047c6c  ble 0x00047c78
ram:00047c6e  ld.h 0x76[r10],r15
ram:00047c72  st.h r15,0x0[r7]
ram:00047c76  br 0x00047c8c
ram:00047c78  LAB_ram_00047c78: ld.h 0x0[r7],r14
ram:00047c7c  ld.hu 0x74[r10],r13
ram:00047c80  cmp r13,r14
ram:00047c82  bge 0x00047c8c
ram:00047c84  ld.h 0x74[r10],r12
ram:00047c88  st.h r12,0x0[r7]
ram:00047c8c  LAB_ram_00047c8c: ld.h 0x0[r7],r11
ram:00047c90  st.h r11,0x7a[r10]
ram:00047c94  ld.hu 0x7a[r10],r10
ram:00047c98  mov r10,r17
ram:00047c9a  mov r17,r6
ram:00047c9c  jarl 0x000a4f06,lp
ram:00047ca0  ld.w 0x0[sp],lp
ram:00047ca4  add 0x4,sp
ram:00047ca6  jmp [lp]
*/
