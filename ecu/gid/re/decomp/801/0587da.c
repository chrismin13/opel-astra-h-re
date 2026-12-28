// FUN_ram_000587da @ ram:000587da  (170 bytes)

void FUN_ram_000587da(int param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  if (*(ushort *)(param_1 + 0xf8) < 0x32) {
    bVar1 = false;
    for (iVar5 = 0; uVar3 = (uint)*(ushort *)(param_1 + 0xf8), iVar5 < (int)uVar3;
        iVar5 = (int)(short)((short)iVar5 + 1)) {
      iVar4 = iVar5 * 4;
      if (param_3 == *(int *)(iVar4 + param_1 + 0x30)) {
        bVar1 = true;
        iVar2 = param_1 + 0x30 + iVar4;
        FUN_ram_000586c4(iVar2 + 4,iVar2,((uVar3 - iVar5) + -1) * 4);
        *(undefined4 *)(iVar4 + param_1 + 0x30) = param_2;
      }
    }
    if (!bVar1) {
      *(undefined4 *)(uVar3 * 4 + param_1 + 0x30) = param_2;
    }
    *(short *)(param_1 + 0xf8) = *(short *)(param_1 + 0xf8) + 1;
  }
  return;
}


/* ---- disassembly ----
ram:000587da  addi -0x1c,sp,sp
ram:000587de  st.w lp,0x18[sp]
ram:000587e2  st.w r24,0x14[sp]
ram:000587e6  st.w r25,0x10[sp]
ram:000587ea  st.w r26,0xc[sp]
ram:000587ee  st.w r27,0x8[sp]
ram:000587f2  st.w r28,0x4[sp]
ram:000587f6  st.w r29,0x0[sp]
ram:000587fa  mov r6,r29
ram:000587fc  ld.hu 0xf8[r29],r17
ram:00058800  mov r8,r24
ram:00058802  mov r7,r25
ram:00058804  addi -0x32,r17,r0
ram:00058808  bc 0x00058862
ram:0005880a  mov 0x0,r26
ram:0005880c  mov 0x0,r28
ram:0005880e  br 0x00058842
ram:00058810  LAB_ram_00058810: mov r28,r27
ram:00058812  shl 0x2,r27
ram:00058814  mov r27,r15
ram:00058816  add r29,r15
ram:00058818  ld.w 0x30[r15],r13
ram:0005881c  cmp r13,r24
ram:0005881e  bne 0x0005883e
ram:00058820  mov 0x1,r26
ram:00058822  movea 0x30,r29,r7
ram:00058826  add r27,r7
ram:00058828  addi 0x4,r7,r6
ram:0005882c  sub r28,r16
ram:0005882e  addi -0x1,r16,r8
ram:00058832  shl 0x2,r8
ram:00058834  jarl 0x000586c4,lp
ram:00058838  add r29,r27
ram:0005883a  st.w r25,0x30[r27]
ram:0005883e  LAB_ram_0005883e: add 0x1,r28
ram:00058840  sxh r28
ram:00058842  LAB_ram_00058842: ld.hu 0xf8[r29],r17
ram:00058846  mov r17,r16
ram:00058848  cmp r16,r28
ram:0005884a  blt 0x00058810
ram:0005884c  cmp r0,r26
ram:0005884e  bne 0x00058858
ram:00058850  shl 0x2,r17
ram:00058852  add r29,r17
ram:00058854  st.w r25,0x30[r17]
ram:00058858  LAB_ram_00058858: ld.hu 0xf8[r29],r13
ram:0005885c  add 0x1,r13
ram:0005885e  st.h r13,0xf8[r29]
ram:00058862  LAB_ram_00058862: ld.w 0x14[sp],r24
ram:00058866  ld.w 0x10[sp],r25
ram:0005886a  ld.w 0xc[sp],r26
ram:0005886e  ld.w 0x8[sp],r27
ram:00058872  ld.w 0x4[sp],r28
ram:00058876  ld.w 0x0[sp],r29
ram:0005887a  ld.w 0x18[sp],lp
ram:0005887e  addi 0x1c,sp,sp
ram:00058882  jmp [lp]
*/
