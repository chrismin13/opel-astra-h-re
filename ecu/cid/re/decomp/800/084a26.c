// CCcMessage_StoreError @ ram:00084a26  (82 bytes)

/* Sets the EEPROM bit 0xDB-0xE1 and the healing counter to 20 */

void CCcMessage_StoreError(undefined1 *param_1)

{
  int iVar1;
  byte bStack_a;
  undefined1 uStack_9;
  
  iVar1 = CCcMessage_GetTestBitPlace(*param_1,&bStack_a);
  if (iVar1 != 0) {
    CCheckControlMessage_SetErrorOccurred(bStack_a + 0xdb,uStack_9,1);
    param_1[0x11] = 0x14;
  }
  return;
}


/* ---- disassembly ----
ram:00084a26  add -0xc,sp
ram:00084a28  st.w lp,0x8[sp]
ram:00084a2c  st.w r29,0x4[sp]
ram:00084a30  mov r6,r29
ram:00084a32  ld.bu 0x0[r29],r17
ram:00084a36  mov r17,r6
ram:00084a38  movea 0x2,sp,r7
ram:00084a3c  jarl 0x00085902,lp
ram:00084a40  cmp r0,r10
ram:00084a42  be 0x00084a6c
ram:00084a44  ld.bu 0x2[sp],r16
ram:00084a48  addi 0xdb,r16,r15
ram:00084a4c  mov r15,r14
ram:00084a4e  zxh r14
ram:00084a50  mov r14,r10
ram:00084a52  ld.bu 0x3[sp],r11
ram:00084a56  mov r10,r13
ram:00084a58  mov r13,r6
ram:00084a5a  mov r11,r12
ram:00084a5c  mov r12,r7
ram:00084a5e  mov 0x1,r8
ram:00084a60  jarl 0x00085a40,lp
ram:00084a64  movea 0x14,r0,r11
ram:00084a68  st.b r11,0x11[r29]
ram:00084a6c  LAB_ram_00084a6c: ld.w 0x8[sp],lp
ram:00084a70  ld.w 0x4[sp],r29
ram:00084a74  add 0xc,sp
ram:00084a76  jmp [lp]
*/
