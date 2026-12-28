// FUN_ram_0005b676 @ ram:0005b676  (170 bytes)

void FUN_ram_0005b676(int param_1,undefined4 param_2,int param_3)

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
        FUN_ram_0005b560(iVar2 + 4,iVar2,((uVar3 - iVar5) + -1) * 4);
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
ram:0005b676  addi -0x1c,sp,sp
ram:0005b67a  st.w lp,0x18[sp]
ram:0005b67e  st.w r24,0x14[sp]
ram:0005b682  st.w r25,0x10[sp]
ram:0005b686  st.w r26,0xc[sp]
ram:0005b68a  st.w r27,0x8[sp]
ram:0005b68e  st.w r28,0x4[sp]
ram:0005b692  st.w r29,0x0[sp]
ram:0005b696  mov r6,r29
ram:0005b698  ld.hu 0xf8[r29],r17
ram:0005b69c  mov r8,r24
ram:0005b69e  mov r7,r25
ram:0005b6a0  addi -0x32,r17,r0
ram:0005b6a4  bc 0x0005b6fe
ram:0005b6a6  mov 0x0,r26
ram:0005b6a8  mov 0x0,r28
ram:0005b6aa  br 0x0005b6de
ram:0005b6ac  LAB_ram_0005b6ac: mov r28,r27
ram:0005b6ae  shl 0x2,r27
ram:0005b6b0  mov r27,r15
ram:0005b6b2  add r29,r15
ram:0005b6b4  ld.w 0x30[r15],r13
ram:0005b6b8  cmp r13,r24
ram:0005b6ba  bne 0x0005b6da
ram:0005b6bc  mov 0x1,r26
ram:0005b6be  movea 0x30,r29,r7
ram:0005b6c2  add r27,r7
ram:0005b6c4  addi 0x4,r7,r6
ram:0005b6c8  sub r28,r16
ram:0005b6ca  addi -0x1,r16,r8
ram:0005b6ce  shl 0x2,r8
ram:0005b6d0  jarl 0x0005b560,lp
ram:0005b6d4  add r29,r27
ram:0005b6d6  st.w r25,0x30[r27]
ram:0005b6da  LAB_ram_0005b6da: add 0x1,r28
ram:0005b6dc  sxh r28
ram:0005b6de  LAB_ram_0005b6de: ld.hu 0xf8[r29],r17
ram:0005b6e2  mov r17,r16
ram:0005b6e4  cmp r16,r28
ram:0005b6e6  blt 0x0005b6ac
ram:0005b6e8  cmp r0,r26
ram:0005b6ea  bne 0x0005b6f4
ram:0005b6ec  shl 0x2,r17
ram:0005b6ee  add r29,r17
ram:0005b6f0  st.w r25,0x30[r17]
ram:0005b6f4  LAB_ram_0005b6f4: ld.hu 0xf8[r29],r13
ram:0005b6f8  add 0x1,r13
ram:0005b6fa  st.h r13,0xf8[r29]
ram:0005b6fe  LAB_ram_0005b6fe: ld.w 0x14[sp],r24
ram:0005b702  ld.w 0x10[sp],r25
ram:0005b706  ld.w 0xc[sp],r26
ram:0005b70a  ld.w 0x8[sp],r27
ram:0005b70e  ld.w 0x4[sp],r28
ram:0005b712  ld.w 0x0[sp],r29
ram:0005b716  ld.w 0x18[sp],lp
ram:0005b71a  addi 0x1c,sp,sp
ram:0005b71e  jmp [lp]
*/
