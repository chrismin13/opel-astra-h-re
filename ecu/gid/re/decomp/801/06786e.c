// FUN_ram_0006786e @ ram:0006786e  (168 bytes)

void FUN_ram_0006786e(int param_1,undefined4 param_2,int param_3)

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
        FUN_ram_00067758(iVar2 + 4,iVar2,((uVar3 - iVar5) + -1) * 4);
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
ram:0006786e  addi -0x1c,sp,sp
ram:00067872  st.w lp,0x18[sp]
ram:00067876  st.w r24,0x14[sp]
ram:0006787a  st.w r25,0x10[sp]
ram:0006787e  st.w r26,0xc[sp]
ram:00067882  st.w r27,0x8[sp]
ram:00067886  st.w r28,0x4[sp]
ram:0006788a  st.w r29,0x0[sp]
ram:0006788e  mov r6,r29
ram:00067890  ld.hu 0x64[r29],r17
ram:00067894  mov r8,r24
ram:00067896  mov r7,r25
ram:00067898  cmp 0xd,r17
ram:0006789a  bnc 0x000678f4
ram:0006789c  mov 0x0,r26
ram:0006789e  mov 0x0,r28
ram:000678a0  br 0x000678d4
ram:000678a2  LAB_ram_000678a2: mov r28,r27
ram:000678a4  shl 0x2,r27
ram:000678a6  mov r27,r15
ram:000678a8  add r29,r15
ram:000678aa  ld.w 0x30[r15],r13
ram:000678ae  cmp r13,r24
ram:000678b0  bne 0x000678d0
ram:000678b2  mov 0x1,r26
ram:000678b4  movea 0x30,r29,r7
ram:000678b8  add r27,r7
ram:000678ba  addi 0x4,r7,r6
ram:000678be  sub r28,r16
ram:000678c0  addi -0x1,r16,r8
ram:000678c4  shl 0x2,r8
ram:000678c6  jarl 0x00067758,lp
ram:000678ca  add r29,r27
ram:000678cc  st.w r25,0x30[r27]
ram:000678d0  LAB_ram_000678d0: add 0x1,r28
ram:000678d2  sxh r28
ram:000678d4  LAB_ram_000678d4: ld.hu 0x64[r29],r17
ram:000678d8  mov r17,r16
ram:000678da  cmp r16,r28
ram:000678dc  blt 0x000678a2
ram:000678de  cmp r0,r26
ram:000678e0  bne 0x000678ea
ram:000678e2  shl 0x2,r17
ram:000678e4  add r29,r17
ram:000678e6  st.w r25,0x30[r17]
ram:000678ea  LAB_ram_000678ea: ld.hu 0x64[r29],r13
ram:000678ee  add 0x1,r13
ram:000678f0  st.h r13,0x64[r29]
ram:000678f4  LAB_ram_000678f4: ld.w 0x14[sp],r24
ram:000678f8  ld.w 0x10[sp],r25
ram:000678fc  ld.w 0xc[sp],r26
ram:00067900  ld.w 0x8[sp],r27
ram:00067904  ld.w 0x4[sp],r28
ram:00067908  ld.w 0x0[sp],r29
ram:0006790c  ld.w 0x18[sp],lp
ram:00067910  addi 0x1c,sp,sp
ram:00067914  jmp [lp]
*/
