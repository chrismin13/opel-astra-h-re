// FUN_ram_00063914 @ ram:00063914  (168 bytes)

void FUN_ram_00063914(int param_1,undefined4 param_2,int param_3)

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
        FUN_ram_000637fe(iVar2 + 4,iVar2,((uVar3 - iVar5) + -1) * 4);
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
ram:00063914  addi -0x1c,sp,sp
ram:00063918  st.w lp,0x18[sp]
ram:0006391c  st.w r24,0x14[sp]
ram:00063920  st.w r25,0x10[sp]
ram:00063924  st.w r26,0xc[sp]
ram:00063928  st.w r27,0x8[sp]
ram:0006392c  st.w r28,0x4[sp]
ram:00063930  st.w r29,0x0[sp]
ram:00063934  mov r6,r29
ram:00063936  ld.hu 0x64[r29],r17
ram:0006393a  mov r8,r24
ram:0006393c  mov r7,r25
ram:0006393e  cmp 0xd,r17
ram:00063940  bnc 0x0006399a
ram:00063942  mov 0x0,r26
ram:00063944  mov 0x0,r28
ram:00063946  br 0x0006397a
ram:00063948  LAB_ram_00063948: mov r28,r27
ram:0006394a  shl 0x2,r27
ram:0006394c  mov r27,r15
ram:0006394e  add r29,r15
ram:00063950  ld.w 0x30[r15],r13
ram:00063954  cmp r13,r24
ram:00063956  bne 0x00063976
ram:00063958  mov 0x1,r26
ram:0006395a  movea 0x30,r29,r7
ram:0006395e  add r27,r7
ram:00063960  addi 0x4,r7,r6
ram:00063964  sub r28,r16
ram:00063966  addi -0x1,r16,r8
ram:0006396a  shl 0x2,r8
ram:0006396c  jarl 0x000637fe,lp
ram:00063970  add r29,r27
ram:00063972  st.w r25,0x30[r27]
ram:00063976  LAB_ram_00063976: add 0x1,r28
ram:00063978  sxh r28
ram:0006397a  LAB_ram_0006397a: ld.hu 0x64[r29],r17
ram:0006397e  mov r17,r16
ram:00063980  cmp r16,r28
ram:00063982  blt 0x00063948
ram:00063984  cmp r0,r26
ram:00063986  bne 0x00063990
ram:00063988  shl 0x2,r17
ram:0006398a  add r29,r17
ram:0006398c  st.w r25,0x30[r17]
ram:00063990  LAB_ram_00063990: ld.hu 0x64[r29],r13
ram:00063994  add 0x1,r13
ram:00063996  st.h r13,0x64[r29]
ram:0006399a  LAB_ram_0006399a: ld.w 0x14[sp],r24
ram:0006399e  ld.w 0x10[sp],r25
ram:000639a2  ld.w 0xc[sp],r26
ram:000639a6  ld.w 0x8[sp],r27
ram:000639aa  ld.w 0x4[sp],r28
ram:000639ae  ld.w 0x0[sp],r29
ram:000639b2  ld.w 0x18[sp],lp
ram:000639b6  addi 0x1c,sp,sp
ram:000639ba  jmp [lp]
*/
