// FUN_ram_0003dfde @ ram:0003dfde  (34 bytes)

void FUN_ram_0003dfde(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0003dfde  add -0x4,sp
ram:0003dfe0  st.w lp,0x0[sp]
ram:0003dfe4  mov r6,r10
ram:0003dfe6  cmp r0,r10
ram:0003dfe8  be 0x0003dff8
ram:0003dfea  andi 0x1,r7,r17
ram:0003dfee  cmp r0,r17
ram:0003dff0  be 0x0003dff8
ram:0003dff2  mov r10,r6
ram:0003dff4  jarl 0x000b62e8,lp
ram:0003dff8  LAB_ram_0003dff8: ld.w 0x0[sp],lp
ram:0003dffc  add 0x4,sp
ram:0003dffe  jmp [lp]
*/
