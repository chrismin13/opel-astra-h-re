// FUN_ram_0006ee76 @ ram:0006ee76  (32 bytes)

void FUN_ram_0006ee76(int param_1)

{
  if (param_1 != 0) {
    FUN_ram_0003a638(0x32,param_1,8);
  }
  return;
}


/* ---- disassembly ----
ram:0006ee76  add -0x4,sp
ram:0006ee78  st.w lp,0x0[sp]
ram:0006ee7c  mov r6,r10
ram:0006ee7e  cmp r0,r10
ram:0006ee80  be 0x0006ee8e
ram:0006ee82  mov r10,r7
ram:0006ee84  movea 0x32,r0,r6
ram:0006ee88  mov 0x8,r8
ram:0006ee8a  jarl 0x0003a638,lp
ram:0006ee8e  LAB_ram_0006ee8e: ld.w 0x0[sp],lp
ram:0006ee92  add 0x4,sp
ram:0006ee94  jmp [lp]
*/
