// FUN_ram_0007ae30 @ ram:0007ae30  (34 bytes)

void FUN_ram_0007ae30(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007ae30  add -0x4,sp
ram:0007ae32  st.w lp,0x0[sp]
ram:0007ae36  mov r6,r10
ram:0007ae38  cmp r0,r10
ram:0007ae3a  be 0x0007ae4a
ram:0007ae3c  andi 0x1,r7,r17
ram:0007ae40  cmp r0,r17
ram:0007ae42  be 0x0007ae4a
ram:0007ae44  mov r10,r6
ram:0007ae46  jarl 0x000b62e8,lp
ram:0007ae4a  LAB_ram_0007ae4a: ld.w 0x0[sp],lp
ram:0007ae4e  add 0x4,sp
ram:0007ae50  jmp [lp]
*/
