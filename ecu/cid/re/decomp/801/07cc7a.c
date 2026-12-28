// CTestPageOat_GetIceFlags @ ram:0007cc7a  (118 bytes)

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
ram:0007cc7a  addi -0x14,sp,sp
ram:0007cc7e  st.w lp,0x10[sp]
ram:0007cc82  st.w r27,0xc[sp]
ram:0007cc86  st.w r28,0x8[sp]
ram:0007cc8a  st.w r29,0x4[sp]
ram:0007cc8e  mov r7,r29
ram:0007cc90  mov r8,r28
ram:0007cc92  mov r9,r27
ram:0007cc94  jarl 0x00071dc2,lp
ram:0007cc98  mov r10,r6
ram:0007cc9a  jarl 0x00073428,lp
ram:0007cc9e  ld.bu 0x68[r10],r17
ram:0007cca2  st.b r17,0x0[r28]
ram:0007cca6  ld.bu 0x69[r10],r16
ram:0007ccaa  st.b r16,0x0[r27]
ram:0007ccae  movea 0x15,r0,r6
ram:0007ccb2  movea 0x3,sp,r7
ram:0007ccb6  mov 0x1,r8
ram:0007ccb8  jarl 0x000694b0,lp
ram:0007ccbc  cmp 0x2,r10
ram:0007ccbe  bne 0x0007ccd6
ram:0007ccc0  ld.bu 0x3[sp],r15
ram:0007ccc4  mov r15,r14
ram:0007ccc6  shr 0x5,r14
ram:0007ccc8  andi 0x1,r14,r13
ram:0007cccc  mov r13,r12
ram:0007ccce  zxb r12
ram:0007ccd0  st.b r12,0x0[r29]
ram:0007ccd4  br 0x0007ccda
ram:0007ccd6  LAB_ram_0007ccd6: st.b r0,0x0[r29]
ram:0007ccda  LAB_ram_0007ccda: ld.w 0x10[sp],lp
ram:0007ccde  ld.w 0x4[sp],r29
ram:0007cce2  ld.w 0x8[sp],r28
ram:0007cce6  ld.w 0xc[sp],r27
ram:0007ccea  addi 0x14,sp,sp
ram:0007ccee  jmp [lp]
*/
