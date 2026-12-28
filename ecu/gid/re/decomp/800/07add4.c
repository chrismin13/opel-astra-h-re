// FUN_ram_0007add4 @ ram:0007add4  (86 bytes)

undefined1 FUN_ram_0007add4(undefined4 param_1,char param_2,undefined1 param_3,char param_4)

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
ram:0007add4  add -0x4,sp
ram:0007add6  st.w lp,0x0[sp]
ram:0007adda  mov r6,r13
ram:0007addc  mov r7,r11
ram:0007adde  zxb r11
ram:0007ade0  mov r8,r12
ram:0007ade2  zxb r12
ram:0007ade4  mov r9,r10
ram:0007ade6  zxb r10
ram:0007ade8  mov r11,r17
ram:0007adea  cmp r0,r17
ram:0007adec  bne 0x0007ae0a
ram:0007adee  mov r10,r16
ram:0007adf0  cmp r0,r16
ram:0007adf2  be 0x0007adfc
ram:0007adf4  mov r10,r15
ram:0007adf6  addi -0xfe,r15,r0
ram:0007adfa  bne 0x0007ae0a
ram:0007adfc  LAB_ram_0007adfc: jarl 0x000732d2,lp
ram:0007ae00  mov r10,r6
ram:0007ae02  jarl 0x0007472a,lp
ram:0007ae06  mov 0x1,r11
ram:0007ae08  br 0x0007ae20
ram:0007ae0a  LAB_ram_0007ae0a: mov r13,r6
ram:0007ae0c  mov r11,r14
ram:0007ae0e  mov r14,r7
ram:0007ae10  mov r12,r13
ram:0007ae12  mov r13,r8
ram:0007ae14  mov r10,r12
ram:0007ae16  mov r12,r9
ram:0007ae18  jarl 0x0008e1d2,lp
ram:0007ae1c  mov r10,r11
ram:0007ae1e  zxb r11
ram:0007ae20  LAB_ram_0007ae20: mov r11,r10
ram:0007ae22  ld.w 0x0[sp],lp
ram:0007ae26  add 0x4,sp
ram:0007ae28  jmp [lp]
*/
