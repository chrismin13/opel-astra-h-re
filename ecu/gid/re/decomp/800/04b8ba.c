// FUN_ram_0004b8ba @ ram:0004b8ba  (212 bytes)

int FUN_ram_0004b8ba(undefined4 param_1,int param_2,short param_3,short param_4,ushort param_5,
                    char param_6)

{
  uint uVar1;
  int iVar2;
  short sVar3;
  
  sVar3 = 0;
  if (param_6 != '\0') {
    uVar1 = FUN_ram_0004b882(*(undefined2 *)(param_2 + 0x18));
    sVar3 = 0;
    for (; uVar1 < (byte)(&DAT_ram_01008f3b)[DAT_ram_01008f2c]; uVar1 = uVar1 + 1 & 0xffff) {
      sVar3 = sVar3 + *(short *)(&DAT_ram_010003a6 + uVar1 * 4);
    }
  }
  iVar2 = *(int *)(param_2 + 0xc);
  if (iVar2 == 0) {
    param_3 = ((short)(((int)param_4 - (int)param_3) / 2) + param_3) - (param_5 >> 1);
  }
  else if (iVar2 != 3) {
    if (iVar2 == 4) {
      param_3 = param_4 - param_5;
    }
    else {
      param_3 = ((short)(((int)param_4 - (int)param_3) / 2) + param_3) - (param_5 >> 1);
    }
  }
  return (int)(short)(sVar3 + param_3);
}


/* ---- disassembly ----
ram:0004b8ba  addi -0x18,sp,sp
ram:0004b8be  st.w lp,0x14[sp]
ram:0004b8c2  st.w r25,0x10[sp]
ram:0004b8c6  mov r7,r25
ram:0004b8c8  st.w r29,0x0[sp]
ram:0004b8cc  mov r8,r29
ram:0004b8ce  sxh r29
ram:0004b8d0  st.w r27,0x8[sp]
ram:0004b8d4  mov r9,r27
ram:0004b8d6  sxh r27
ram:0004b8d8  st.w r26,0xc[sp]
ram:0004b8dc  ld.bu 0x1c[sp],r17
ram:0004b8e0  ld.hu 0x18[sp],r26
ram:0004b8e4  st.w r28,0x4[sp]
ram:0004b8e8  mov 0x0,r28
ram:0004b8ea  cmp r0,r17
ram:0004b8ec  be 0x0004b922
ram:0004b8ee  ld.hu 0x18[r25],r6
ram:0004b8f2  jarl 0x0004b882,lp
ram:0004b8f6  mov r10,r13
ram:0004b8f8  br 0x0004b90e
ram:0004b8fa  LAB_ram_0004b8fa: mov r13,r15
ram:0004b8fc  shl 0x2,r15
ram:0004b8fe  movhi 0x100,r15,r15
ram:0004b902  ld.h 0x3a6[r15],r11
ram:0004b906  add 0x1,r13
ram:0004b908  zxh r13
ram:0004b90a  add r11,r28
ram:0004b90c  sxh r28
ram:0004b90e  LAB_ram_0004b90e: movhi 0x101,r0,r17
ram:0004b912  ld.bu -0x70d4[r17],r17
ram:0004b916  movhi 0x101,r17,r17
ram:0004b91a  ld.bu -0x70c5[r17],r14
ram:0004b91e  cmp r14,r13
ram:0004b920  bc 0x0004b8fa
ram:0004b922  LAB_ram_0004b922: ld.w 0xc[r25],r10
ram:0004b926  cmp r0,r10
ram:0004b928  be 0x0004b934
ram:0004b92a  cmp 0x3,r10
ram:0004b92c  be 0x0004b94a
ram:0004b92e  cmp 0x4,r10
ram:0004b930  be 0x0004b94e
ram:0004b932  br 0x0004b956
ram:0004b934  LAB_ram_0004b934: sub r29,r27
ram:0004b936  mov r27,r17
ram:0004b938  shr 0x1f,r17
ram:0004b93a  add r17,r27
ram:0004b93c  sar 0x1,r27
ram:0004b93e  add r29,r27
ram:0004b940  shr 0x1,r26
ram:0004b942  sub r26,r27
ram:0004b944  mov r27,r12
ram:0004b946  sxh r12
ram:0004b948  br 0x0004b96a
ram:0004b94a  LAB_ram_0004b94a: mov r29,r12
ram:0004b94c  br 0x0004b96a
ram:0004b94e  LAB_ram_0004b94e: sub r26,r27
ram:0004b950  mov r27,r12
ram:0004b952  sxh r12
ram:0004b954  br 0x0004b96a
ram:0004b956  LAB_ram_0004b956: sub r29,r27
ram:0004b958  mov r27,r11
ram:0004b95a  shr 0x1f,r11
ram:0004b95c  add r11,r27
ram:0004b95e  sar 0x1,r27
ram:0004b960  add r29,r27
ram:0004b962  shr 0x1,r26
ram:0004b964  sub r26,r27
ram:0004b966  mov r27,r12
ram:0004b968  sxh r12
ram:0004b96a  LAB_ram_0004b96a: ld.w 0x8[sp],r27
ram:0004b96e  ld.w 0x14[sp],lp
ram:0004b972  ld.w 0x0[sp],r29
ram:0004b976  add r12,r28
ram:0004b978  mov r28,r10
ram:0004b97a  ld.w 0x4[sp],r28
ram:0004b97e  ld.w 0xc[sp],r26
ram:0004b982  ld.w 0x10[sp],r25
ram:0004b986  sxh r10
ram:0004b988  addi 0x18,sp,sp
ram:0004b98c  jmp [lp]
*/
