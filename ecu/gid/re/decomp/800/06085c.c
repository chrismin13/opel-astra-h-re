// FUN_ram_0006085c @ ram:0006085c  (168 bytes)

void FUN_ram_0006085c(int param_1,undefined4 param_2,int param_3)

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
        FUN_ram_00060746(iVar2 + 4,iVar2,((uVar3 - iVar5) + -1) * 4);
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
ram:0006085c  addi -0x1c,sp,sp
ram:00060860  st.w lp,0x18[sp]
ram:00060864  st.w r24,0x14[sp]
ram:00060868  st.w r25,0x10[sp]
ram:0006086c  st.w r26,0xc[sp]
ram:00060870  st.w r27,0x8[sp]
ram:00060874  st.w r28,0x4[sp]
ram:00060878  st.w r29,0x0[sp]
ram:0006087c  mov r6,r29
ram:0006087e  ld.hu 0x64[r29],r17
ram:00060882  mov r8,r24
ram:00060884  mov r7,r25
ram:00060886  cmp 0xd,r17
ram:00060888  bnc 0x000608e2
ram:0006088a  mov 0x0,r26
ram:0006088c  mov 0x0,r28
ram:0006088e  br 0x000608c2
ram:00060890  LAB_ram_00060890: mov r28,r27
ram:00060892  shl 0x2,r27
ram:00060894  mov r27,r15
ram:00060896  add r29,r15
ram:00060898  ld.w 0x30[r15],r13
ram:0006089c  cmp r13,r24
ram:0006089e  bne 0x000608be
ram:000608a0  mov 0x1,r26
ram:000608a2  movea 0x30,r29,r7
ram:000608a6  add r27,r7
ram:000608a8  addi 0x4,r7,r6
ram:000608ac  sub r28,r16
ram:000608ae  addi -0x1,r16,r8
ram:000608b2  shl 0x2,r8
ram:000608b4  jarl 0x00060746,lp
ram:000608b8  add r29,r27
ram:000608ba  st.w r25,0x30[r27]
ram:000608be  LAB_ram_000608be: add 0x1,r28
ram:000608c0  sxh r28
ram:000608c2  LAB_ram_000608c2: ld.hu 0x64[r29],r17
ram:000608c6  mov r17,r16
ram:000608c8  cmp r16,r28
ram:000608ca  blt 0x00060890
ram:000608cc  cmp r0,r26
ram:000608ce  bne 0x000608d8
ram:000608d0  shl 0x2,r17
ram:000608d2  add r29,r17
ram:000608d4  st.w r25,0x30[r17]
ram:000608d8  LAB_ram_000608d8: ld.hu 0x64[r29],r13
ram:000608dc  add 0x1,r13
ram:000608de  st.h r13,0x64[r29]
ram:000608e2  LAB_ram_000608e2: ld.w 0x14[sp],r24
ram:000608e6  ld.w 0x10[sp],r25
ram:000608ea  ld.w 0xc[sp],r26
ram:000608ee  ld.w 0x8[sp],r27
ram:000608f2  ld.w 0x4[sp],r28
ram:000608f6  ld.w 0x0[sp],r29
ram:000608fa  ld.w 0x18[sp],lp
ram:000608fe  addi 0x1c,sp,sp
ram:00060902  jmp [lp]
*/
