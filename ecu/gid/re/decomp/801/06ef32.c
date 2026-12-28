// FUN_ram_0006ef32 @ ram:0006ef32  (32 bytes)

void FUN_ram_0006ef32(int param_1)

{
  if (param_1 != 0) {
    FUN_ram_0003a3a2(0x32,param_1,8);
  }
  return;
}


/* ---- disassembly ----
ram:0006ef32  add -0x4,sp
ram:0006ef34  st.w lp,0x0[sp]
ram:0006ef38  mov r6,r10
ram:0006ef3a  cmp r0,r10
ram:0006ef3c  be 0x0006ef4a
ram:0006ef3e  mov r10,r7
ram:0006ef40  movea 0x32,r0,r6
ram:0006ef44  mov 0x8,r8
ram:0006ef46  jarl 0x0003a3a2,lp
ram:0006ef4a  LAB_ram_0006ef4a: ld.w 0x0[sp],lp
ram:0006ef4e  add 0x4,sp
ram:0006ef50  jmp [lp]
*/
