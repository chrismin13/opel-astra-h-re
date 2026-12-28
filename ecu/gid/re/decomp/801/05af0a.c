// FUN_ram_0005af0a @ ram:0005af0a  (170 bytes)

void FUN_ram_0005af0a(int param_1,undefined4 param_2,int param_3)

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
        FUN_ram_0005adf4(iVar2 + 4,iVar2,((uVar3 - iVar5) + -1) * 4);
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
ram:0005af0a  addi -0x1c,sp,sp
ram:0005af0e  st.w lp,0x18[sp]
ram:0005af12  st.w r24,0x14[sp]
ram:0005af16  st.w r25,0x10[sp]
ram:0005af1a  st.w r26,0xc[sp]
ram:0005af1e  st.w r27,0x8[sp]
ram:0005af22  st.w r28,0x4[sp]
ram:0005af26  st.w r29,0x0[sp]
ram:0005af2a  mov r6,r29
ram:0005af2c  ld.hu 0xf8[r29],r17
ram:0005af30  mov r8,r24
ram:0005af32  mov r7,r25
ram:0005af34  addi -0x32,r17,r0
ram:0005af38  bc 0x0005af92
ram:0005af3a  mov 0x0,r26
ram:0005af3c  mov 0x0,r28
ram:0005af3e  br 0x0005af72
ram:0005af40  LAB_ram_0005af40: mov r28,r27
ram:0005af42  shl 0x2,r27
ram:0005af44  mov r27,r15
ram:0005af46  add r29,r15
ram:0005af48  ld.w 0x30[r15],r13
ram:0005af4c  cmp r13,r24
ram:0005af4e  bne 0x0005af6e
ram:0005af50  mov 0x1,r26
ram:0005af52  movea 0x30,r29,r7
ram:0005af56  add r27,r7
ram:0005af58  addi 0x4,r7,r6
ram:0005af5c  sub r28,r16
ram:0005af5e  addi -0x1,r16,r8
ram:0005af62  shl 0x2,r8
ram:0005af64  jarl 0x0005adf4,lp
ram:0005af68  add r29,r27
ram:0005af6a  st.w r25,0x30[r27]
ram:0005af6e  LAB_ram_0005af6e: add 0x1,r28
ram:0005af70  sxh r28
ram:0005af72  LAB_ram_0005af72: ld.hu 0xf8[r29],r17
ram:0005af76  mov r17,r16
ram:0005af78  cmp r16,r28
ram:0005af7a  blt 0x0005af40
ram:0005af7c  cmp r0,r26
ram:0005af7e  bne 0x0005af88
ram:0005af80  shl 0x2,r17
ram:0005af82  add r29,r17
ram:0005af84  st.w r25,0x30[r17]
ram:0005af88  LAB_ram_0005af88: ld.hu 0xf8[r29],r13
ram:0005af8c  add 0x1,r13
ram:0005af8e  st.h r13,0xf8[r29]
ram:0005af92  LAB_ram_0005af92: ld.w 0x14[sp],r24
ram:0005af96  ld.w 0x10[sp],r25
ram:0005af9a  ld.w 0xc[sp],r26
ram:0005af9e  ld.w 0x8[sp],r27
ram:0005afa2  ld.w 0x4[sp],r28
ram:0005afa6  ld.w 0x0[sp],r29
ram:0005afaa  ld.w 0x18[sp],lp
ram:0005afae  addi 0x1c,sp,sp
ram:0005afb2  jmp [lp]
*/
