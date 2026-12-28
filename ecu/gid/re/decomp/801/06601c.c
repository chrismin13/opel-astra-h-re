// FUN_ram_0006601c @ ram:0006601c  (168 bytes)

void FUN_ram_0006601c(int param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  if (*(ushort *)(param_1 + 100) < 0xd) {
    bVar1 = false;
    for (iVar5 = 0; uVar3 = (uint)*(ushort *)(param_1 + 100), iVar5 < (int)uVar3;
        iVar5 = (int)(short)((short)iVar5 + 1)) {
      iVar4 = iVar5 * 4;
      if (param_3 == *(int *)(iVar4 + param_1 + 0x30)) {
        bVar1 = true;
        iVar2 = param_1 + 0x30 + iVar4;
        FUN_ram_00065f06(iVar2 + 4,iVar2,((uVar3 - iVar5) + -1) * 4);
        *(undefined4 *)(iVar4 + param_1 + 0x30) = param_2;
      }
    }
    if (!bVar1) {
      *(undefined4 *)(uVar3 * 4 + param_1 + 0x30) = param_2;
    }
    *(short *)(param_1 + 100) = *(short *)(param_1 + 100) + 1;
  }
  return;
}


/* ---- disassembly ----
ram:0006601c  addi -0x1c,sp,sp
ram:00066020  st.w lp,0x18[sp]
ram:00066024  st.w r24,0x14[sp]
ram:00066028  st.w r25,0x10[sp]
ram:0006602c  st.w r26,0xc[sp]
ram:00066030  st.w r27,0x8[sp]
ram:00066034  st.w r28,0x4[sp]
ram:00066038  st.w r29,0x0[sp]
ram:0006603c  mov r6,r29
ram:0006603e  ld.hu 0x64[r29],r17
ram:00066042  mov r8,r24
ram:00066044  mov r7,r25
ram:00066046  cmp 0xd,r17
ram:00066048  bnc 0x000660a2
ram:0006604a  mov 0x0,r26
ram:0006604c  mov 0x0,r28
ram:0006604e  br 0x00066082
ram:00066050  LAB_ram_00066050: mov r28,r27
ram:00066052  shl 0x2,r27
ram:00066054  mov r27,r15
ram:00066056  add r29,r15
ram:00066058  ld.w 0x30[r15],r13
ram:0006605c  cmp r13,r24
ram:0006605e  bne 0x0006607e
ram:00066060  mov 0x1,r26
ram:00066062  movea 0x30,r29,r7
ram:00066066  add r27,r7
ram:00066068  addi 0x4,r7,r6
ram:0006606c  sub r28,r16
ram:0006606e  addi -0x1,r16,r8
ram:00066072  shl 0x2,r8
ram:00066074  jarl 0x00065f06,lp
ram:00066078  add r29,r27
ram:0006607a  st.w r25,0x30[r27]
ram:0006607e  LAB_ram_0006607e: add 0x1,r28
ram:00066080  sxh r28
ram:00066082  LAB_ram_00066082: ld.hu 0x64[r29],r17
ram:00066086  mov r17,r16
ram:00066088  cmp r16,r28
ram:0006608a  blt 0x00066050
ram:0006608c  cmp r0,r26
ram:0006608e  bne 0x00066098
ram:00066090  shl 0x2,r17
ram:00066092  add r29,r17
ram:00066094  st.w r25,0x30[r17]
ram:00066098  LAB_ram_00066098: ld.hu 0x64[r29],r13
ram:0006609c  add 0x1,r13
ram:0006609e  st.h r13,0x64[r29]
ram:000660a2  LAB_ram_000660a2: ld.w 0x14[sp],r24
ram:000660a6  ld.w 0x10[sp],r25
ram:000660aa  ld.w 0xc[sp],r26
ram:000660ae  ld.w 0x8[sp],r27
ram:000660b2  ld.w 0x4[sp],r28
ram:000660b6  ld.w 0x0[sp],r29
ram:000660ba  ld.w 0x18[sp],lp
ram:000660be  addi 0x1c,sp,sp
ram:000660c2  jmp [lp]
*/
