// FUN_ram_0007b946 @ ram:0007b946  (54 bytes)

bool FUN_ram_0007b946(char *param_1)

{
  FUN_ram_0007b906(param_1);
  FUN_ram_0007b7fe(param_1);
  return *param_1 == '\0';
}


/* ---- disassembly ----
ram:0007b946  add -0x8,sp
ram:0007b948  st.w lp,0x4[sp]
ram:0007b94c  st.w r29,0x0[sp]
ram:0007b950  mov r6,r29
ram:0007b952  mov r29,r6
ram:0007b954  jarl 0x0007b906,lp
ram:0007b958  mov r29,r6
ram:0007b95a  jarl 0x0007b7fe,lp
ram:0007b95e  ld.bu 0x0[r29],r17
ram:0007b962  cmp r0,r17
ram:0007b964  bne 0x0007b96a
ram:0007b966  mov 0x1,r11
ram:0007b968  br 0x0007b96c
ram:0007b96a  LAB_ram_0007b96a: mov 0x0,r11
ram:0007b96c  LAB_ram_0007b96c: zxb r11
ram:0007b96e  mov r11,r10
ram:0007b970  ld.w 0x4[sp],lp
ram:0007b974  ld.w 0x0[sp],r29
ram:0007b978  add 0x8,sp
ram:0007b97a  jmp [lp]
*/
