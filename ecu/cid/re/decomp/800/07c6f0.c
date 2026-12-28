// CTestPageOat_GetIceFlags @ ram:0007c6f0  (118 bytes)

/* Enable, active, acknowledged */

void CTestPageOat_GetIceFlags
               (undefined4 param_1,byte *param_2,undefined1 *param_3,undefined1 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  byte bStack_11;
  
  uVar1 = FuBC_get();
  iVar2 = FuBC_GetOutsideTemperature(uVar1);
  *param_3 = *(undefined1 *)(iVar2 + 0x68);
  *param_4 = *(undefined1 *)(iVar2 + 0x69);
  iVar2 = eeprom_read(0x15,&bStack_11,1);
  if (iVar2 == 2) {
    *param_2 = bStack_11 >> 5 & 1;
  }
  else {
    *param_2 = 0;
  }
  return;
}


/* ---- disassembly ----
ram:0007c6f0  addi -0x14,sp,sp
ram:0007c6f4  st.w lp,0x10[sp]
ram:0007c6f8  st.w r27,0xc[sp]
ram:0007c6fc  st.w r28,0x8[sp]
ram:0007c700  st.w r29,0x4[sp]
ram:0007c704  mov r7,r29
ram:0007c706  mov r8,r28
ram:0007c708  mov r9,r27
ram:0007c70a  jarl 0x00071a1c,lp
ram:0007c70e  mov r10,r6
ram:0007c710  jarl 0x00072fc8,lp
ram:0007c714  ld.bu 0x68[r10],r17
ram:0007c718  st.b r17,0x0[r28]
ram:0007c71c  ld.bu 0x69[r10],r16
ram:0007c720  st.b r16,0x0[r27]
ram:0007c724  movea 0x15,r0,r6
ram:0007c728  movea 0x3,sp,r7
ram:0007c72c  mov 0x1,r8
ram:0007c72e  jarl 0x00069348,lp
ram:0007c732  cmp 0x2,r10
ram:0007c734  bne 0x0007c74c
ram:0007c736  ld.bu 0x3[sp],r15
ram:0007c73a  mov r15,r14
ram:0007c73c  shr 0x5,r14
ram:0007c73e  andi 0x1,r14,r13
ram:0007c742  mov r13,r12
ram:0007c744  zxb r12
ram:0007c746  st.b r12,0x0[r29]
ram:0007c74a  br 0x0007c750
ram:0007c74c  LAB_ram_0007c74c: st.b r0,0x0[r29]
ram:0007c750  LAB_ram_0007c750: ld.w 0x10[sp],lp
ram:0007c754  ld.w 0x4[sp],r29
ram:0007c758  ld.w 0x8[sp],r28
ram:0007c75c  ld.w 0xc[sp],r27
ram:0007c760  addi 0x14,sp,sp
ram:0007c764  jmp [lp]
*/
