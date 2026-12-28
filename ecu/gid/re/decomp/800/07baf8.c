// FUN_ram_0007baf8 @ ram:0007baf8  (54 bytes)

bool FUN_ram_0007baf8(char *param_1)

{
  FUN_ram_0007bac8(param_1);
  FUN_ram_0007b7fe(param_1);
  return *param_1 == '\0';
}


/* ---- disassembly ----
ram:0007baf8  add -0x8,sp
ram:0007bafa  st.w lp,0x4[sp]
ram:0007bafe  st.w r29,0x0[sp]
ram:0007bb02  mov r6,r29
ram:0007bb04  mov r29,r6
ram:0007bb06  jarl 0x0007bac8,lp
ram:0007bb0a  mov r29,r6
ram:0007bb0c  jarl 0x0007b7fe,lp
ram:0007bb10  ld.bu 0x0[r29],r17
ram:0007bb14  cmp r0,r17
ram:0007bb16  bne 0x0007bb1c
ram:0007bb18  mov 0x1,r11
ram:0007bb1a  br 0x0007bb1e
ram:0007bb1c  LAB_ram_0007bb1c: mov 0x0,r11
ram:0007bb1e  LAB_ram_0007bb1e: zxb r11
ram:0007bb20  mov r11,r10
ram:0007bb22  ld.w 0x4[sp],lp
ram:0007bb26  ld.w 0x0[sp],r29
ram:0007bb2a  add 0x8,sp
ram:0007bb2c  jmp [lp]
*/
