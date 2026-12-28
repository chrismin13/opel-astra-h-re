// FUN_ram_0009e902 @ ram:0009e902  (34 bytes)

void FUN_ram_0009e902(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0009e902  add -0x4,sp
ram:0009e904  st.w lp,0x0[sp]
ram:0009e908  mov r6,r10
ram:0009e90a  cmp r0,r10
ram:0009e90c  be 0x0009e91c
ram:0009e90e  andi 0x1,r7,r17
ram:0009e912  cmp r0,r17
ram:0009e914  be 0x0009e91c
ram:0009e916  mov r10,r6
ram:0009e918  jarl 0x000b5428,lp
ram:0009e91c  LAB_ram_0009e91c: ld.w 0x0[sp],lp
ram:0009e920  add 0x4,sp
ram:0009e922  jmp [lp]
*/
