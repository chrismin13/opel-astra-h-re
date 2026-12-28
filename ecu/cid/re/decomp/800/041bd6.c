// diag2_did_C1_software_version @ ram:00041bd6  (48 bytes)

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
ram:00041bd6  add -0x4,sp
ram:00041bd8  st.w lp,0x0[sp]
ram:00041bdc  mov r7,r10
ram:00041bde  zxb r9
ram:00041be0  mov r9,r17
ram:00041be2  cmp r0,r17
ram:00041be4  be 0x00041bec
ram:00041be6  movea 0x31,r0,r11
ram:00041bea  br 0x00041bfc
ram:00041bec  LAB_ram_00041bec: mov r10,r6
ram:00041bee  mov 0x8550,r7
ram:00041bf4  mov 0xb,r8
ram:00041bf6  jarl 0x000a9e48,lp
ram:00041bfa  mov 0x0,r11
ram:00041bfc  LAB_ram_00041bfc: mov r11,r10
ram:00041bfe  ld.w 0x0[sp],lp
ram:00041c02  add 0x4,sp
ram:00041c04  jmp [lp]
*/
