// dtc_count @ ram:0001e4d6  (104 bytes)

/* (mask) Number of codes with one of the status bits */

short dtc_count(byte param_1)

{
  byte bVar1;
  int iVar2;
  short sVar3;
  ushort uVar4;
  
  sVar3 = 0;
  uVar4 = 0;
  do {
    bVar1 = dtc_status(uVar4);
    if (((param_1 & bVar1) != 0) && (iVar2 = diag_feature_enabled(uVar4), iVar2 == 0)) {
      sVar3 = sVar3 + 1;
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 < 0x20);
  return sVar3;
}


/* ---- disassembly ----
ram:0001e4d6  add -0x10,sp
ram:0001e4d8  st.w lp,0xc[sp]
ram:0001e4dc  st.w r27,0x8[sp]
ram:0001e4e0  st.w r28,0x4[sp]
ram:0001e4e4  st.w r29,0x0[sp]
ram:0001e4e8  mov r6,r27
ram:0001e4ea  zxb r27
ram:0001e4ec  mov 0x0,r28
ram:0001e4ee  mov 0x0,r29
ram:0001e4f0  LAB_ram_0001e4f0: mov r29,r17
ram:0001e4f2  mov r17,r6
ram:0001e4f4  jarl 0x0001e44c,lp
ram:0001e4f8  mov r10,r12
ram:0001e4fa  mov r27,r11
ram:0001e4fc  and r12,r11
ram:0001e4fe  cmp r0,r11
ram:0001e500  be 0x0001e514
ram:0001e502  mov r29,r16
ram:0001e504  mov r16,r6
ram:0001e506  jarl 0x0003e740,lp
ram:0001e50a  mov r10,r11
ram:0001e50c  cmp r0,r11
ram:0001e50e  bne 0x0001e514
ram:0001e510  add 0x1,r28
ram:0001e512  zxh r28
ram:0001e514  LAB_ram_0001e514: add 0x1,r29
ram:0001e516  zxh r29
ram:0001e518  mov r29,r15
ram:0001e51a  addi -0x20,r15,r0
ram:0001e51e  bnc 0x0001e4f0
ram:0001e520  mov r28,r14
ram:0001e522  mov r14,r11
ram:0001e524  zxh r11
ram:0001e526  mov r11,r10
ram:0001e528  ld.w 0xc[sp],lp
ram:0001e52c  ld.w 0x0[sp],r29
ram:0001e530  ld.w 0x4[sp],r28
ram:0001e534  ld.w 0x8[sp],r27
ram:0001e538  addi 0x10,sp,sp
ram:0001e53c  jmp [lp]
*/
