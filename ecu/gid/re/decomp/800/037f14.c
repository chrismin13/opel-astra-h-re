// FUN_ram_00037f14 @ ram:00037f14  (18 bytes)

void FUN_ram_00037f14(int param_1,char param_2)

{
  *(undefined1 *)(param_2 * 0x1c + param_1) = 1;
  return;
}


/* ---- disassembly ----
ram:00037f14  sxb r7
ram:00037f16  mulhi 0x1c,r7,r17
ram:00037f1a  mov r17,r16
ram:00037f1c  add r6,r16
ram:00037f1e  mov 0x1,r15
ram:00037f20  st.b r15,0x0[r16]
ram:00037f24  jmp [lp]
*/
