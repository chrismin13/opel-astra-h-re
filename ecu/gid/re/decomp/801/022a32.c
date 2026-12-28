// FUN_ram_00022a32 @ ram:00022a32  (44 bytes)

void FUN_ram_00022a32(int param_1)

{
  FUN_ram_000ad284();
  *(undefined2 *)(param_1 + 2) = 0xffff;
  FUN_ram_000ad29a();
  *(undefined1 *)(param_1 + 0xf) = 0;
  return;
}


/* ---- disassembly ----
ram:00022a32  add -0x8,sp
ram:00022a34  st.w lp,0x4[sp]
ram:00022a38  st.w r29,0x0[sp]
ram:00022a3c  mov r6,r29
ram:00022a3e  jarl 0x000ad284,lp
ram:00022a42  ori 0xffff,r0,r17
ram:00022a46  st.h r17,0x2[r29]
ram:00022a4a  jarl 0x000ad29a,lp
ram:00022a4e  st.b r0,0xf[r29]
ram:00022a52  ld.w 0x4[sp],lp
ram:00022a56  ld.w 0x0[sp],r29
ram:00022a5a  add 0x8,sp
ram:00022a5c  jmp [lp]
*/
