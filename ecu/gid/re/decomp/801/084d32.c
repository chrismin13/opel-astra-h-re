// FUN_ram_00084d32 @ ram:00084d32  (48 bytes)

void FUN_ram_00084d32(int param_1,uint param_2)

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
ram:00084d32  add -0x4,sp
ram:00084d34  st.w lp,0x0[sp]
ram:00084d38  mov r6,r10
ram:00084d3a  cmp r0,r10
ram:00084d3c  be 0x00084d5a
ram:00084d3e  mov 0xd8348,r17
ram:00084d44  st.w r17,0x1c[r10]
ram:00084d48  st.w r0,0x20[r10]
ram:00084d4c  andi 0x1,r7,r16
ram:00084d50  cmp r0,r16
ram:00084d52  be 0x00084d5a
ram:00084d54  mov r10,r6
ram:00084d56  jarl 0x000b62e8,lp
ram:00084d5a  LAB_ram_00084d5a: ld.w 0x0[sp],lp
ram:00084d5e  add 0x4,sp
ram:00084d60  jmp [lp]
*/
