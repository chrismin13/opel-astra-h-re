// FUN_ram_0005aed0 @ ram:0005aed0  (170 bytes)

void FUN_ram_0005aed0(int param_1,undefined4 param_2,int param_3)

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
        FUN_ram_0005adba(iVar2 + 4,iVar2,((uVar3 - iVar5) + -1) * 4);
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
ram:0005aed0  addi -0x1c,sp,sp
ram:0005aed4  st.w lp,0x18[sp]
ram:0005aed8  st.w r24,0x14[sp]
ram:0005aedc  st.w r25,0x10[sp]
ram:0005aee0  st.w r26,0xc[sp]
ram:0005aee4  st.w r27,0x8[sp]
ram:0005aee8  st.w r28,0x4[sp]
ram:0005aeec  st.w r29,0x0[sp]
ram:0005aef0  mov r6,r29
ram:0005aef2  ld.hu 0xf8[r29],r17
ram:0005aef6  mov r8,r24
ram:0005aef8  mov r7,r25
ram:0005aefa  addi -0x32,r17,r0
ram:0005aefe  bc 0x0005af58
ram:0005af00  mov 0x0,r26
ram:0005af02  mov 0x0,r28
ram:0005af04  br 0x0005af38
ram:0005af06  LAB_ram_0005af06: mov r28,r27
ram:0005af08  shl 0x2,r27
ram:0005af0a  mov r27,r15
ram:0005af0c  add r29,r15
ram:0005af0e  ld.w 0x30[r15],r13
ram:0005af12  cmp r13,r24
ram:0005af14  bne 0x0005af34
ram:0005af16  mov 0x1,r26
ram:0005af18  movea 0x30,r29,r7
ram:0005af1c  add r27,r7
ram:0005af1e  addi 0x4,r7,r6
ram:0005af22  sub r28,r16
ram:0005af24  addi -0x1,r16,r8
ram:0005af28  shl 0x2,r8
ram:0005af2a  jarl 0x0005adba,lp
ram:0005af2e  add r29,r27
ram:0005af30  st.w r25,0x30[r27]
ram:0005af34  LAB_ram_0005af34: add 0x1,r28
ram:0005af36  sxh r28
ram:0005af38  LAB_ram_0005af38: ld.hu 0xf8[r29],r17
ram:0005af3c  mov r17,r16
ram:0005af3e  cmp r16,r28
ram:0005af40  blt 0x0005af06
ram:0005af42  cmp r0,r26
ram:0005af44  bne 0x0005af4e
ram:0005af46  shl 0x2,r17
ram:0005af48  add r29,r17
ram:0005af4a  st.w r25,0x30[r17]
ram:0005af4e  LAB_ram_0005af4e: ld.hu 0xf8[r29],r13
ram:0005af52  add 0x1,r13
ram:0005af54  st.h r13,0xf8[r29]
ram:0005af58  LAB_ram_0005af58: ld.w 0x14[sp],r24
ram:0005af5c  ld.w 0x10[sp],r25
ram:0005af60  ld.w 0xc[sp],r26
ram:0005af64  ld.w 0x8[sp],r27
ram:0005af68  ld.w 0x4[sp],r28
ram:0005af6c  ld.w 0x0[sp],r29
ram:0005af70  ld.w 0x18[sp],lp
ram:0005af74  addi 0x1c,sp,sp
ram:0005af78  jmp [lp]
*/
