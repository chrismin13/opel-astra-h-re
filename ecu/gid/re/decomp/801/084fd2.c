// FUN_ram_00084fd2 @ ram:00084fd2  (48 bytes)

void FUN_ram_00084fd2(int param_1,uint param_2)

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
ram:00084fd2  add -0x4,sp
ram:00084fd4  st.w lp,0x0[sp]
ram:00084fd8  mov r6,r10
ram:00084fda  cmp r0,r10
ram:00084fdc  be 0x00084ffa
ram:00084fde  mov 0xd8348,r17
ram:00084fe4  st.w r17,0x1c[r10]
ram:00084fe8  st.w r0,0x20[r10]
ram:00084fec  andi 0x1,r7,r16
ram:00084ff0  cmp r0,r16
ram:00084ff2  be 0x00084ffa
ram:00084ff4  mov r10,r6
ram:00084ff6  jarl 0x000b62e8,lp
ram:00084ffa  LAB_ram_00084ffa: ld.w 0x0[sp],lp
ram:00084ffe  add 0x4,sp
ram:00085000  jmp [lp]
*/
