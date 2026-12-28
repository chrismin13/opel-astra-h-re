// FUN_ram_00040a2e @ ram:00040a2e  (48 bytes)

undefined4 FUN_ram_00040a2e(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  undefined4 uVar1;
  
  if (param_4 == '\0') {
    FUN_ram_000abd0e(param_2,&sw_vers,0xb);
    uVar1 = 0;
  }
  else {
    uVar1 = 0x31;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00040a2e  add -0x4,sp
ram:00040a30  st.w lp,0x0[sp]
ram:00040a34  mov r7,r10
ram:00040a36  zxb r9
ram:00040a38  mov r9,r17
ram:00040a3a  cmp r0,r17
ram:00040a3c  be 0x00040a44
ram:00040a3e  movea 0x31,r0,r11
ram:00040a42  br 0x00040a54
ram:00040a44  LAB_ram_00040a44: mov r10,r6
ram:00040a46  mov 0x8550,r7
ram:00040a4c  mov 0xb,r8
ram:00040a4e  jarl 0x000abd0e,lp
ram:00040a52  mov 0x0,r11
ram:00040a54  LAB_ram_00040a54: mov r11,r10
ram:00040a56  ld.w 0x0[sp],lp
ram:00040a5a  add 0x4,sp
ram:00040a5c  jmp [lp]
*/
