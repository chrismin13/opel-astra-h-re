// FUN_ram_0004a754 @ ram:0004a754  (170 bytes)

undefined4 FUN_ram_0004a754(int param_1,uint param_2)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar4 = *(int *)(param_1 + 4);
  iVar2 = (param_2 & 0xffff) * 2;
  uVar5 = 0;
  if ((*(short *)(iVar2 + iVar4) == 0x53) && (*(short *)(iVar4 + iVar2 + 2) == 0x5f)) {
    sVar1 = *(short *)(iVar4 + iVar2 + 4);
    uVar5 = 2;
    if ((sVar1 != 0) && (iVar2 = FUN_ram_0004bcd0(sVar1), iVar2 != 0)) {
      FUN_ram_0004bda0(param_1 + 0x34,sVar1);
      uVar5 = 3;
    }
  }
  else if ((*(short *)(iVar2 + iVar4) == 0x44) &&
          ((*(short *)(iVar4 + iVar2 + 2) == 0x45 && (*(short *)(iVar4 + iVar2 + 4) == 0x46)))) {
    uVar5 = 3;
    uVar3 = FUN_ram_0004bd74(param_1 + 0x50);
    FUN_ram_0004bda0(param_1 + 0x34,uVar3);
  }
  return uVar5;
}


/* ---- disassembly ----
ram:0004a754  add -0x10,sp
ram:0004a756  st.w lp,0xc[sp]
ram:0004a75a  st.w r27,0x8[sp]
ram:0004a75e  st.w r29,0x0[sp]
ram:0004a762  st.w r28,0x4[sp]
ram:0004a766  mov r6,r28
ram:0004a768  ld.w 0x4[r28],r11
ram:0004a76c  zxh r7
ram:0004a76e  shl 0x1,r7
ram:0004a770  mov r7,r15
ram:0004a772  add r11,r15
ram:0004a774  ld.hu 0x0[r15],r17
ram:0004a778  mov 0x0,r29
ram:0004a77a  addi -0x53,r17,r0
ram:0004a77e  bne 0x0004a7b2
ram:0004a780  mov r11,r10
ram:0004a782  add r7,r10
ram:0004a784  ld.hu 0x2[r10],r13
ram:0004a788  addi -0x5f,r13,r0
ram:0004a78c  bne 0x0004a7b2
ram:0004a78e  ld.hu 0x4[r10],r27
ram:0004a792  mov 0x2,r29
ram:0004a794  cmp r0,r27
ram:0004a796  be 0x0004a7e4
ram:0004a798  mov r27,r6
ram:0004a79a  jarl 0x0004bcd0,lp
ram:0004a79e  cmp r0,r10
ram:0004a7a0  be 0x0004a7e4
ram:0004a7a2  movea 0x34,r28,r6
ram:0004a7a6  mov r27,r7
ram:0004a7a8  jarl 0x0004bda0,lp
ram:0004a7ac  add 0x1,r29
ram:0004a7ae  zxh r29
ram:0004a7b0  br 0x0004a7e4
ram:0004a7b2  LAB_ram_0004a7b2: addi -0x44,r17,r0
ram:0004a7b6  bne 0x0004a7e4
ram:0004a7b8  mov r11,r10
ram:0004a7ba  add r7,r10
ram:0004a7bc  ld.hu 0x2[r10],r16
ram:0004a7c0  addi -0x45,r16,r0
ram:0004a7c4  bne 0x0004a7e4
ram:0004a7c6  ld.hu 0x4[r10],r15
ram:0004a7ca  addi -0x46,r15,r0
ram:0004a7ce  bne 0x0004a7e4
ram:0004a7d0  mov 0x3,r29
ram:0004a7d2  movea 0x50,r28,r6
ram:0004a7d6  jarl 0x0004bd74,lp
ram:0004a7da  mov r10,r7
ram:0004a7dc  movea 0x34,r28,r6
ram:0004a7e0  jarl 0x0004bda0,lp
ram:0004a7e4  LAB_ram_0004a7e4: mov r29,r10
ram:0004a7e6  ld.w 0x0[sp],r29
ram:0004a7ea  ld.w 0xc[sp],lp
ram:0004a7ee  ld.w 0x4[sp],r28
ram:0004a7f2  ld.w 0x8[sp],r27
ram:0004a7f6  zxh r10
ram:0004a7f8  addi 0x10,sp,sp
ram:0004a7fc  jmp [lp]
*/
