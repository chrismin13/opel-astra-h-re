// FUN_ram_00085272 @ ram:00085272  (48 bytes)

void FUN_ram_00085272(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x1c) = &DAT_ram_000d8348;
    *(undefined4 *)(param_1 + 0x20) = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b62e8(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00085272  add -0x4,sp
ram:00085274  st.w lp,0x0[sp]
ram:00085278  mov r6,r10
ram:0008527a  cmp r0,r10
ram:0008527c  be 0x0008529a
ram:0008527e  mov 0xd8348,r17
ram:00085284  st.w r17,0x1c[r10]
ram:00085288  st.w r0,0x20[r10]
ram:0008528c  andi 0x1,r7,r16
ram:00085290  cmp r0,r16
ram:00085292  be 0x0008529a
ram:00085294  mov r10,r6
ram:00085296  jarl 0x000b62e8,lp
ram:0008529a  LAB_ram_0008529a: ld.w 0x0[sp],lp
ram:0008529e  add 0x4,sp
ram:000852a0  jmp [lp]
*/
