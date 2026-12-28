// FUN_ram_00037f26 @ ram:00037f26  (16 bytes)

void FUN_ram_00037f26(int param_1,char param_2)

{
  *(undefined1 *)(param_2 * 0x1c + param_1) = 0;
  return;
}


/* ---- disassembly ----
ram:00037f26  sxb r7
ram:00037f28  mulhi 0x1c,r7,r17
ram:00037f2c  mov r17,r16
ram:00037f2e  add r6,r16
ram:00037f30  st.b r0,0x0[r16]
ram:00037f34  jmp [lp]
*/
