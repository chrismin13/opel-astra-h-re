// CCheckControlMessage_SetErrorOccurred @ ram:000864ee  (196 bytes)

/* Sets or clears a stored error bit in EEPROM 0xDB-0xE1 */

uint CCheckControlMessage_SetErrorOccurred(undefined2 param_1,byte param_2,char param_3)

{
  uint uVar1;
  int iVar2;
  byte bStack_15;
  
  uVar1 = CCcMessage_ReadEepromMasked(param_1,0xff,&bStack_15);
  if (uVar1 != 0) {
    if (param_3 == '\0') {
      bStack_15 = bStack_15 & ~param_2;
    }
    else {
      bStack_15 = bStack_15 | param_2;
    }
    iVar2 = eeprom_write(param_1,&bStack_15,1);
    if (iVar2 == 0) {
      if (DAT_ram_010827ed == '\0') {
        log_begin(0x10,1);
        log_printf("CCheckControlMessage::SetErrorOccurred() failed EEPROM write!");
        DAT_ram_010827ed = '\x01';
      }
      uVar1 = 0;
    }
  }
  return uVar1 & 0xff;
}


/* ---- disassembly ----
ram:000864ee  addi -0x18,sp,sp
ram:000864f2  st.w lp,0x14[sp]
ram:000864f6  st.w r26,0x10[sp]
ram:000864fa  st.w r27,0xc[sp]
ram:000864fe  st.w r28,0x8[sp]
ram:00086502  st.w r29,0x4[sp]
ram:00086506  mov r6,r29
ram:00086508  zxh r29
ram:0008650a  mov r7,r28
ram:0008650c  zxb r28
ram:0008650e  mov r8,r26
ram:00086510  zxb r26
ram:00086512  mov r29,r17
ram:00086514  mov r17,r6
ram:00086516  movea 0xff,r0,r7
ram:0008651a  movea 0x3,sp,r8
ram:0008651e  jarl 0x00086404,lp
ram:00086522  mov r10,r11
ram:00086524  mov r11,r27
ram:00086526  mov r27,r16
ram:00086528  cmp r0,r16
ram:0008652a  be 0x00086590
ram:0008652c  mov r26,r15
ram:0008652e  cmp r0,r15
ram:00086530  be 0x00086542
ram:00086532  mov r28,r14
ram:00086534  mov r14,r13
ram:00086536  ld.bu 0x3[sp],r12
ram:0008653a  or r13,r12
ram:0008653c  st.b r12,0x3[sp]
ram:00086540  br 0x00086550
ram:00086542  LAB_ram_00086542: mov r28,r11
ram:00086544  not r11,r10
ram:00086546  ld.bu 0x3[sp],r17
ram:0008654a  and r10,r17
ram:0008654c  st.b r17,0x3[sp]
ram:00086550  LAB_ram_00086550: mov r29,r16
ram:00086552  mov r16,r6
ram:00086554  movea 0x3,sp,r7
ram:00086558  mov 0x1,r8
ram:0008655a  jarl 0x00069156,lp
ram:0008655e  mov r10,r11
ram:00086560  cmp r0,r11
ram:00086562  bne 0x00086590
ram:00086564  movhi 0x108,r0,r15
ram:00086568  ld.bu 0x27ed[r15],r15
ram:0008656c  cmp r0,r15
ram:0008656e  bne 0x0008658e
ram:00086570  movea 0x10,r0,r6
ram:00086574  mov 0x1,r7
ram:00086576  jarl 0x0002e1e8,lp
ram:0008657a  mov 0xd5018,r6
ram:00086580  jarl 0x0002e230,lp
ram:00086584  mov 0x1,r14
ram:00086586  movhi 0x108,r0,r1
ram:0008658a  st.b r14,0x27ed[r1]
ram:0008658e  LAB_ram_0008658e: mov 0x0,r27
ram:00086590  LAB_ram_00086590: mov r27,r13
ram:00086592  mov r13,r11
ram:00086594  zxb r11
ram:00086596  mov r11,r10
ram:00086598  ld.w 0x14[sp],lp
ram:0008659c  ld.w 0x4[sp],r29
ram:000865a0  ld.w 0x8[sp],r28
ram:000865a4  ld.w 0xc[sp],r27
ram:000865a8  ld.w 0x10[sp],r26
ram:000865ac  addi 0x18,sp,sp
ram:000865b0  jmp [lp]
*/
