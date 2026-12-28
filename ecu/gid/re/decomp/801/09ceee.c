// FUN_ram_0009ceee @ ram:0009ceee  (96 bytes)

undefined1 FUN_ram_0009ceee(undefined4 param_1,char param_2)

{
  undefined1 uVar1;
  
  uVar1 = 1;
  if (param_2 == -2) {
    FUN_ram_0009cd9a(param_1);
    uVar1 = 1;
  }
  else if ((param_2 != '\x02') && (param_2 != '\x05')) {
    if (param_2 == -1) {
      FUN_ram_0009cd9a(param_1);
    }
    else {
      uVar1 = FUN_ram_0008f572(param_1,param_2);
    }
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0009ceee  add -0x8,sp
ram:0009cef0  st.w lp,0x4[sp]
ram:0009cef4  st.w r29,0x0[sp]
ram:0009cef8  mov r6,r11
ram:0009cefa  mov r7,r10
ram:0009cefc  zxb r10
ram:0009cefe  mov 0x1,r29
ram:0009cf00  mov r10,r17
ram:0009cf02  addi -0xfe,r17,r0
ram:0009cf06  bne 0x0009cf12
ram:0009cf08  mov r11,r6
ram:0009cf0a  jarl 0x0009cd9a,lp
ram:0009cf0e  mov 0x1,r11
ram:0009cf10  br 0x0009cf40
ram:0009cf12  LAB_ram_0009cf12: mov r10,r12
ram:0009cf14  cmp 0x2,r12
ram:0009cf16  be 0x0009cf3a
ram:0009cf18  cmp 0x5,r12
ram:0009cf1a  be 0x0009cf3a
ram:0009cf1c  movea 0xff,r0,r18
ram:0009cf20  cmp r18,r12
ram:0009cf22  bne 0x0009cf2c
ram:0009cf24  mov r11,r6
ram:0009cf26  jarl 0x0009cd9a,lp
ram:0009cf2a  br 0x0009cf3a
ram:0009cf2c  LAB_ram_0009cf2c: mov r11,r6
ram:0009cf2e  mov r10,r16
ram:0009cf30  mov r16,r7
ram:0009cf32  jarl 0x0008f572,lp
ram:0009cf36  mov r10,r11
ram:0009cf38  mov r11,r29
ram:0009cf3a  LAB_ram_0009cf3a: mov r29,r15
ram:0009cf3c  mov r15,r11
ram:0009cf3e  zxb r11
ram:0009cf40  LAB_ram_0009cf40: mov r11,r10
ram:0009cf42  ld.w 0x4[sp],lp
ram:0009cf46  ld.w 0x0[sp],r29
ram:0009cf4a  add 0x8,sp
ram:0009cf4c  jmp [lp]
*/
