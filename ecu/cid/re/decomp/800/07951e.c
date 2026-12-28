// CBcMainMenu_OnItemSelected @ ram:0007951e  (86 bytes)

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
ram:0007951e  add -0x4,sp
ram:00079520  st.w lp,0x0[sp]
ram:00079524  mov r6,r13
ram:00079526  mov r7,r11
ram:00079528  zxb r11
ram:0007952a  mov r8,r12
ram:0007952c  zxb r12
ram:0007952e  mov r9,r10
ram:00079530  zxb r10
ram:00079532  mov r11,r17
ram:00079534  cmp r0,r17
ram:00079536  bne 0x00079554
ram:00079538  mov r10,r16
ram:0007953a  cmp r0,r16
ram:0007953c  be 0x00079546
ram:0007953e  mov r10,r15
ram:00079540  addi -0xfe,r15,r0
ram:00079544  bne 0x00079554
ram:00079546  LAB_ram_00079546: jarl 0x00071a1c,lp
ram:0007954a  mov r10,r6
ram:0007954c  jarl 0x00072e74,lp
ram:00079550  mov 0x1,r11
ram:00079552  br 0x0007956a
ram:00079554  LAB_ram_00079554: mov r13,r6
ram:00079556  mov r11,r14
ram:00079558  mov r14,r7
ram:0007955a  mov r12,r13
ram:0007955c  mov r13,r8
ram:0007955e  mov r10,r12
ram:00079560  mov r12,r9
ram:00079562  jarl 0x0008c8de,lp
ram:00079566  mov r10,r11
ram:00079568  zxb r11
ram:0007956a  LAB_ram_0007956a: mov r11,r10
ram:0007956c  ld.w 0x0[sp],lp
ram:00079570  add 0x4,sp
ram:00079572  jmp [lp]
*/
