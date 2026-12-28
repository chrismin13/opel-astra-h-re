// FUN_ram_0007d4f8 @ ram:0007d4f8  (34 bytes)

void FUN_ram_0007d4f8(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007d4f8  add -0x4,sp
ram:0007d4fa  st.w lp,0x0[sp]
ram:0007d4fe  mov r6,r10
ram:0007d500  cmp r0,r10
ram:0007d502  be 0x0007d512
ram:0007d504  andi 0x1,r7,r17
ram:0007d508  cmp r0,r17
ram:0007d50a  be 0x0007d512
ram:0007d50c  mov r10,r6
ram:0007d50e  jarl 0x000b5428,lp
ram:0007d512  LAB_ram_0007d512: ld.w 0x0[sp],lp
ram:0007d516  add 0x4,sp
ram:0007d518  jmp [lp]
*/
