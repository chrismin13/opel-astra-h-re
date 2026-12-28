// FUN_ram_00084dc2 @ ram:00084dc2  (48 bytes)

void FUN_ram_00084dc2(int param_1,uint param_2)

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
ram:00084dc2  add -0x4,sp
ram:00084dc4  st.w lp,0x0[sp]
ram:00084dc8  mov r6,r10
ram:00084dca  cmp r0,r10
ram:00084dcc  be 0x00084dea
ram:00084dce  mov 0xd8348,r17
ram:00084dd4  st.w r17,0x1c[r10]
ram:00084dd8  st.w r0,0x20[r10]
ram:00084ddc  andi 0x1,r7,r16
ram:00084de0  cmp r0,r16
ram:00084de2  be 0x00084dea
ram:00084de4  mov r10,r6
ram:00084de6  jarl 0x000b62e8,lp
ram:00084dea  LAB_ram_00084dea: ld.w 0x0[sp],lp
ram:00084dee  add 0x4,sp
ram:00084df0  jmp [lp]
*/
