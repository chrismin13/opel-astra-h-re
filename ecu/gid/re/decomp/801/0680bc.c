// FUN_ram_000680bc @ ram:000680bc  (168 bytes)

void FUN_ram_000680bc(int param_1,undefined4 param_2,int param_3)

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
        FUN_ram_00067fa6(iVar2 + 4,iVar2,((uVar3 - iVar5) + -1) * 4);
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
ram:000680bc  addi -0x1c,sp,sp
ram:000680c0  st.w lp,0x18[sp]
ram:000680c4  st.w r24,0x14[sp]
ram:000680c8  st.w r25,0x10[sp]
ram:000680cc  st.w r26,0xc[sp]
ram:000680d0  st.w r27,0x8[sp]
ram:000680d4  st.w r28,0x4[sp]
ram:000680d8  st.w r29,0x0[sp]
ram:000680dc  mov r6,r29
ram:000680de  ld.hu 0x64[r29],r17
ram:000680e2  mov r8,r24
ram:000680e4  mov r7,r25
ram:000680e6  cmp 0xd,r17
ram:000680e8  bnc 0x00068142
ram:000680ea  mov 0x0,r26
ram:000680ec  mov 0x0,r28
ram:000680ee  br 0x00068122
ram:000680f0  LAB_ram_000680f0: mov r28,r27
ram:000680f2  shl 0x2,r27
ram:000680f4  mov r27,r15
ram:000680f6  add r29,r15
ram:000680f8  ld.w 0x30[r15],r13
ram:000680fc  cmp r13,r24
ram:000680fe  bne 0x0006811e
ram:00068100  mov 0x1,r26
ram:00068102  movea 0x30,r29,r7
ram:00068106  add r27,r7
ram:00068108  addi 0x4,r7,r6
ram:0006810c  sub r28,r16
ram:0006810e  addi -0x1,r16,r8
ram:00068112  shl 0x2,r8
ram:00068114  jarl 0x00067fa6,lp
ram:00068118  add r29,r27
ram:0006811a  st.w r25,0x30[r27]
ram:0006811e  LAB_ram_0006811e: add 0x1,r28
ram:00068120  sxh r28
ram:00068122  LAB_ram_00068122: ld.hu 0x64[r29],r17
ram:00068126  mov r17,r16
ram:00068128  cmp r16,r28
ram:0006812a  blt 0x000680f0
ram:0006812c  cmp r0,r26
ram:0006812e  bne 0x00068138
ram:00068130  shl 0x2,r17
ram:00068132  add r29,r17
ram:00068134  st.w r25,0x30[r17]
ram:00068138  LAB_ram_00068138: ld.hu 0x64[r29],r13
ram:0006813c  add 0x1,r13
ram:0006813e  st.h r13,0x64[r29]
ram:00068142  LAB_ram_00068142: ld.w 0x14[sp],r24
ram:00068146  ld.w 0x10[sp],r25
ram:0006814a  ld.w 0xc[sp],r26
ram:0006814e  ld.w 0x8[sp],r27
ram:00068152  ld.w 0x4[sp],r28
ram:00068156  ld.w 0x0[sp],r29
ram:0006815a  ld.w 0x18[sp],lp
ram:0006815e  addi 0x1c,sp,sp
ram:00068162  jmp [lp]
*/
