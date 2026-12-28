// FUN_ram_0007bbd4 @ ram:0007bbd4  (34 bytes)

void FUN_ram_0007bbd4(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007bbd4  add -0x4,sp
ram:0007bbd6  st.w lp,0x0[sp]
ram:0007bbda  mov r6,r10
ram:0007bbdc  cmp r0,r10
ram:0007bbde  be 0x0007bbee
ram:0007bbe0  andi 0x1,r7,r17
ram:0007bbe4  cmp r0,r17
ram:0007bbe6  be 0x0007bbee
ram:0007bbe8  mov r10,r6
ram:0007bbea  jarl 0x000b62e8,lp
ram:0007bbee  LAB_ram_0007bbee: ld.w 0x0[sp],lp
ram:0007bbf2  add 0x4,sp
ram:0007bbf4  jmp [lp]
*/
