// FUN_ram_00062176 @ ram:00062176  (168 bytes)

void FUN_ram_00062176(int param_1,undefined4 param_2,int param_3)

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
        FUN_ram_00062060(iVar2 + 4,iVar2,((uVar3 - iVar5) + -1) * 4);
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
ram:00062176  addi -0x1c,sp,sp
ram:0006217a  st.w lp,0x18[sp]
ram:0006217e  st.w r24,0x14[sp]
ram:00062182  st.w r25,0x10[sp]
ram:00062186  st.w r26,0xc[sp]
ram:0006218a  st.w r27,0x8[sp]
ram:0006218e  st.w r28,0x4[sp]
ram:00062192  st.w r29,0x0[sp]
ram:00062196  mov r6,r29
ram:00062198  ld.hu 0x64[r29],r17
ram:0006219c  mov r8,r24
ram:0006219e  mov r7,r25
ram:000621a0  cmp 0xd,r17
ram:000621a2  bnc 0x000621fc
ram:000621a4  mov 0x0,r26
ram:000621a6  mov 0x0,r28
ram:000621a8  br 0x000621dc
ram:000621aa  LAB_ram_000621aa: mov r28,r27
ram:000621ac  shl 0x2,r27
ram:000621ae  mov r27,r15
ram:000621b0  add r29,r15
ram:000621b2  ld.w 0x30[r15],r13
ram:000621b6  cmp r13,r24
ram:000621b8  bne 0x000621d8
ram:000621ba  mov 0x1,r26
ram:000621bc  movea 0x30,r29,r7
ram:000621c0  add r27,r7
ram:000621c2  addi 0x4,r7,r6
ram:000621c6  sub r28,r16
ram:000621c8  addi -0x1,r16,r8
ram:000621cc  shl 0x2,r8
ram:000621ce  jarl 0x00062060,lp
ram:000621d2  add r29,r27
ram:000621d4  st.w r25,0x30[r27]
ram:000621d8  LAB_ram_000621d8: add 0x1,r28
ram:000621da  sxh r28
ram:000621dc  LAB_ram_000621dc: ld.hu 0x64[r29],r17
ram:000621e0  mov r17,r16
ram:000621e2  cmp r16,r28
ram:000621e4  blt 0x000621aa
ram:000621e6  cmp r0,r26
ram:000621e8  bne 0x000621f2
ram:000621ea  shl 0x2,r17
ram:000621ec  add r29,r17
ram:000621ee  st.w r25,0x30[r17]
ram:000621f2  LAB_ram_000621f2: ld.hu 0x64[r29],r13
ram:000621f6  add 0x1,r13
ram:000621f8  st.h r13,0x64[r29]
ram:000621fc  LAB_ram_000621fc: ld.w 0x14[sp],r24
ram:00062200  ld.w 0x10[sp],r25
ram:00062204  ld.w 0xc[sp],r26
ram:00062208  ld.w 0x8[sp],r27
ram:0006220c  ld.w 0x4[sp],r28
ram:00062210  ld.w 0x0[sp],r29
ram:00062214  ld.w 0x18[sp],lp
ram:00062218  addi 0x1c,sp,sp
ram:0006221c  jmp [lp]
*/
