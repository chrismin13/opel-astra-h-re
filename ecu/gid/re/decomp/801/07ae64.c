// FUN_ram_0007ae64 @ ram:0007ae64  (34 bytes)

void FUN_ram_0007ae64(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007ae64  add -0x4,sp
ram:0007ae66  st.w lp,0x0[sp]
ram:0007ae6a  mov r6,r10
ram:0007ae6c  cmp r0,r10
ram:0007ae6e  be 0x0007ae7e
ram:0007ae70  andi 0x1,r7,r17
ram:0007ae74  cmp r0,r17
ram:0007ae76  be 0x0007ae7e
ram:0007ae78  mov r10,r6
ram:0007ae7a  jarl 0x000b62e8,lp
ram:0007ae7e  LAB_ram_0007ae7e: ld.w 0x0[sp],lp
ram:0007ae82  add 0x4,sp
ram:0007ae84  jmp [lp]
*/
