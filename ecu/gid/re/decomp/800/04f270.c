// FUN_ram_0004f270 @ ram:0004f270  (170 bytes)

void FUN_ram_0004f270(int param_1,undefined4 param_2,int param_3)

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
        FUN_ram_0004f15a(iVar2 + 4,iVar2,((uVar3 - iVar5) + -1) * 4);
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
ram:0004f270  addi -0x1c,sp,sp
ram:0004f274  st.w lp,0x18[sp]
ram:0004f278  st.w r24,0x14[sp]
ram:0004f27c  st.w r25,0x10[sp]
ram:0004f280  st.w r26,0xc[sp]
ram:0004f284  st.w r27,0x8[sp]
ram:0004f288  st.w r28,0x4[sp]
ram:0004f28c  st.w r29,0x0[sp]
ram:0004f290  mov r6,r29
ram:0004f292  ld.hu 0xf8[r29],r17
ram:0004f296  mov r8,r24
ram:0004f298  mov r7,r25
ram:0004f29a  addi -0x32,r17,r0
ram:0004f29e  bc 0x0004f2f8
ram:0004f2a0  mov 0x0,r26
ram:0004f2a2  mov 0x0,r28
ram:0004f2a4  br 0x0004f2d8
ram:0004f2a6  LAB_ram_0004f2a6: mov r28,r27
ram:0004f2a8  shl 0x2,r27
ram:0004f2aa  mov r27,r15
ram:0004f2ac  add r29,r15
ram:0004f2ae  ld.w 0x30[r15],r13
ram:0004f2b2  cmp r13,r24
ram:0004f2b4  bne 0x0004f2d4
ram:0004f2b6  mov 0x1,r26
ram:0004f2b8  movea 0x30,r29,r7
ram:0004f2bc  add r27,r7
ram:0004f2be  addi 0x4,r7,r6
ram:0004f2c2  sub r28,r16
ram:0004f2c4  addi -0x1,r16,r8
ram:0004f2c8  shl 0x2,r8
ram:0004f2ca  jarl 0x0004f15a,lp
ram:0004f2ce  add r29,r27
ram:0004f2d0  st.w r25,0x30[r27]
ram:0004f2d4  LAB_ram_0004f2d4: add 0x1,r28
ram:0004f2d6  sxh r28
ram:0004f2d8  LAB_ram_0004f2d8: ld.hu 0xf8[r29],r17
ram:0004f2dc  mov r17,r16
ram:0004f2de  cmp r16,r28
ram:0004f2e0  blt 0x0004f2a6
ram:0004f2e2  cmp r0,r26
ram:0004f2e4  bne 0x0004f2ee
ram:0004f2e6  shl 0x2,r17
ram:0004f2e8  add r29,r17
ram:0004f2ea  st.w r25,0x30[r17]
ram:0004f2ee  LAB_ram_0004f2ee: ld.hu 0xf8[r29],r13
ram:0004f2f2  add 0x1,r13
ram:0004f2f4  st.h r13,0xf8[r29]
ram:0004f2f8  LAB_ram_0004f2f8: ld.w 0x14[sp],r24
ram:0004f2fc  ld.w 0x10[sp],r25
ram:0004f300  ld.w 0xc[sp],r26
ram:0004f304  ld.w 0x8[sp],r27
ram:0004f308  ld.w 0x4[sp],r28
ram:0004f30c  ld.w 0x0[sp],r29
ram:0004f310  ld.w 0x18[sp],lp
ram:0004f314  addi 0x1c,sp,sp
ram:0004f318  jmp [lp]
*/
