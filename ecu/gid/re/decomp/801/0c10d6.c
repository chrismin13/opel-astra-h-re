// FUN_ram_000c10d6 @ ram:000c10d6  (40 bytes)

int FUN_ram_000c10d6(int param_1,int param_2)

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
ram:000c10d6  add -0x8,sp
ram:000c10d8  st.w r6,0x0[sp]
ram:000c10dc  st.w r7,0x4[sp]
ram:000c10e0  mov r7,r10
ram:000c10e2  mulh r6,r10
ram:000c10e4  shl 0x10,r6
ram:000c10e6  shl 0x10,r7
ram:000c10e8  bp 0x000c10ec
ram:000c10ea  add r6,r10
ram:000c10ec  LAB_ram_000c10ec: or r6,r6
ram:000c10ee  bp 0x000c10f2
ram:000c10f0  add r7,r10
ram:000c10f2  LAB_ram_000c10f2: ld.w 0x4[sp],r7
ram:000c10f6  ld.w 0x0[sp],r6
ram:000c10fa  add 0x8,sp
ram:000c10fc  jmp [lp]
*/
