// FUN_ram_00083cda @ ram:00083cda  (86 bytes)

undefined1 FUN_ram_00083cda(undefined4 param_1,char param_2,undefined1 param_3,char param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  
  if ((param_2 == '\0') && ((param_4 == '\0' || (param_4 == -2)))) {
    uVar2 = FUN_ram_000732d2();
    FuBC_request_main_page(uVar2);
    uVar1 = 1;
  }
  else {
    uVar1 = FUN_ram_0008e1d2(param_1,param_2,param_3,param_4);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00083cda  add -0x4,sp
ram:00083cdc  st.w lp,0x0[sp]
ram:00083ce0  mov r6,r13
ram:00083ce2  mov r7,r11
ram:00083ce4  zxb r11
ram:00083ce6  mov r8,r12
ram:00083ce8  zxb r12
ram:00083cea  mov r9,r10
ram:00083cec  zxb r10
ram:00083cee  mov r11,r17
ram:00083cf0  cmp r0,r17
ram:00083cf2  bne 0x00083d10
ram:00083cf4  mov r10,r16
ram:00083cf6  cmp r0,r16
ram:00083cf8  be 0x00083d02
ram:00083cfa  mov r10,r15
ram:00083cfc  addi -0xfe,r15,r0
ram:00083d00  bne 0x00083d10
ram:00083d02  LAB_ram_00083d02: jarl 0x000732d2,lp
ram:00083d06  mov r10,r6
ram:00083d08  jarl 0x0007472a,lp
ram:00083d0c  mov 0x1,r11
ram:00083d0e  br 0x00083d26
ram:00083d10  LAB_ram_00083d10: mov r13,r6
ram:00083d12  mov r11,r14
ram:00083d14  mov r14,r7
ram:00083d16  mov r12,r13
ram:00083d18  mov r13,r8
ram:00083d1a  mov r10,r12
ram:00083d1c  mov r12,r9
ram:00083d1e  jarl 0x0008e1d2,lp
ram:00083d22  mov r10,r11
ram:00083d24  zxb r11
ram:00083d26  LAB_ram_00083d26: mov r11,r10
ram:00083d28  ld.w 0x0[sp],lp
ram:00083d2c  add 0x4,sp
ram:00083d2e  jmp [lp]
*/
