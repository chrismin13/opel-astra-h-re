// FUN_ram_00058aec @ ram:00058aec  (60 bytes)

undefined4 FUN_ram_00058aec(int param_1,int param_2)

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
ram:00058aec  ld.w 0x4[r7],r17
ram:00058af0  ld.b 0x8[r17],r15
ram:00058af4  st.w r17,0x7c[r6]
ram:00058af8  shr 0x4,r15
ram:00058afa  bnc 0x00058b00
ram:00058afc  st.b r0,0x80[r6]
ram:00058b00  LAB_ram_00058b00: ld.w 0x7c[r6],r10
ram:00058b04  ld.b 0x8[r10],r10
ram:00058b08  shr 0x5,r10
ram:00058b0a  bnc 0x00058b12
ram:00058b0c  mov 0x1,r14
ram:00058b0e  st.b r14,0x80[r6]
ram:00058b12  LAB_ram_00058b12: ld.w 0x7c[r6],r12
ram:00058b16  ld.b 0x8[r12],r12
ram:00058b1a  shr 0x3,r12
ram:00058b1c  bnc 0x00058b24
ram:00058b1e  mov 0x1,r16
ram:00058b20  st.b r16,0x80[r6]
ram:00058b24  LAB_ram_00058b24: mov 0x1,r10
ram:00058b26  jmp [lp]
*/
