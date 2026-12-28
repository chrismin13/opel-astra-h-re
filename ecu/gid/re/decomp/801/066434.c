// FUN_ram_00066434 @ ram:00066434  (130 bytes)

undefined4 FUN_ram_00066434(undefined4 param_1,char *param_2,uint param_3,char param_4)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  if ((((3 < (param_3 & 0xffff)) &&
       (bVar1 = param_2[3], CONCAT11(param_2[1],param_2[2]) + 3 <= (param_3 & 0xffff))) &&
      (*param_2 == '\x12')) &&
     ((uVar2 = FUN_ram_0003d794(&DAT_ram_010084f4), bVar1 == uVar2 && (param_4 == param_2[4])))) {
    uVar3 = 1;
  }
  return uVar3;
}


/* ---- disassembly ----
ram:00066434  addi -0x14,sp,sp
ram:00066438  st.w lp,0x10[sp]
ram:0006643c  st.w r26,0xc[sp]
ram:00066440  st.w r27,0x8[sp]
ram:00066444  st.w r28,0x4[sp]
ram:00066448  st.w r29,0x0[sp]
ram:0006644c  mov r7,r29
ram:0006644e  zxh r8
ram:00066450  mov r9,r28
ram:00066452  zxb r28
ram:00066454  mov 0x0,r27
ram:00066456  cmp 0x4,r8
ram:00066458  bc 0x00066498
ram:0006645a  ld.bu 0x1[r29],r16
ram:0006645e  ld.bu 0x2[r29],r14
ram:00066462  shl 0x8,r16
ram:00066464  ld.bu 0x3[r29],r12
ram:00066468  or r16,r14
ram:0006646a  zxh r14
ram:0006646c  addi 0x3,r14,r11
ram:00066470  cmp r8,r11
ram:00066472  bgt 0x00066498
ram:00066474  ld.bu 0x0[r29],r17
ram:00066478  addi -0x12,r17,r0
ram:0006647c  bne 0x00066498
ram:0006647e  mov r12,r26
ram:00066480  mov 0x10084f4,r6
ram:00066486  jarl 0x0003d794,lp
ram:0006648a  cmp r10,r26
ram:0006648c  bne 0x00066498
ram:0006648e  ld.bu 0x4[r29],r15
ram:00066492  cmp r15,r28
ram:00066494  bne 0x00066498
ram:00066496  mov 0x1,r27
ram:00066498  LAB_ram_00066498: mov r27,r10
ram:0006649a  ld.w 0x4[sp],r28
ram:0006649e  ld.w 0x10[sp],lp
ram:000664a2  ld.w 0x0[sp],r29
ram:000664a6  ld.w 0x8[sp],r27
ram:000664aa  ld.w 0xc[sp],r26
ram:000664ae  zxb r10
ram:000664b0  addi 0x14,sp,sp
ram:000664b4  jmp [lp]
*/
