// FUN_ram_0004a732 @ ram:0004a732  (170 bytes)

undefined4 FUN_ram_0004a732(int param_1,uint param_2)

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
    if ((sVar1 != 0) && (iVar2 = FUN_ram_0004bcae(sVar1), iVar2 != 0)) {
      FUN_ram_0004bd7e(param_1 + 0x34,sVar1);
      uVar5 = 3;
    }
  }
  else if ((*(short *)(iVar2 + iVar4) == 0x44) &&
          ((*(short *)(iVar4 + iVar2 + 2) == 0x45 && (*(short *)(iVar4 + iVar2 + 4) == 0x46)))) {
    uVar5 = 3;
    uVar3 = FUN_ram_0004bd52(param_1 + 0x50);
    FUN_ram_0004bd7e(param_1 + 0x34,uVar3);
  }
  return uVar5;
}


/* ---- disassembly ----
ram:0004a732  add -0x10,sp
ram:0004a734  st.w lp,0xc[sp]
ram:0004a738  st.w r27,0x8[sp]
ram:0004a73c  st.w r29,0x0[sp]
ram:0004a740  st.w r28,0x4[sp]
ram:0004a744  mov r6,r28
ram:0004a746  ld.w 0x4[r28],r11
ram:0004a74a  zxh r7
ram:0004a74c  shl 0x1,r7
ram:0004a74e  mov r7,r15
ram:0004a750  add r11,r15
ram:0004a752  ld.hu 0x0[r15],r17
ram:0004a756  mov 0x0,r29
ram:0004a758  addi -0x53,r17,r0
ram:0004a75c  bne 0x0004a790
ram:0004a75e  mov r11,r10
ram:0004a760  add r7,r10
ram:0004a762  ld.hu 0x2[r10],r13
ram:0004a766  addi -0x5f,r13,r0
ram:0004a76a  bne 0x0004a790
ram:0004a76c  ld.hu 0x4[r10],r27
ram:0004a770  mov 0x2,r29
ram:0004a772  cmp r0,r27
ram:0004a774  be 0x0004a7c2
ram:0004a776  mov r27,r6
ram:0004a778  jarl 0x0004bcae,lp
ram:0004a77c  cmp r0,r10
ram:0004a77e  be 0x0004a7c2
ram:0004a780  movea 0x34,r28,r6
ram:0004a784  mov r27,r7
ram:0004a786  jarl 0x0004bd7e,lp
ram:0004a78a  add 0x1,r29
ram:0004a78c  zxh r29
ram:0004a78e  br 0x0004a7c2
ram:0004a790  LAB_ram_0004a790: addi -0x44,r17,r0
ram:0004a794  bne 0x0004a7c2
ram:0004a796  mov r11,r10
ram:0004a798  add r7,r10
ram:0004a79a  ld.hu 0x2[r10],r16
ram:0004a79e  addi -0x45,r16,r0
ram:0004a7a2  bne 0x0004a7c2
ram:0004a7a4  ld.hu 0x4[r10],r15
ram:0004a7a8  addi -0x46,r15,r0
ram:0004a7ac  bne 0x0004a7c2
ram:0004a7ae  mov 0x3,r29
ram:0004a7b0  movea 0x50,r28,r6
ram:0004a7b4  jarl 0x0004bd52,lp
ram:0004a7b8  mov r10,r7
ram:0004a7ba  movea 0x34,r28,r6
ram:0004a7be  jarl 0x0004bd7e,lp
ram:0004a7c2  LAB_ram_0004a7c2: mov r29,r10
ram:0004a7c4  ld.w 0x0[sp],r29
ram:0004a7c8  ld.w 0xc[sp],lp
ram:0004a7cc  ld.w 0x4[sp],r28
ram:0004a7d0  ld.w 0x8[sp],r27
ram:0004a7d4  zxh r10
ram:0004a7d6  addi 0x10,sp,sp
ram:0004a7da  jmp [lp]
*/
