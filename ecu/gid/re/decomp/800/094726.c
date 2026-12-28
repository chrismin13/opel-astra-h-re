// FUN_ram_00094726 @ ram:00094726  (170 bytes)

uint FUN_ram_00094726(int param_1,int param_2,undefined1 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_ram_0008f2be(param_1,param_2,param_3,param_4);
  if ((param_2 == 1) || (param_2 == 3)) {
    iVar2 = FUN_ram_0008bfa2(param_1 + 0x1abc,4,uVar1 + param_4);
    uVar1 = uVar1 + iVar2 & 0xffff;
    iVar2 = FUN_ram_0008bfa2(param_1 + 0x1ccc,4,uVar1 + param_4);
    uVar1 = uVar1 + iVar2 & 0xffff;
    if (*(int *)(param_1 + 8) == param_1 + 0xc38) {
      iVar2 = FUN_ram_0008c11c(param_1 + 0x20ec,7,uVar1 + param_4);
      uVar1 = uVar1 + iVar2 & 0xffff;
    }
  }
  return uVar1 & 0xffff;
}


/* ---- disassembly ----
ram:00094726  addi -0x14,sp,sp
ram:0009472a  st.w lp,0x10[sp]
ram:0009472e  st.w r26,0xc[sp]
ram:00094732  st.w r27,0x8[sp]
ram:00094736  st.w r28,0x4[sp]
ram:0009473a  st.w r29,0x0[sp]
ram:0009473e  mov r6,r28
ram:00094740  mov r7,r26
ram:00094742  mov r8,r10
ram:00094744  zxb r10
ram:00094746  mov r9,r27
ram:00094748  mov 0x0,r29
ram:0009474a  mov r28,r6
ram:0009474c  mov r26,r7
ram:0009474e  mov r10,r17
ram:00094750  mov r17,r8
ram:00094752  mov r27,r9
ram:00094754  jarl 0x0008f2be,lp
ram:00094758  mov r10,r11
ram:0009475a  mov r11,r29
ram:0009475c  cmp 0x1,r26
ram:0009475e  be 0x00094764
ram:00094760  cmp 0x3,r26
ram:00094762  bne 0x000947b0
ram:00094764  LAB_ram_00094764: movea 0x1abc,r28,r6
ram:00094768  mov r29,r16
ram:0009476a  add r27,r16
ram:0009476c  mov r16,r8
ram:0009476e  mov 0x4,r7
ram:00094770  jarl 0x0008bfa2,lp
ram:00094774  add r10,r29
ram:00094776  zxh r29
ram:00094778  movea 0x1ccc,r28,r6
ram:0009477c  mov r29,r15
ram:0009477e  add r27,r15
ram:00094780  mov r15,r8
ram:00094782  mov 0x4,r7
ram:00094784  jarl 0x0008bfa2,lp
ram:00094788  mov r10,r11
ram:0009478a  add r11,r29
ram:0009478c  zxh r29
ram:0009478e  movea 0xc38,r28,r14
ram:00094792  ld.w 0x8[r28],r13
ram:00094796  cmp r14,r13
ram:00094798  bne 0x000947b0
ram:0009479a  movea 0x20ec,r28,r6
ram:0009479e  mov r29,r12
ram:000947a0  add r27,r12
ram:000947a2  mov r12,r8
ram:000947a4  mov 0x7,r7
ram:000947a6  jarl 0x0008c11c,lp
ram:000947aa  mov r10,r11
ram:000947ac  add r11,r29
ram:000947ae  zxh r29
ram:000947b0  LAB_ram_000947b0: mov r29,r11
ram:000947b2  zxh r11
ram:000947b4  mov r11,r10
ram:000947b6  ld.w 0x10[sp],lp
ram:000947ba  ld.w 0x0[sp],r29
ram:000947be  ld.w 0x4[sp],r28
ram:000947c2  ld.w 0x8[sp],r27
ram:000947c6  ld.w 0xc[sp],r26
ram:000947ca  addi 0x14,sp,sp
ram:000947ce  jmp [lp]
*/
