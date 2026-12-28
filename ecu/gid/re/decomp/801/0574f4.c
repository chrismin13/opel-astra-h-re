// FUN_ram_000574f4 @ ram:000574f4  (168 bytes)

void FUN_ram_000574f4(int param_1,undefined4 param_2,int param_3)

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
        FUN_ram_00055278(iVar2 + 4,iVar2,((uVar3 - iVar5) + -1) * 4);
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
ram:000574f4  addi -0x1c,sp,sp
ram:000574f8  st.w lp,0x18[sp]
ram:000574fc  st.w r24,0x14[sp]
ram:00057500  st.w r25,0x10[sp]
ram:00057504  st.w r26,0xc[sp]
ram:00057508  st.w r27,0x8[sp]
ram:0005750c  st.w r28,0x4[sp]
ram:00057510  st.w r29,0x0[sp]
ram:00057514  mov r6,r29
ram:00057516  ld.hu 0x64[r29],r17
ram:0005751a  mov r8,r24
ram:0005751c  mov r7,r25
ram:0005751e  cmp 0xd,r17
ram:00057520  bnc 0x0005757a
ram:00057522  mov 0x0,r26
ram:00057524  mov 0x0,r28
ram:00057526  br 0x0005755a
ram:00057528  LAB_ram_00057528: mov r28,r27
ram:0005752a  shl 0x2,r27
ram:0005752c  mov r27,r15
ram:0005752e  add r29,r15
ram:00057530  ld.w 0x30[r15],r13
ram:00057534  cmp r13,r24
ram:00057536  bne 0x00057556
ram:00057538  mov 0x1,r26
ram:0005753a  movea 0x30,r29,r7
ram:0005753e  add r27,r7
ram:00057540  addi 0x4,r7,r6
ram:00057544  sub r28,r16
ram:00057546  addi -0x1,r16,r8
ram:0005754a  shl 0x2,r8
ram:0005754c  jarl 0x00055278,lp
ram:00057550  add r29,r27
ram:00057552  st.w r25,0x30[r27]
ram:00057556  LAB_ram_00057556: add 0x1,r28
ram:00057558  sxh r28
ram:0005755a  LAB_ram_0005755a: ld.hu 0x64[r29],r17
ram:0005755e  mov r17,r16
ram:00057560  cmp r16,r28
ram:00057562  blt 0x00057528
ram:00057564  cmp r0,r26
ram:00057566  bne 0x00057570
ram:00057568  shl 0x2,r17
ram:0005756a  add r29,r17
ram:0005756c  st.w r25,0x30[r17]
ram:00057570  LAB_ram_00057570: ld.hu 0x64[r29],r13
ram:00057574  add 0x1,r13
ram:00057576  st.h r13,0x64[r29]
ram:0005757a  LAB_ram_0005757a: ld.w 0x14[sp],r24
ram:0005757e  ld.w 0x10[sp],r25
ram:00057582  ld.w 0xc[sp],r26
ram:00057586  ld.w 0x8[sp],r27
ram:0005758a  ld.w 0x4[sp],r28
ram:0005758e  ld.w 0x0[sp],r29
ram:00057592  ld.w 0x18[sp],lp
ram:00057596  addi 0x1c,sp,sp
ram:0005759a  jmp [lp]
*/
