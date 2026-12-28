// FUN_ram_00086a8c @ ram:00086a8c  (48 bytes)

void FUN_ram_00086a8c(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x14) = &DAT_ram_000d8f74;
    *(undefined4 *)(param_1 + 4) = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b62e8(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00086a8c  add -0x4,sp
ram:00086a8e  st.w lp,0x0[sp]
ram:00086a92  mov r6,r10
ram:00086a94  cmp r0,r10
ram:00086a96  be 0x00086ab4
ram:00086a98  mov 0xd8f74,r17
ram:00086a9e  st.w r17,0x14[r10]
ram:00086aa2  st.w r0,0x4[r10]
ram:00086aa6  andi 0x1,r7,r16
ram:00086aaa  cmp r0,r16
ram:00086aac  be 0x00086ab4
ram:00086aae  mov r10,r6
ram:00086ab0  jarl 0x000b62e8,lp
ram:00086ab4  LAB_ram_00086ab4: ld.w 0x0[sp],lp
ram:00086ab8  add 0x4,sp
ram:00086aba  jmp [lp]
*/
