// FUN_ram_00084e82 @ ram:00084e82  (48 bytes)

void FUN_ram_00084e82(int param_1,uint param_2)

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
ram:00084e82  add -0x4,sp
ram:00084e84  st.w lp,0x0[sp]
ram:00084e88  mov r6,r10
ram:00084e8a  cmp r0,r10
ram:00084e8c  be 0x00084eaa
ram:00084e8e  mov 0xd8348,r17
ram:00084e94  st.w r17,0x1c[r10]
ram:00084e98  st.w r0,0x20[r10]
ram:00084e9c  andi 0x1,r7,r16
ram:00084ea0  cmp r0,r16
ram:00084ea2  be 0x00084eaa
ram:00084ea4  mov r10,r6
ram:00084ea6  jarl 0x000b62e8,lp
ram:00084eaa  LAB_ram_00084eaa: ld.w 0x0[sp],lp
ram:00084eae  add 0x4,sp
ram:00084eb0  jmp [lp]
*/
