// FUN_ram_000c0216 @ ram:000c0216  (40 bytes)

int FUN_ram_000c0216(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = (int)(short)param_2 * (int)(short)param_1;
  if (param_2 * 0x10000 < 0) {
    iVar1 = iVar1 + param_1 * 0x10000;
  }
  if (param_1 * 0x10000 < 0) {
    iVar1 = iVar1 + param_2 * 0x10000;
  }
  return iVar1;
}


/* ---- disassembly ----
ram:000c0216  add -0x8,sp
ram:000c0218  st.w r6,0x0[sp]
ram:000c021c  st.w r7,0x4[sp]
ram:000c0220  mov r7,r10
ram:000c0222  mulh r6,r10
ram:000c0224  shl 0x10,r6
ram:000c0226  shl 0x10,r7
ram:000c0228  bp 0x000c022c
ram:000c022a  add r6,r10
ram:000c022c  LAB_ram_000c022c: or r6,r6
ram:000c022e  bp 0x000c0232
ram:000c0230  add r7,r10
ram:000c0232  LAB_ram_000c0232: ld.w 0x4[sp],r7
ram:000c0236  ld.w 0x0[sp],r6
ram:000c023a  add 0x8,sp
ram:000c023c  jmp [lp]
*/
