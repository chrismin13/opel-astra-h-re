// FUN_ram_000638da @ ram:000638da  (168 bytes)

void FUN_ram_000638da(int param_1,undefined4 param_2,int param_3)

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
        FUN_ram_000637c4(iVar2 + 4,iVar2,((uVar3 - iVar5) + -1) * 4);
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
ram:000638da  addi -0x1c,sp,sp
ram:000638de  st.w lp,0x18[sp]
ram:000638e2  st.w r24,0x14[sp]
ram:000638e6  st.w r25,0x10[sp]
ram:000638ea  st.w r26,0xc[sp]
ram:000638ee  st.w r27,0x8[sp]
ram:000638f2  st.w r28,0x4[sp]
ram:000638f6  st.w r29,0x0[sp]
ram:000638fa  mov r6,r29
ram:000638fc  ld.hu 0x64[r29],r17
ram:00063900  mov r8,r24
ram:00063902  mov r7,r25
ram:00063904  cmp 0xd,r17
ram:00063906  bnc 0x00063960
ram:00063908  mov 0x0,r26
ram:0006390a  mov 0x0,r28
ram:0006390c  br 0x00063940
ram:0006390e  LAB_ram_0006390e: mov r28,r27
ram:00063910  shl 0x2,r27
ram:00063912  mov r27,r15
ram:00063914  add r29,r15
ram:00063916  ld.w 0x30[r15],r13
ram:0006391a  cmp r13,r24
ram:0006391c  bne 0x0006393c
ram:0006391e  mov 0x1,r26
ram:00063920  movea 0x30,r29,r7
ram:00063924  add r27,r7
ram:00063926  addi 0x4,r7,r6
ram:0006392a  sub r28,r16
ram:0006392c  addi -0x1,r16,r8
ram:00063930  shl 0x2,r8
ram:00063932  jarl 0x000637c4,lp
ram:00063936  add r29,r27
ram:00063938  st.w r25,0x30[r27]
ram:0006393c  LAB_ram_0006393c: add 0x1,r28
ram:0006393e  sxh r28
ram:00063940  LAB_ram_00063940: ld.hu 0x64[r29],r17
ram:00063944  mov r17,r16
ram:00063946  cmp r16,r28
ram:00063948  blt 0x0006390e
ram:0006394a  cmp r0,r26
ram:0006394c  bne 0x00063956
ram:0006394e  shl 0x2,r17
ram:00063950  add r29,r17
ram:00063952  st.w r25,0x30[r17]
ram:00063956  LAB_ram_00063956: ld.hu 0x64[r29],r13
ram:0006395a  add 0x1,r13
ram:0006395c  st.h r13,0x64[r29]
ram:00063960  LAB_ram_00063960: ld.w 0x14[sp],r24
ram:00063964  ld.w 0x10[sp],r25
ram:00063968  ld.w 0xc[sp],r26
ram:0006396c  ld.w 0x8[sp],r27
ram:00063970  ld.w 0x4[sp],r28
ram:00063974  ld.w 0x0[sp],r29
ram:00063978  ld.w 0x18[sp],lp
ram:0006397c  addi 0x1c,sp,sp
ram:00063980  jmp [lp]
*/
