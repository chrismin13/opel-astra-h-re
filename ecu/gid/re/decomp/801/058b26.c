// FUN_ram_00058b26 @ ram:00058b26  (60 bytes)

undefined4 FUN_ram_00058b26(int param_1,int param_2)

{
  byte bVar1;
  
  bVar1 = *(byte *)(*(int *)(param_2 + 4) + 8);
  *(int *)(param_1 + 0x7c) = *(int *)(param_2 + 4);
  if ((bVar1 & 8) != 0) {
    *(undefined1 *)(param_1 + 0x80) = 0;
  }
  if ((*(byte *)(*(int *)(param_1 + 0x7c) + 8) & 0x10) != 0) {
    *(undefined1 *)(param_1 + 0x80) = 1;
  }
  if ((*(byte *)(*(int *)(param_1 + 0x7c) + 8) & 4) != 0) {
    *(undefined1 *)(param_1 + 0x80) = 1;
  }
  return 1;
}


/* ---- disassembly ----
ram:00058b26  ld.w 0x4[r7],r17
ram:00058b2a  ld.b 0x8[r17],r15
ram:00058b2e  st.w r17,0x7c[r6]
ram:00058b32  shr 0x4,r15
ram:00058b34  bnc 0x00058b3a
ram:00058b36  st.b r0,0x80[r6]
ram:00058b3a  LAB_ram_00058b3a: ld.w 0x7c[r6],r10
ram:00058b3e  ld.b 0x8[r10],r10
ram:00058b42  shr 0x5,r10
ram:00058b44  bnc 0x00058b4c
ram:00058b46  mov 0x1,r14
ram:00058b48  st.b r14,0x80[r6]
ram:00058b4c  LAB_ram_00058b4c: ld.w 0x7c[r6],r12
ram:00058b50  ld.b 0x8[r12],r12
ram:00058b54  shr 0x3,r12
ram:00058b56  bnc 0x00058b5e
ram:00058b58  mov 0x1,r16
ram:00058b5a  st.b r16,0x80[r6]
ram:00058b5e  LAB_ram_00058b5e: mov 0x1,r10
ram:00058b60  jmp [lp]
*/
