// FUN_ram_00065fe2 @ ram:00065fe2  (168 bytes)

void FUN_ram_00065fe2(int param_1,undefined4 param_2,int param_3)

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
        FUN_ram_00065ecc(iVar2 + 4,iVar2,((uVar3 - iVar5) + -1) * 4);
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
ram:00065fe2  addi -0x1c,sp,sp
ram:00065fe6  st.w lp,0x18[sp]
ram:00065fea  st.w r24,0x14[sp]
ram:00065fee  st.w r25,0x10[sp]
ram:00065ff2  st.w r26,0xc[sp]
ram:00065ff6  st.w r27,0x8[sp]
ram:00065ffa  st.w r28,0x4[sp]
ram:00065ffe  st.w r29,0x0[sp]
ram:00066002  mov r6,r29
ram:00066004  ld.hu 0x64[r29],r17
ram:00066008  mov r8,r24
ram:0006600a  mov r7,r25
ram:0006600c  cmp 0xd,r17
ram:0006600e  bnc 0x00066068
ram:00066010  mov 0x0,r26
ram:00066012  mov 0x0,r28
ram:00066014  br 0x00066048
ram:00066016  LAB_ram_00066016: mov r28,r27
ram:00066018  shl 0x2,r27
ram:0006601a  mov r27,r15
ram:0006601c  add r29,r15
ram:0006601e  ld.w 0x30[r15],r13
ram:00066022  cmp r13,r24
ram:00066024  bne 0x00066044
ram:00066026  mov 0x1,r26
ram:00066028  movea 0x30,r29,r7
ram:0006602c  add r27,r7
ram:0006602e  addi 0x4,r7,r6
ram:00066032  sub r28,r16
ram:00066034  addi -0x1,r16,r8
ram:00066038  shl 0x2,r8
ram:0006603a  jarl 0x00065ecc,lp
ram:0006603e  add r29,r27
ram:00066040  st.w r25,0x30[r27]
ram:00066044  LAB_ram_00066044: add 0x1,r28
ram:00066046  sxh r28
ram:00066048  LAB_ram_00066048: ld.hu 0x64[r29],r17
ram:0006604c  mov r17,r16
ram:0006604e  cmp r16,r28
ram:00066050  blt 0x00066016
ram:00066052  cmp r0,r26
ram:00066054  bne 0x0006605e
ram:00066056  shl 0x2,r17
ram:00066058  add r29,r17
ram:0006605a  st.w r25,0x30[r17]
ram:0006605e  LAB_ram_0006605e: ld.hu 0x64[r29],r13
ram:00066062  add 0x1,r13
ram:00066064  st.h r13,0x64[r29]
ram:00066068  LAB_ram_00066068: ld.w 0x14[sp],r24
ram:0006606c  ld.w 0x10[sp],r25
ram:00066070  ld.w 0xc[sp],r26
ram:00066074  ld.w 0x8[sp],r27
ram:00066078  ld.w 0x4[sp],r28
ram:0006607c  ld.w 0x0[sp],r29
ram:00066080  ld.w 0x18[sp],lp
ram:00066084  addi 0x1c,sp,sp
ram:00066088  jmp [lp]
*/
