// FUN_ram_00084df2 @ ram:00084df2  (48 bytes)

void FUN_ram_00084df2(int param_1,uint param_2)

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
ram:00084df2  add -0x4,sp
ram:00084df4  st.w lp,0x0[sp]
ram:00084df8  mov r6,r10
ram:00084dfa  cmp r0,r10
ram:00084dfc  be 0x00084e1a
ram:00084dfe  mov 0xd8348,r17
ram:00084e04  st.w r17,0x1c[r10]
ram:00084e08  st.w r0,0x20[r10]
ram:00084e0c  andi 0x1,r7,r16
ram:00084e10  cmp r0,r16
ram:00084e12  be 0x00084e1a
ram:00084e14  mov r10,r6
ram:00084e16  jarl 0x000b62e8,lp
ram:00084e1a  LAB_ram_00084e1a: ld.w 0x0[sp],lp
ram:00084e1e  add 0x4,sp
ram:00084e20  jmp [lp]
*/
