// FUN_ram_0009cec4 @ ram:0009cec4  (100 bytes)

undefined4 FUN_ram_0009cec4(int param_1,char param_2,int param_3,ushort param_4)

{
  undefined4 uVar1;
  
  if ((param_2 == '\x06') && (6 < param_4)) {
    FUN_ram_0008c7da(param_1 + 0xe0,
                     (int)CONCAT11(*(undefined1 *)(param_3 + 4),*(undefined1 *)(param_3 + 5)));
    uVar1 = FUN_ram_0009e864();
    FUN_ram_0009e954(uVar1,(int)*(char *)(param_3 + 5));
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0009cec4  add -0x8,sp
ram:0009cec6  st.w lp,0x4[sp]
ram:0009ceca  st.w r29,0x0[sp]
ram:0009cece  mov r6,r10
ram:0009ced0  zxb r7
ram:0009ced2  zxh r9
ram:0009ced4  mov r7,r17
ram:0009ced6  cmp 0x6,r17
ram:0009ced8  bne 0x0009cf18
ram:0009ceda  mov r9,r16
ram:0009cedc  cmp 0x7,r16
ram:0009cede  bc 0x0009cf18
ram:0009cee0  mov r8,r29
ram:0009cee2  movea 0xe0,r10,r6
ram:0009cee6  ld.bu 0x4[r29],r15
ram:0009ceea  mov r15,r14
ram:0009ceec  shl 0x8,r14
ram:0009ceee  ld.bu 0x5[r29],r13
ram:0009cef2  mov r13,r12
ram:0009cef4  or r14,r12
ram:0009cef6  mov r12,r11
ram:0009cef8  sxh r11
ram:0009cefa  mov r11,r10
ram:0009cefc  mov r10,r7
ram:0009cefe  jarl 0x0008c7da,lp
ram:0009cf02  jarl 0x0009e864,lp
ram:0009cf06  mov r10,r6
ram:0009cf08  ld.b 0x5[r29],r17
ram:0009cf0c  mov r17,r16
ram:0009cf0e  mov r16,r7
ram:0009cf10  jarl 0x0009e954,lp
ram:0009cf14  mov 0x1,r11
ram:0009cf16  br 0x0009cf1a
ram:0009cf18  LAB_ram_0009cf18: mov 0x0,r11
ram:0009cf1a  LAB_ram_0009cf1a: mov r11,r10
ram:0009cf1c  ld.w 0x4[sp],lp
ram:0009cf20  ld.w 0x0[sp],r29
ram:0009cf24  add 0x8,sp
ram:0009cf26  jmp [lp]
*/
