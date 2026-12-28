// FUN_ram_0007ba54 @ ram:0007ba54  (54 bytes)

bool FUN_ram_0007ba54(char *param_1)

{
  FUN_ram_0007ba24(param_1);
  FUN_ram_0007b7fe(param_1);
  return *param_1 == '\0';
}


/* ---- disassembly ----
ram:0007ba54  add -0x8,sp
ram:0007ba56  st.w lp,0x4[sp]
ram:0007ba5a  st.w r29,0x0[sp]
ram:0007ba5e  mov r6,r29
ram:0007ba60  mov r29,r6
ram:0007ba62  jarl 0x0007ba24,lp
ram:0007ba66  mov r29,r6
ram:0007ba68  jarl 0x0007b7fe,lp
ram:0007ba6c  ld.bu 0x0[r29],r17
ram:0007ba70  cmp r0,r17
ram:0007ba72  bne 0x0007ba78
ram:0007ba74  mov 0x1,r11
ram:0007ba76  br 0x0007ba7a
ram:0007ba78  LAB_ram_0007ba78: mov 0x0,r11
ram:0007ba7a  LAB_ram_0007ba7a: zxb r11
ram:0007ba7c  mov r11,r10
ram:0007ba7e  ld.w 0x4[sp],lp
ram:0007ba82  ld.w 0x0[sp],r29
ram:0007ba86  add 0x8,sp
ram:0007ba88  jmp [lp]
*/
