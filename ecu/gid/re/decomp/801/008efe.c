// FUN_ram_00008efe @ ram:00008efe  (46 bytes)

void FUN_ram_00008efe(int param_1)

{
  if ((&DAT_ram_010455cc)[param_1 * 8] == 0) {
    FUN_ram_00008eb4(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00008efe  add -0x4,sp
ram:00008f00  st.w lp,0x0[sp]
ram:00008f04  mov r6,r10
ram:00008f06  mov r10,r16
ram:00008f08  shl 0x4,r16
ram:00008f0a  mov r16,r17
ram:00008f0c  mov 0x10455c0,r14
ram:00008f12  mov r17,r15
ram:00008f14  add r14,r15
ram:00008f16  ld.hu 0xc[r15],r13
ram:00008f1a  cmp r0,r13
ram:00008f1c  bne 0x00008f24
ram:00008f1e  mov r10,r6
ram:00008f20  jarl 0x00008eb4,lp
ram:00008f24  LAB_ram_00008f24: ld.w 0x0[sp],lp
ram:00008f28  add 0x4,sp
ram:00008f2a  jmp [lp]
*/
