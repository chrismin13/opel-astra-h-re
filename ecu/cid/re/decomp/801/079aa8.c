// CBcMainMenu_OnItemSelected @ ram:00079aa8  (86 bytes)

/* Return goes to the main page, others open their page */

undefined1
CBcMainMenu_OnItemSelected(undefined4 param_1,char param_2,undefined1 param_3,char param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  
  if ((param_2 == '\0') && ((param_4 == '\0' || (param_4 == -2)))) {
    uVar2 = FuBC_get();
    FuBC_request_main_page(uVar2);
    uVar1 = 1;
  }
  else {
    uVar1 = CWodMenu_OnItemSelected(param_1,param_2,param_3,param_4);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00079aa8  add -0x4,sp
ram:00079aaa  st.w lp,0x0[sp]
ram:00079aae  mov r6,r13
ram:00079ab0  mov r7,r11
ram:00079ab2  zxb r11
ram:00079ab4  mov r8,r12
ram:00079ab6  zxb r12
ram:00079ab8  mov r9,r10
ram:00079aba  zxb r10
ram:00079abc  mov r11,r17
ram:00079abe  cmp r0,r17
ram:00079ac0  bne 0x00079ade
ram:00079ac2  mov r10,r16
ram:00079ac4  cmp r0,r16
ram:00079ac6  be 0x00079ad0
ram:00079ac8  mov r10,r15
ram:00079aca  addi -0xfe,r15,r0
ram:00079ace  bne 0x00079ade
ram:00079ad0  LAB_ram_00079ad0: jarl 0x00071dc2,lp
ram:00079ad4  mov r10,r6
ram:00079ad6  jarl 0x000732d4,lp
ram:00079ada  mov 0x1,r11
ram:00079adc  br 0x00079af4
ram:00079ade  LAB_ram_00079ade: mov r13,r6
ram:00079ae0  mov r11,r14
ram:00079ae2  mov r14,r7
ram:00079ae4  mov r12,r13
ram:00079ae6  mov r13,r8
ram:00079ae8  mov r10,r12
ram:00079aea  mov r12,r9
ram:00079aec  jarl 0x0008d38c,lp
ram:00079af0  mov r10,r11
ram:00079af2  zxb r11
ram:00079af4  LAB_ram_00079af4: mov r11,r10
ram:00079af6  ld.w 0x0[sp],lp
ram:00079afa  add 0x4,sp
ram:00079afc  jmp [lp]
*/
