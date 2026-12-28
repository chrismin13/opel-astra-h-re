// CTimerOptMenu_OnItemSelected @ ram:00082e94  (86 bytes)

/* Back goes to the main page */

undefined1
CTimerOptMenu_OnItemSelected(undefined4 param_1,char param_2,undefined1 param_3,char param_4)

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
ram:00082e94  add -0x4,sp
ram:00082e96  st.w lp,0x0[sp]
ram:00082e9a  mov r6,r13
ram:00082e9c  mov r7,r11
ram:00082e9e  zxb r11
ram:00082ea0  mov r8,r12
ram:00082ea2  zxb r12
ram:00082ea4  mov r9,r10
ram:00082ea6  zxb r10
ram:00082ea8  mov r11,r17
ram:00082eaa  cmp r0,r17
ram:00082eac  bne 0x00082eca
ram:00082eae  mov r10,r16
ram:00082eb0  cmp r0,r16
ram:00082eb2  be 0x00082ebc
ram:00082eb4  mov r10,r15
ram:00082eb6  addi -0xfe,r15,r0
ram:00082eba  bne 0x00082eca
ram:00082ebc  LAB_ram_00082ebc: jarl 0x00071dc2,lp
ram:00082ec0  mov r10,r6
ram:00082ec2  jarl 0x000732d4,lp
ram:00082ec6  mov 0x1,r11
ram:00082ec8  br 0x00082ee0
ram:00082eca  LAB_ram_00082eca: mov r13,r6
ram:00082ecc  mov r11,r14
ram:00082ece  mov r14,r7
ram:00082ed0  mov r12,r13
ram:00082ed2  mov r13,r8
ram:00082ed4  mov r10,r12
ram:00082ed6  mov r12,r9
ram:00082ed8  jarl 0x0008d38c,lp
ram:00082edc  mov r10,r11
ram:00082ede  zxb r11
ram:00082ee0  LAB_ram_00082ee0: mov r11,r10
ram:00082ee2  ld.w 0x0[sp],lp
ram:00082ee6  add 0x4,sp
ram:00082ee8  jmp [lp]
*/
