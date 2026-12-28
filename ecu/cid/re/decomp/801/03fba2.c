// did_7B_software_date @ ram:0003fba2  (62 bytes)

/* DID 7B: freeze date, slash, O or U (text of 0416B2) */

undefined4
did_7B_software_date(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_4 == '\0') {
    iVar1 = diag_software_identity(param_2);
    if (iVar1 == 0) {
      uVar2 = 0x22;
    }
  }
  else {
    uVar2 = 0x31;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0003fba2  add -0x8,sp
ram:0003fba4  st.w lp,0x4[sp]
ram:0003fba8  st.w r29,0x0[sp]
ram:0003fbac  zxb r9
ram:0003fbae  mov 0x0,r29
ram:0003fbb0  mov r9,r17
ram:0003fbb2  cmp r0,r17
ram:0003fbb4  be 0x0003fbbc
ram:0003fbb6  movea 0x31,r0,r29
ram:0003fbba  br 0x0003fbcc
ram:0003fbbc  LAB_ram_0003fbbc: mov r7,r6
ram:0003fbbe  jarl 0x00040d14,lp
ram:0003fbc2  mov r10,r11
ram:0003fbc4  cmp r0,r11
ram:0003fbc6  bne 0x0003fbcc
ram:0003fbc8  movea 0x22,r0,r29
ram:0003fbcc  LAB_ram_0003fbcc: mov r29,r16
ram:0003fbce  mov r16,r11
ram:0003fbd0  zxb r11
ram:0003fbd2  mov r11,r10
ram:0003fbd4  ld.w 0x4[sp],lp
ram:0003fbd8  ld.w 0x0[sp],r29
ram:0003fbdc  add 0x8,sp
ram:0003fbde  jmp [lp]
*/
