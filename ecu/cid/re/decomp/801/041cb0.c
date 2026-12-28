// diag2_did_C1_software_version @ ram:00041cb0  (48 bytes)

/* Same as 040A2E */

undefined4
diag2_did_C1_software_version(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  undefined4 uVar1;
  
  if (param_4 == '\0') {
    memcpy(param_2,&DAT_ram_00008550,0xb);
    uVar1 = 0;
  }
  else {
    uVar1 = 0x31;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00041cb0  add -0x4,sp
ram:00041cb2  st.w lp,0x0[sp]
ram:00041cb6  mov r7,r10
ram:00041cb8  zxb r9
ram:00041cba  mov r9,r17
ram:00041cbc  cmp r0,r17
ram:00041cbe  be 0x00041cc6
ram:00041cc0  movea 0x31,r0,r11
ram:00041cc4  br 0x00041cd6
ram:00041cc6  LAB_ram_00041cc6: mov r10,r6
ram:00041cc8  mov 0x8550,r7
ram:00041cce  mov 0xb,r8
ram:00041cd0  jarl 0x000aacf8,lp
ram:00041cd4  mov 0x0,r11
ram:00041cd6  LAB_ram_00041cd6: mov r11,r10
ram:00041cd8  ld.w 0x0[sp],lp
ram:00041cdc  add 0x4,sp
ram:00041cde  jmp [lp]
*/
