// FUN_ram_00084eb2 @ ram:00084eb2  (48 bytes)

void FUN_ram_00084eb2(int param_1,uint param_2)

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
ram:00084eb2  add -0x4,sp
ram:00084eb4  st.w lp,0x0[sp]
ram:00084eb8  mov r6,r10
ram:00084eba  cmp r0,r10
ram:00084ebc  be 0x00084eda
ram:00084ebe  mov 0xd8348,r17
ram:00084ec4  st.w r17,0x1c[r10]
ram:00084ec8  st.w r0,0x20[r10]
ram:00084ecc  andi 0x1,r7,r16
ram:00084ed0  cmp r0,r16
ram:00084ed2  be 0x00084eda
ram:00084ed4  mov r10,r6
ram:00084ed6  jarl 0x000b62e8,lp
ram:00084eda  LAB_ram_00084eda: ld.w 0x0[sp],lp
ram:00084ede  add 0x4,sp
ram:00084ee0  jmp [lp]
*/
