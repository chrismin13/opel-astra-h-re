// FUN_ram_00037c72 @ ram:00037c72  (18 bytes)

void FUN_ram_00037c72(int param_1,char param_2)

{
  *(undefined1 *)(param_2 * 0x1c + param_1) = 1;
  return;
}


/* ---- disassembly ----
ram:00037c72  sxb r7
ram:00037c74  mulhi 0x1c,r7,r17
ram:00037c78  mov r17,r16
ram:00037c7a  add r6,r16
ram:00037c7c  mov 0x1,r15
ram:00037c7e  st.b r15,0x0[r16]
ram:00037c82  jmp [lp]
*/
