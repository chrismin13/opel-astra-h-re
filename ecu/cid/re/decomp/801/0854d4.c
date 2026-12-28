// CCcMessage_StoreError @ ram:000854d4  (82 bytes)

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
ram:000854d4  add -0xc,sp
ram:000854d6  st.w lp,0x8[sp]
ram:000854da  st.w r29,0x4[sp]
ram:000854de  mov r6,r29
ram:000854e0  ld.bu 0x0[r29],r17
ram:000854e4  mov r17,r6
ram:000854e6  movea 0x2,sp,r7
ram:000854ea  jarl 0x000863b0,lp
ram:000854ee  cmp r0,r10
ram:000854f0  be 0x0008551a
ram:000854f2  ld.bu 0x2[sp],r16
ram:000854f6  addi 0xdb,r16,r15
ram:000854fa  mov r15,r14
ram:000854fc  zxh r14
ram:000854fe  mov r14,r10
ram:00085500  ld.bu 0x3[sp],r11
ram:00085504  mov r10,r13
ram:00085506  mov r13,r6
ram:00085508  mov r11,r12
ram:0008550a  mov r12,r7
ram:0008550c  mov 0x1,r8
ram:0008550e  jarl 0x000864ee,lp
ram:00085512  movea 0x14,r0,r11
ram:00085516  st.b r11,0x11[r29]
ram:0008551a  LAB_ram_0008551a: ld.w 0x8[sp],lp
ram:0008551e  ld.w 0x4[sp],r29
ram:00085522  add 0xc,sp
ram:00085524  jmp [lp]
*/
