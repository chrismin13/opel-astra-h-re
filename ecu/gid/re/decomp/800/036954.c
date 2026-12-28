// FUN_ram_00036954 @ ram:00036954  (72 bytes)

bool FUN_ram_00036954(void)

{
  int iVar1;
  byte bStack_9;
  
  iVar1 = eeprom_read(0x8a,&bStack_9,1);
  return iVar1 != 0 && (bStack_9 & 0x40) != 0;
}


/* ---- disassembly ----
ram:00036954  add -0xc,sp
ram:00036956  st.w lp,0x8[sp]
ram:0003695a  st.w r29,0x4[sp]
ram:0003695e  mov 0x0,r29
ram:00036960  movea 0x8a,r0,r6
ram:00036964  movea 0x3,sp,r7
ram:00036968  mov 0x1,r8
ram:0003696a  jarl 0x0006aa30,lp
ram:0003696e  mov r10,r11
ram:00036970  cmp r0,r11
ram:00036972  be 0x00036988
ram:00036974  ld.bu 0x3[sp],r16
ram:00036978  andi 0x40,r16,r17
ram:0003697c  cmp r0,r17
ram:0003697e  be 0x00036984
ram:00036980  mov 0x1,r11
ram:00036982  br 0x00036986
ram:00036984  LAB_ram_00036984: mov 0x0,r11
ram:00036986  LAB_ram_00036986: mov r11,r29
ram:00036988  LAB_ram_00036988: mov r29,r15
ram:0003698a  mov r15,r11
ram:0003698c  zxb r11
ram:0003698e  mov r11,r10
ram:00036990  ld.w 0x8[sp],lp
ram:00036994  ld.w 0x4[sp],r29
ram:00036998  add 0xc,sp
ram:0003699a  jmp [lp]
*/
