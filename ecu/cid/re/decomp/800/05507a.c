// CListBase_InsertChildBefore @ ram:0005507a  (168 bytes)

/* puts a child in front of another one in the drawing order; at most 13 children */

void CListBase_InsertChildBefore(int param_1,undefined4 param_2,int param_3)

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
        Mem_Move_e(iVar2 + 4,iVar2,((uVar3 - iVar5) + -1) * 4);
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
ram:0005507a  addi -0x1c,sp,sp
ram:0005507e  st.w lp,0x18[sp]
ram:00055082  st.w r24,0x14[sp]
ram:00055086  st.w r25,0x10[sp]
ram:0005508a  st.w r26,0xc[sp]
ram:0005508e  st.w r27,0x8[sp]
ram:00055092  st.w r28,0x4[sp]
ram:00055096  st.w r29,0x0[sp]
ram:0005509a  mov r6,r29
ram:0005509c  ld.hu 0x64[r29],r17
ram:000550a0  mov r8,r24
ram:000550a2  mov r7,r25
ram:000550a4  cmp 0xd,r17
ram:000550a6  bnc 0x00055100
ram:000550a8  mov 0x0,r26
ram:000550aa  mov 0x0,r28
ram:000550ac  br 0x000550e0
ram:000550ae  LAB_ram_000550ae: mov r28,r27
ram:000550b0  shl 0x2,r27
ram:000550b2  mov r27,r15
ram:000550b4  add r29,r15
ram:000550b6  ld.w 0x30[r15],r13
ram:000550ba  cmp r13,r24
ram:000550bc  bne 0x000550dc
ram:000550be  mov 0x1,r26
ram:000550c0  movea 0x30,r29,r7
ram:000550c4  add r27,r7
ram:000550c6  addi 0x4,r7,r6
ram:000550ca  sub r28,r16
ram:000550cc  addi -0x1,r16,r8
ram:000550d0  shl 0x2,r8
ram:000550d2  jarl 0x00052ed6,lp
ram:000550d6  add r29,r27
ram:000550d8  st.w r25,0x30[r27]
ram:000550dc  LAB_ram_000550dc: add 0x1,r28
ram:000550de  sxh r28
ram:000550e0  LAB_ram_000550e0: ld.hu 0x64[r29],r17
ram:000550e4  mov r17,r16
ram:000550e6  cmp r16,r28
ram:000550e8  blt 0x000550ae
ram:000550ea  cmp r0,r26
ram:000550ec  bne 0x000550f6
ram:000550ee  shl 0x2,r17
ram:000550f0  add r29,r17
ram:000550f2  st.w r25,0x30[r17]
ram:000550f6  LAB_ram_000550f6: ld.hu 0x64[r29],r13
ram:000550fa  add 0x1,r13
ram:000550fc  st.h r13,0x64[r29]
ram:00055100  LAB_ram_00055100: ld.w 0x14[sp],r24
ram:00055104  ld.w 0x10[sp],r25
ram:00055108  ld.w 0xc[sp],r26
ram:0005510c  ld.w 0x8[sp],r27
ram:00055110  ld.w 0x4[sp],r28
ram:00055114  ld.w 0x0[sp],r29
ram:00055118  ld.w 0x18[sp],lp
ram:0005511c  addi 0x1c,sp,sp
ram:00055120  jmp [lp]
*/
