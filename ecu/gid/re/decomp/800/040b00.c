// FUN_ram_00040b00 @ ram:00040b00  (50 bytes)

undefined4 FUN_ram_00040b00(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  undefined4 uVar1;
  
  if (param_4 == '\0') {
    FUN_ram_000abd0e(param_2,DAT_ram_0100027c,4);
    uVar1 = 0;
  }
  else {
    uVar1 = 0x31;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00040b00  add -0x4,sp
ram:00040b02  st.w lp,0x0[sp]
ram:00040b06  mov r7,r10
ram:00040b08  zxb r9
ram:00040b0a  mov r9,r17
ram:00040b0c  cmp r0,r17
ram:00040b0e  be 0x00040b16
ram:00040b10  movea 0x31,r0,r11
ram:00040b14  br 0x00040b28
ram:00040b16  LAB_ram_00040b16: mov r10,r6
ram:00040b18  movhi 0x100,r0,r7
ram:00040b1c  ld.w 0x27c[r7],r7
ram:00040b20  mov 0x4,r8
ram:00040b22  jarl 0x000abd0e,lp
ram:00040b26  mov 0x0,r11
ram:00040b28  LAB_ram_00040b28: mov r11,r10
ram:00040b2a  ld.w 0x0[sp],lp
ram:00040b2e  add 0x4,sp
ram:00040b30  jmp [lp]
*/
