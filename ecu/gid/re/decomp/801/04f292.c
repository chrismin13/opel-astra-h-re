// FUN_ram_0004f292 @ ram:0004f292  (170 bytes)

void FUN_ram_0004f292(int param_1,undefined4 param_2,int param_3)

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
        FUN_ram_0004f17c(iVar2 + 4,iVar2,((uVar3 - iVar5) + -1) * 4);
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
ram:0004f292  addi -0x1c,sp,sp
ram:0004f296  st.w lp,0x18[sp]
ram:0004f29a  st.w r24,0x14[sp]
ram:0004f29e  st.w r25,0x10[sp]
ram:0004f2a2  st.w r26,0xc[sp]
ram:0004f2a6  st.w r27,0x8[sp]
ram:0004f2aa  st.w r28,0x4[sp]
ram:0004f2ae  st.w r29,0x0[sp]
ram:0004f2b2  mov r6,r29
ram:0004f2b4  ld.hu 0xf8[r29],r17
ram:0004f2b8  mov r8,r24
ram:0004f2ba  mov r7,r25
ram:0004f2bc  addi -0x32,r17,r0
ram:0004f2c0  bc 0x0004f31a
ram:0004f2c2  mov 0x0,r26
ram:0004f2c4  mov 0x0,r28
ram:0004f2c6  br 0x0004f2fa
ram:0004f2c8  LAB_ram_0004f2c8: mov r28,r27
ram:0004f2ca  shl 0x2,r27
ram:0004f2cc  mov r27,r15
ram:0004f2ce  add r29,r15
ram:0004f2d0  ld.w 0x30[r15],r13
ram:0004f2d4  cmp r13,r24
ram:0004f2d6  bne 0x0004f2f6
ram:0004f2d8  mov 0x1,r26
ram:0004f2da  movea 0x30,r29,r7
ram:0004f2de  add r27,r7
ram:0004f2e0  addi 0x4,r7,r6
ram:0004f2e4  sub r28,r16
ram:0004f2e6  addi -0x1,r16,r8
ram:0004f2ea  shl 0x2,r8
ram:0004f2ec  jarl 0x0004f17c,lp
ram:0004f2f0  add r29,r27
ram:0004f2f2  st.w r25,0x30[r27]
ram:0004f2f6  LAB_ram_0004f2f6: add 0x1,r28
ram:0004f2f8  sxh r28
ram:0004f2fa  LAB_ram_0004f2fa: ld.hu 0xf8[r29],r17
ram:0004f2fe  mov r17,r16
ram:0004f300  cmp r16,r28
ram:0004f302  blt 0x0004f2c8
ram:0004f304  cmp r0,r26
ram:0004f306  bne 0x0004f310
ram:0004f308  shl 0x2,r17
ram:0004f30a  add r29,r17
ram:0004f30c  st.w r25,0x30[r17]
ram:0004f310  LAB_ram_0004f310: ld.hu 0xf8[r29],r13
ram:0004f314  add 0x1,r13
ram:0004f316  st.h r13,0xf8[r29]
ram:0004f31a  LAB_ram_0004f31a: ld.w 0x14[sp],r24
ram:0004f31e  ld.w 0x10[sp],r25
ram:0004f322  ld.w 0xc[sp],r26
ram:0004f326  ld.w 0x8[sp],r27
ram:0004f32a  ld.w 0x4[sp],r28
ram:0004f32e  ld.w 0x0[sp],r29
ram:0004f332  ld.w 0x18[sp],lp
ram:0004f336  addi 0x1c,sp,sp
ram:0004f33a  jmp [lp]
*/
