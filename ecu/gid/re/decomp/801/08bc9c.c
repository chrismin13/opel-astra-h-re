// FUN_ram_0008bc9c @ ram:0008bc9c  (34 bytes)

void FUN_ram_0008bc9c(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0008bc9c  add -0x4,sp
ram:0008bc9e  st.w lp,0x0[sp]
ram:0008bca2  mov r6,r10
ram:0008bca4  cmp r0,r10
ram:0008bca6  be 0x0008bcb6
ram:0008bca8  andi 0x1,r7,r17
ram:0008bcac  cmp r0,r17
ram:0008bcae  be 0x0008bcb6
ram:0008bcb0  mov r10,r6
ram:0008bcb2  jarl 0x000b62e8,lp
ram:0008bcb6  LAB_ram_0008bcb6: ld.w 0x0[sp],lp
ram:0008bcba  add 0x4,sp
ram:0008bcbc  jmp [lp]
*/
