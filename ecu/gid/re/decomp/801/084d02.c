// FUN_ram_00084d02 @ ram:00084d02  (48 bytes)

void FUN_ram_00084d02(int param_1,uint param_2)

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
ram:00084d02  add -0x4,sp
ram:00084d04  st.w lp,0x0[sp]
ram:00084d08  mov r6,r10
ram:00084d0a  cmp r0,r10
ram:00084d0c  be 0x00084d2a
ram:00084d0e  mov 0xd8348,r17
ram:00084d14  st.w r17,0x1c[r10]
ram:00084d18  st.w r0,0x20[r10]
ram:00084d1c  andi 0x1,r7,r16
ram:00084d20  cmp r0,r16
ram:00084d22  be 0x00084d2a
ram:00084d24  mov r10,r6
ram:00084d26  jarl 0x000b62e8,lp
ram:00084d2a  LAB_ram_00084d2a: ld.w 0x0[sp],lp
ram:00084d2e  add 0x4,sp
ram:00084d30  jmp [lp]
*/
