// CCcMessage_Heal @ ram:00084a78  (102 bytes)

/* Counter - 1 per ignition cycle without the error, bit cleared at 0 */

void CCcMessage_Heal(undefined1 *param_1,char param_2)

{
  int iVar1;
  byte bStack_a;
  undefined1 uStack_9;
  
  if ((param_2 != '\0') && (iVar1 = CCcMessage_GetTestBitPlace(*param_1,&bStack_a), iVar1 != 0)) {
    if (param_1[0x11] == '\0') {
      CCheckControlMessage_SetErrorOccurred(bStack_a + 0xdb,uStack_9,0);
    }
    else {
      param_1[0x11] = param_1[0x11] + -1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:00084a78  add -0xc,sp
ram:00084a7a  st.w lp,0x8[sp]
ram:00084a7e  st.w r29,0x4[sp]
ram:00084a82  mov r6,r29
ram:00084a84  zxb r7
ram:00084a86  mov r7,r17
ram:00084a88  cmp r0,r17
ram:00084a8a  be 0x00084ad2
ram:00084a8c  ld.bu 0x0[r29],r16
ram:00084a90  mov r16,r6
ram:00084a92  movea 0x2,sp,r7
ram:00084a96  jarl 0x00085902,lp
ram:00084a9a  cmp r0,r10
ram:00084a9c  be 0x00084ad2
ram:00084a9e  ld.bu 0x11[r29],r15
ram:00084aa2  cmp r0,r15
ram:00084aa4  bne 0x00084ac8
ram:00084aa6  ld.bu 0x2[sp],r14
ram:00084aaa  addi 0xdb,r14,r13
ram:00084aae  mov r13,r12
ram:00084ab0  zxh r12
ram:00084ab2  mov r12,r10
ram:00084ab4  ld.bu 0x3[sp],r12
ram:00084ab8  mov r10,r11
ram:00084aba  mov r11,r6
ram:00084abc  mov r12,r10
ram:00084abe  mov r10,r7
ram:00084ac0  mov 0x0,r8
ram:00084ac2  jarl 0x00085a40,lp
ram:00084ac6  br 0x00084ad2
ram:00084ac8  LAB_ram_00084ac8: ld.bu 0x11[r29],r17
ram:00084acc  add -0x1,r17
ram:00084ace  st.b r17,0x11[r29]
ram:00084ad2  LAB_ram_00084ad2: ld.w 0x8[sp],lp
ram:00084ad6  ld.w 0x4[sp],r29
ram:00084ada  add 0xc,sp
ram:00084adc  jmp [lp]
*/
