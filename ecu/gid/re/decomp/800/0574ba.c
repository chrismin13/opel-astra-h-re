// FUN_ram_000574ba @ ram:000574ba  (168 bytes)

void FUN_ram_000574ba(int param_1,undefined4 param_2,int param_3)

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
        FUN_ram_0005523e(iVar2 + 4,iVar2,((uVar3 - iVar5) + -1) * 4);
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
ram:000574ba  addi -0x1c,sp,sp
ram:000574be  st.w lp,0x18[sp]
ram:000574c2  st.w r24,0x14[sp]
ram:000574c6  st.w r25,0x10[sp]
ram:000574ca  st.w r26,0xc[sp]
ram:000574ce  st.w r27,0x8[sp]
ram:000574d2  st.w r28,0x4[sp]
ram:000574d6  st.w r29,0x0[sp]
ram:000574da  mov r6,r29
ram:000574dc  ld.hu 0x64[r29],r17
ram:000574e0  mov r8,r24
ram:000574e2  mov r7,r25
ram:000574e4  cmp 0xd,r17
ram:000574e6  bnc 0x00057540
ram:000574e8  mov 0x0,r26
ram:000574ea  mov 0x0,r28
ram:000574ec  br 0x00057520
ram:000574ee  LAB_ram_000574ee: mov r28,r27
ram:000574f0  shl 0x2,r27
ram:000574f2  mov r27,r15
ram:000574f4  add r29,r15
ram:000574f6  ld.w 0x30[r15],r13
ram:000574fa  cmp r13,r24
ram:000574fc  bne 0x0005751c
ram:000574fe  mov 0x1,r26
ram:00057500  movea 0x30,r29,r7
ram:00057504  add r27,r7
ram:00057506  addi 0x4,r7,r6
ram:0005750a  sub r28,r16
ram:0005750c  addi -0x1,r16,r8
ram:00057510  shl 0x2,r8
ram:00057512  jarl 0x0005523e,lp
ram:00057516  add r29,r27
ram:00057518  st.w r25,0x30[r27]
ram:0005751c  LAB_ram_0005751c: add 0x1,r28
ram:0005751e  sxh r28
ram:00057520  LAB_ram_00057520: ld.hu 0x64[r29],r17
ram:00057524  mov r17,r16
ram:00057526  cmp r16,r28
ram:00057528  blt 0x000574ee
ram:0005752a  cmp r0,r26
ram:0005752c  bne 0x00057536
ram:0005752e  shl 0x2,r17
ram:00057530  add r29,r17
ram:00057532  st.w r25,0x30[r17]
ram:00057536  LAB_ram_00057536: ld.hu 0x64[r29],r13
ram:0005753a  add 0x1,r13
ram:0005753c  st.h r13,0x64[r29]
ram:00057540  LAB_ram_00057540: ld.w 0x14[sp],r24
ram:00057544  ld.w 0x10[sp],r25
ram:00057548  ld.w 0xc[sp],r26
ram:0005754c  ld.w 0x8[sp],r27
ram:00057550  ld.w 0x4[sp],r28
ram:00057554  ld.w 0x0[sp],r29
ram:00057558  ld.w 0x18[sp],lp
ram:0005755c  addi 0x1c,sp,sp
ram:00057560  jmp [lp]
*/
