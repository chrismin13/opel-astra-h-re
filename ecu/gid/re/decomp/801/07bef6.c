// FUN_ram_0007bef6 @ ram:0007bef6  (54 bytes)

bool FUN_ram_0007bef6(char *param_1)

{
  FUN_ram_0007bec6(param_1);
  FUN_ram_0007bca0(param_1);
  return *param_1 == '\0';
}


/* ---- disassembly ----
ram:0007bef6  add -0x8,sp
ram:0007bef8  st.w lp,0x4[sp]
ram:0007befc  st.w r29,0x0[sp]
ram:0007bf00  mov r6,r29
ram:0007bf02  mov r29,r6
ram:0007bf04  jarl 0x0007bec6,lp
ram:0007bf08  mov r29,r6
ram:0007bf0a  jarl 0x0007bca0,lp
ram:0007bf0e  ld.bu 0x0[r29],r17
ram:0007bf12  cmp r0,r17
ram:0007bf14  bne 0x0007bf1a
ram:0007bf16  mov 0x1,r11
ram:0007bf18  br 0x0007bf1c
ram:0007bf1a  LAB_ram_0007bf1a: mov 0x0,r11
ram:0007bf1c  LAB_ram_0007bf1c: zxb r11
ram:0007bf1e  mov r11,r10
ram:0007bf20  ld.w 0x4[sp],lp
ram:0007bf24  ld.w 0x0[sp],r29
ram:0007bf28  add 0x8,sp
ram:0007bf2a  jmp [lp]
*/
