// FUN_ram_0005266e @ ram:0005266e  (50 bytes)

int FUN_ram_0005266e(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b6166(0x14), param_1 != 0)) {
    FUN_ram_00038c48(param_1);
  }
  return param_1;
}


/* ---- disassembly ----
ram:0005266e  add -0x8,sp
ram:00052670  st.w lp,0x4[sp]
ram:00052674  st.w r29,0x0[sp]
ram:00052678  mov r6,r29
ram:0005267a  cmp r0,r29
ram:0005267c  bne 0x0005268c
ram:0005267e  movea 0x14,r0,r6
ram:00052682  jarl 0x000b6166,lp
ram:00052686  mov r10,r29
ram:00052688  cmp r0,r29
ram:0005268a  be 0x00052692
ram:0005268c  LAB_ram_0005268c: mov r29,r6
ram:0005268e  jarl 0x00038c48,lp
ram:00052692  LAB_ram_00052692: mov r29,r10
ram:00052694  ld.w 0x0[sp],r29
ram:00052698  ld.w 0x4[sp],lp
ram:0005269c  add 0x8,sp
ram:0005269e  jmp [lp]
*/
