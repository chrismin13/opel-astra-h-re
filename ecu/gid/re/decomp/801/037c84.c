// FUN_ram_00037c84 @ ram:00037c84  (16 bytes)

void FUN_ram_00037c84(int param_1,char param_2)

{
  *(undefined1 *)(param_2 * 0x1c + param_1) = 0;
  return;
}


/* ---- disassembly ----
ram:00037c84  sxb r7
ram:00037c86  mulhi 0x1c,r7,r17
ram:00037c8a  mov r17,r16
ram:00037c8c  add r6,r16
ram:00037c8e  st.b r0,0x0[r16]
ram:00037c92  jmp [lp]
*/
