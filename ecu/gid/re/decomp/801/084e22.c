// FUN_ram_00084e22 @ ram:00084e22  (48 bytes)

void FUN_ram_00084e22(int param_1,uint param_2)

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
ram:00084e22  add -0x4,sp
ram:00084e24  st.w lp,0x0[sp]
ram:00084e28  mov r6,r10
ram:00084e2a  cmp r0,r10
ram:00084e2c  be 0x00084e4a
ram:00084e2e  mov 0xd8348,r17
ram:00084e34  st.w r17,0x1c[r10]
ram:00084e38  st.w r0,0x20[r10]
ram:00084e3c  andi 0x1,r7,r16
ram:00084e40  cmp r0,r16
ram:00084e42  be 0x00084e4a
ram:00084e44  mov r10,r6
ram:00084e46  jarl 0x000b62e8,lp
ram:00084e4a  LAB_ram_00084e4a: ld.w 0x0[sp],lp
ram:00084e4e  add 0x4,sp
ram:00084e50  jmp [lp]
*/
