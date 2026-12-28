// CSetLanguagePage_OnItemSelected @ ram:0009b438  (96 bytes)

/* Back and main page */

undefined1 CSetLanguagePage_OnItemSelected(undefined4 param_1,char param_2)

{
  undefined1 uVar1;
  
  uVar1 = 1;
  if (param_2 == -2) {
    CSetLanguagePage_Close(param_1);
    uVar1 = 1;
  }
  else if ((param_2 != '\x02') && (param_2 != '\x05')) {
    if (param_2 == -1) {
      CSetLanguagePage_Close(param_1);
    }
    else {
      uVar1 = CWodPage_OnItemSelected(param_1,param_2);
    }
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0009b438  add -0x8,sp
ram:0009b43a  st.w lp,0x4[sp]
ram:0009b43e  st.w r29,0x0[sp]
ram:0009b442  mov r6,r11
ram:0009b444  mov r7,r10
ram:0009b446  zxb r10
ram:0009b448  mov 0x1,r29
ram:0009b44a  mov r10,r17
ram:0009b44c  addi -0xfe,r17,r0
ram:0009b450  bne 0x0009b45c
ram:0009b452  mov r11,r6
ram:0009b454  jarl 0x0009b2e4,lp
ram:0009b458  mov 0x1,r11
ram:0009b45a  br 0x0009b48a
ram:0009b45c  LAB_ram_0009b45c: mov r10,r12
ram:0009b45e  cmp 0x2,r12
ram:0009b460  be 0x0009b484
ram:0009b462  cmp 0x5,r12
ram:0009b464  be 0x0009b484
ram:0009b466  movea 0xff,r0,r18
ram:0009b46a  cmp r18,r12
ram:0009b46c  bne 0x0009b476
ram:0009b46e  mov r11,r6
ram:0009b470  jarl 0x0009b2e4,lp
ram:0009b474  br 0x0009b484
ram:0009b476  LAB_ram_0009b476: mov r11,r6
ram:0009b478  mov r10,r16
ram:0009b47a  mov r16,r7
ram:0009b47c  jarl 0x0008dd66,lp
ram:0009b480  mov r10,r11
ram:0009b482  mov r11,r29
ram:0009b484  LAB_ram_0009b484: mov r29,r15
ram:0009b486  mov r15,r11
ram:0009b488  zxb r11
ram:0009b48a  LAB_ram_0009b48a: mov r11,r10
ram:0009b48c  ld.w 0x4[sp],lp
ram:0009b490  ld.w 0x0[sp],r29
ram:0009b494  add 0x8,sp
ram:0009b496  jmp [lp]
*/
