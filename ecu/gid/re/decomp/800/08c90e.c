// FUN_ram_0008c90e @ ram:0008c90e  (134 bytes)

void FUN_ram_0008c90e(int param_1,int param_2,byte param_3)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = (uint)param_3;
  if ((param_2 == 0) || (uVar2 == 0)) {
    *(undefined1 *)(param_1 + 0xd5) = 0;
    *(undefined2 *)(param_1 + 0x70) = 0;
    *(undefined1 *)(param_1 + 8) = 1;
  }
  else if ((*(byte *)(param_1 + 0xd5) != uVar2) ||
          (iVar1 = FUN_ram_000bd684(param_2,param_1 + 0x70,uVar2 << 1), iVar1 != 0)) {
    FUN_ram_000abd0e(param_1 + 0x70,param_2,uVar2 << 1);
    *(byte *)(param_1 + 0xd5) = param_3;
    *(undefined1 *)(param_1 + 8) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:0008c90e  add -0x10,sp
ram:0008c910  st.w lp,0xc[sp]
ram:0008c914  st.w r27,0x8[sp]
ram:0008c918  st.w r28,0x4[sp]
ram:0008c91c  st.w r29,0x0[sp]
ram:0008c920  mov r6,r29
ram:0008c922  mov r7,r27
ram:0008c924  mov r8,r28
ram:0008c926  zxb r28
ram:0008c928  cmp r0,r27
ram:0008c92a  be 0x0008c970
ram:0008c92c  mov r28,r17
ram:0008c92e  cmp r0,r17
ram:0008c930  bnh 0x0008c970
ram:0008c932  ld.bu 0xd5[r29],r16
ram:0008c936  mov r28,r15
ram:0008c938  cmp r15,r16
ram:0008c93a  bne 0x0008c952
ram:0008c93c  mov r27,r6
ram:0008c93e  movea 0x70,r29,r7
ram:0008c942  mov r28,r13
ram:0008c944  shl 0x1,r13
ram:0008c946  mov r13,r14
ram:0008c948  mov r14,r8
ram:0008c94a  jarl 0x000bd684,lp
ram:0008c94e  cmp r0,r10
ram:0008c950  be 0x0008c97e
ram:0008c952  LAB_ram_0008c952: movea 0x70,r29,r6
ram:0008c956  mov r27,r7
ram:0008c958  mov r28,r11
ram:0008c95a  shl 0x1,r11
ram:0008c95c  mov r11,r12
ram:0008c95e  mov r12,r8
ram:0008c960  jarl 0x000abd0e,lp
ram:0008c964  st.b r28,0xd5[r29]
ram:0008c968  mov 0x1,r10
ram:0008c96a  st.b r10,0x8[r29]
ram:0008c96e  br 0x0008c97e
ram:0008c970  LAB_ram_0008c970: st.b r0,0xd5[r29]
ram:0008c974  st.h r0,0x70[r29]
ram:0008c978  mov 0x1,r17
ram:0008c97a  st.b r17,0x8[r29]
ram:0008c97e  LAB_ram_0008c97e: ld.w 0xc[sp],lp
ram:0008c982  ld.w 0x0[sp],r29
ram:0008c986  ld.w 0x4[sp],r28
ram:0008c98a  ld.w 0x8[sp],r27
ram:0008c98e  addi 0x10,sp,sp
ram:0008c992  jmp [lp]
*/
