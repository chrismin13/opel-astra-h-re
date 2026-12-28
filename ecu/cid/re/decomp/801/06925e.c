// eeprom_write_check @ ram:0006925e  (60 bytes)

/* eeprom_write, then the area check */

undefined1 eeprom_write_check(undefined2 param_1,undefined4 param_2,undefined2 param_3)

{
  undefined1 uVar1;
  
  uVar1 = eeprom_write(param_1,param_2,param_3);
  eeprom_report_areas();
  return uVar1;
}


/* ---- disassembly ----
ram:0006925e  add -0x8,sp
ram:00069260  st.w lp,0x4[sp]
ram:00069264  st.w r29,0x0[sp]
ram:00069268  mov r6,r10
ram:0006926a  zxh r10
ram:0006926c  mov r7,r12
ram:0006926e  mov r8,r11
ram:00069270  zxh r11
ram:00069272  mov r10,r17
ram:00069274  mov r17,r6
ram:00069276  mov r12,r7
ram:00069278  mov r11,r16
ram:0006927a  mov r16,r8
ram:0006927c  jarl 0x00069156,lp
ram:00069280  mov r10,r29
ram:00069282  jarl 0x00069dc8,lp
ram:00069286  mov r29,r15
ram:00069288  mov r15,r11
ram:0006928a  zxb r11
ram:0006928c  mov r11,r10
ram:0006928e  ld.w 0x4[sp],lp
ram:00069292  ld.w 0x0[sp],r29
ram:00069296  add 0x8,sp
ram:00069298  jmp [lp]
*/
