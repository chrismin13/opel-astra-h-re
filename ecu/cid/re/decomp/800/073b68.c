// CTripDistance_ReadSnapshotValues @ ram:00073b68  (136 bytes)

/* Loads from clock RAM */

void CTripDistance_ReadSnapshotValues(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(*(int *)(param_1 + 100) + 100))
                    (*(short *)(*(int *)(param_1 + 100) + 0x60) + param_1,
                     *(undefined4 *)(param_1 + 8));
  iVar2 = rtc_ram_read(*(undefined2 *)(iVar1 + 4),param_1 + 0x70,2);
  if (iVar2 == 0) {
    CBcFunction_Log(param_1,1,"RTC read tripDist_500 failed");
  }
  iVar1 = rtc_ram_read(*(undefined2 *)(iVar1 + 6),param_1 + 0x68,4);
  if (iVar1 == 0) {
    CBcFunction_Log(param_1,1,"RTC read tripDist_reset failed");
  }
  return;
}


/* ---- disassembly ----
ram:00073b68  add -0xc,sp
ram:00073b6a  st.w lp,0x8[sp]
ram:00073b6e  st.w r28,0x4[sp]
ram:00073b72  st.w r29,0x0[sp]
ram:00073b76  mov r6,r29
ram:00073b78  ld.w 0x64[r29],r10
ram:00073b7c  addi 0x60,r10,r10
ram:00073b80  ld.h 0x0[r10],r16
ram:00073b84  mov r16,r17
ram:00073b86  add r29,r17
ram:00073b88  mov r17,r6
ram:00073b8a  ld.w 0x8[r29],r7
ram:00073b8e  ld.w 0x4[r10],r15
ram:00073b92  mov 0x73b9a,lp
ram:00073b98  jmp [r15]
ram:00073b9a  mov r10,r28
ram:00073b9c  ld.hu 0x4[r28],r14
ram:00073ba0  mov r14,r6
ram:00073ba2  movea 0x70,r29,r7
ram:00073ba6  mov 0x2,r8
ram:00073ba8  jarl 0x000a636a,lp
ram:00073bac  cmp r0,r10
ram:00073bae  bne 0x00073bbe
ram:00073bb0  mov r29,r6
ram:00073bb2  mov 0x1,r7
ram:00073bb4  mov 0xcf440,r8
ram:00073bba  jarl 0x0006f870,lp
ram:00073bbe  LAB_ram_00073bbe: ld.hu 0x6[r28],r13
ram:00073bc2  mov r13,r6
ram:00073bc4  movea 0x68,r29,r7
ram:00073bc8  mov 0x4,r8
ram:00073bca  jarl 0x000a636a,lp
ram:00073bce  cmp r0,r10
ram:00073bd0  bne 0x00073be0
ram:00073bd2  mov r29,r6
ram:00073bd4  mov 0x1,r7
ram:00073bd6  mov 0xcf460,r8
ram:00073bdc  jarl 0x0006f870,lp
ram:00073be0  LAB_ram_00073be0: ld.w 0x8[sp],lp
ram:00073be4  ld.w 0x0[sp],r29
ram:00073be8  ld.w 0x4[sp],r28
ram:00073bec  add 0xc,sp
ram:00073bee  jmp [lp]
*/
