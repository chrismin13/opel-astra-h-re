// FUN_ram_00084d62 @ ram:00084d62  (48 bytes)

void FUN_ram_00084d62(int param_1,uint param_2)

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
ram:00084d62  add -0x4,sp
ram:00084d64  st.w lp,0x0[sp]
ram:00084d68  mov r6,r10
ram:00084d6a  cmp r0,r10
ram:00084d6c  be 0x00084d8a
ram:00084d6e  mov 0xd8348,r17
ram:00084d74  st.w r17,0x1c[r10]
ram:00084d78  st.w r0,0x20[r10]
ram:00084d7c  andi 0x1,r7,r16
ram:00084d80  cmp r0,r16
ram:00084d82  be 0x00084d8a
ram:00084d84  mov r10,r6
ram:00084d86  jarl 0x000b62e8,lp
ram:00084d8a  LAB_ram_00084d8a: ld.w 0x0[sp],lp
ram:00084d8e  add 0x4,sp
ram:00084d90  jmp [lp]
*/
