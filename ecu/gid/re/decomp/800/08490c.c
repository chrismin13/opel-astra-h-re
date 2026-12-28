// FUN_ram_0008490c @ ram:0008490c  (34 bytes)

void FUN_ram_0008490c(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0008490c  add -0x4,sp
ram:0008490e  st.w lp,0x0[sp]
ram:00084912  mov r6,r10
ram:00084914  cmp r0,r10
ram:00084916  be 0x00084926
ram:00084918  andi 0x1,r7,r17
ram:0008491c  cmp r0,r17
ram:0008491e  be 0x00084926
ram:00084920  mov r10,r6
ram:00084922  jarl 0x000b5428,lp
ram:00084926  LAB_ram_00084926: ld.w 0x0[sp],lp
ram:0008492a  add 0x4,sp
ram:0008492c  jmp [lp]
*/
