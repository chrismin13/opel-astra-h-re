// CCcMessage_Heal @ ram:00085526  (102 bytes)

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
ram:00085526  add -0xc,sp
ram:00085528  st.w lp,0x8[sp]
ram:0008552c  st.w r29,0x4[sp]
ram:00085530  mov r6,r29
ram:00085532  zxb r7
ram:00085534  mov r7,r17
ram:00085536  cmp r0,r17
ram:00085538  be 0x00085580
ram:0008553a  ld.bu 0x0[r29],r16
ram:0008553e  mov r16,r6
ram:00085540  movea 0x2,sp,r7
ram:00085544  jarl 0x000863b0,lp
ram:00085548  cmp r0,r10
ram:0008554a  be 0x00085580
ram:0008554c  ld.bu 0x11[r29],r15
ram:00085550  cmp r0,r15
ram:00085552  bne 0x00085576
ram:00085554  ld.bu 0x2[sp],r14
ram:00085558  addi 0xdb,r14,r13
ram:0008555c  mov r13,r12
ram:0008555e  zxh r12
ram:00085560  mov r12,r10
ram:00085562  ld.bu 0x3[sp],r12
ram:00085566  mov r10,r11
ram:00085568  mov r11,r6
ram:0008556a  mov r12,r10
ram:0008556c  mov r10,r7
ram:0008556e  mov 0x0,r8
ram:00085570  jarl 0x000864ee,lp
ram:00085574  br 0x00085580
ram:00085576  LAB_ram_00085576: ld.bu 0x11[r29],r17
ram:0008557a  add -0x1,r17
ram:0008557c  st.b r17,0x11[r29]
ram:00085580  LAB_ram_00085580: ld.w 0x8[sp],lp
ram:00085584  ld.w 0x4[sp],r29
ram:00085588  add 0xc,sp
ram:0008558a  jmp [lp]
*/
