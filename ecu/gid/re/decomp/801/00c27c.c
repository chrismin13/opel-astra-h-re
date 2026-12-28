// FUN_ram_0000c27c @ ram:0000c27c  (42 bytes)

void FUN_ram_0000c27c(int param_1)

{
  (*(code *)(&PTR_FUN_ram_0001450a_ram_000c21f8)[param_1])(param_1);
  return;
}


/* ---- disassembly ----
ram:0000c27c  add -0x4,sp
ram:0000c27e  st.w lp,0x0[sp]
ram:0000c282  mov r6,r11
ram:0000c284  mov r11,r10
ram:0000c286  shl 0x2,r10
ram:0000c288  mov 0xc21f8,r12
ram:0000c28e  add r12,r10
ram:0000c290  mov r11,r6
ram:0000c292  ld.w 0x0[r10],r17
ram:0000c296  mov 0xc29e,lp
ram:0000c29c  jmp [r17]
ram:0000c29e  ld.w 0x0[sp],lp
ram:0000c2a2  add 0x4,sp
ram:0000c2a4  jmp [lp]
*/
