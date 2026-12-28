// diag2_did_7B_software_date @ ram:0004196e  (62 bytes)

/* Same as 040564 */

undefined4
diag2_did_7B_software_date(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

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
ram:0004196e  add -0x8,sp
ram:00041970  st.w lp,0x4[sp]
ram:00041974  st.w r29,0x0[sp]
ram:00041978  zxb r9
ram:0004197a  mov 0x0,r29
ram:0004197c  mov r9,r17
ram:0004197e  cmp r0,r17
ram:00041980  be 0x00041988
ram:00041982  movea 0x31,r0,r29
ram:00041986  br 0x00041998
ram:00041988  LAB_ram_00041988: mov r7,r6
ram:0004198a  jarl 0x00040d14,lp
ram:0004198e  mov r10,r11
ram:00041990  cmp r0,r11
ram:00041992  bne 0x00041998
ram:00041994  movea 0x22,r0,r29
ram:00041998  LAB_ram_00041998: mov r29,r16
ram:0004199a  mov r16,r11
ram:0004199c  zxb r11
ram:0004199e  mov r11,r10
ram:000419a0  ld.w 0x4[sp],lp
ram:000419a4  ld.w 0x0[sp],r29
ram:000419a8  add 0x8,sp
ram:000419aa  jmp [lp]
*/
