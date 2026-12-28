// FUN_ram_0007bd04 @ ram:0007bd04  (54 bytes)

bool FUN_ram_0007bd04(char *param_1)

{
  FUN_ram_0007bcdc(param_1);
  FUN_ram_0007bca0(param_1);
  return *param_1 == '\0';
}


/* ---- disassembly ----
ram:0007bd04  add -0x8,sp
ram:0007bd06  st.w lp,0x4[sp]
ram:0007bd0a  st.w r29,0x0[sp]
ram:0007bd0e  mov r6,r29
ram:0007bd10  mov r29,r6
ram:0007bd12  jarl 0x0007bcdc,lp
ram:0007bd16  mov r29,r6
ram:0007bd18  jarl 0x0007bca0,lp
ram:0007bd1c  ld.bu 0x0[r29],r17
ram:0007bd20  cmp r0,r17
ram:0007bd22  bne 0x0007bd28
ram:0007bd24  mov 0x1,r11
ram:0007bd26  br 0x0007bd2a
ram:0007bd28  LAB_ram_0007bd28: mov 0x0,r11
ram:0007bd2a  LAB_ram_0007bd2a: zxb r11
ram:0007bd2c  mov r11,r10
ram:0007bd2e  ld.w 0x4[sp],lp
ram:0007bd32  ld.w 0x0[sp],r29
ram:0007bd36  add 0x8,sp
ram:0007bd38  jmp [lp]
*/
