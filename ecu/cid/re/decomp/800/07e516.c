// CTimerPage_PrintDays @ ram:0007e516  (98 bytes)

/* %d and a space */

undefined1 CTimerPage_PrintDays(undefined4 param_1,int param_2,undefined4 param_3,uint param_4)

{
  undefined1 uVar1;
  uint uVar2;
  undefined1 auStack_38 [44];
  
  uVar2 = sprintf(auStack_38,&PTR_DAT_ram_00206425_ram_000d1784,*(undefined2 *)(param_2 + 4));
  if ((param_4 & 0xff) * 2 < (uVar2 & 0xff)) {
    uVar1 = 0;
  }
  else {
    uVar1 = ascii_to_ucs2(param_3,auStack_38);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0007e516  addi -0x38,sp,sp
ram:0007e51a  st.w lp,0x34[sp]
ram:0007e51e  st.w r28,0x30[sp]
ram:0007e522  st.w r29,0x2c[sp]
ram:0007e526  mov r7,r10
ram:0007e528  mov r8,r28
ram:0007e52a  mov r9,r29
ram:0007e52c  zxb r29
ram:0007e52e  movea 0x0,sp,r6
ram:0007e532  ld.hu 0x4[r10],r17
ram:0007e536  mov r17,r8
ram:0007e538  mov 0xd1784,r7
ram:0007e53e  jarl 0x000b7532,lp
ram:0007e542  mov r10,r11
ram:0007e544  zxb r11
ram:0007e546  mov r29,r15
ram:0007e548  shl 0x1,r15
ram:0007e54a  mov r15,r16
ram:0007e54c  mov r11,r14
ram:0007e54e  cmp r14,r16
ram:0007e550  blt 0x0007e562
ram:0007e552  mov r28,r6
ram:0007e554  movea 0x0,sp,r7
ram:0007e558  jarl 0x00038436,lp
ram:0007e55c  mov r10,r11
ram:0007e55e  zxb r11
ram:0007e560  br 0x0007e564
ram:0007e562  LAB_ram_0007e562: mov 0x0,r11
ram:0007e564  LAB_ram_0007e564: mov r11,r10
ram:0007e566  ld.w 0x34[sp],lp
ram:0007e56a  ld.w 0x2c[sp],r29
ram:0007e56e  ld.w 0x30[sp],r28
ram:0007e572  addi 0x38,sp,sp
ram:0007e576  jmp [lp]
*/
