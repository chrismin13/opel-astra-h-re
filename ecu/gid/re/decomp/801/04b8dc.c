// FUN_ram_0004b8dc @ ram:0004b8dc  (212 bytes)

int FUN_ram_0004b8dc(undefined4 param_1,int param_2,short param_3,short param_4,ushort param_5,
                    char param_6)

{
  uint uVar1;
  int iVar2;
  short sVar3;
  
  sVar3 = 0;
  if (param_6 != '\0') {
    uVar1 = FUN_ram_0004b8a4(*(undefined2 *)(param_2 + 0x18));
    sVar3 = 0;
    for (; uVar1 < (byte)(&DAT_ram_01008f3f)[DAT_ram_01008f30]; uVar1 = uVar1 + 1 & 0xffff) {
      sVar3 = sVar3 + *(short *)(&DAT_ram_010003aa + uVar1 * 4);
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
ram:0004b8dc  addi -0x18,sp,sp
ram:0004b8e0  st.w lp,0x14[sp]
ram:0004b8e4  st.w r25,0x10[sp]
ram:0004b8e8  mov r7,r25
ram:0004b8ea  st.w r29,0x0[sp]
ram:0004b8ee  mov r8,r29
ram:0004b8f0  sxh r29
ram:0004b8f2  st.w r27,0x8[sp]
ram:0004b8f6  mov r9,r27
ram:0004b8f8  sxh r27
ram:0004b8fa  st.w r26,0xc[sp]
ram:0004b8fe  ld.bu 0x1c[sp],r17
ram:0004b902  ld.hu 0x18[sp],r26
ram:0004b906  st.w r28,0x4[sp]
ram:0004b90a  mov 0x0,r28
ram:0004b90c  cmp r0,r17
ram:0004b90e  be 0x0004b944
ram:0004b910  ld.hu 0x18[r25],r6
ram:0004b914  jarl 0x0004b8a4,lp
ram:0004b918  mov r10,r13
ram:0004b91a  br 0x0004b930
ram:0004b91c  LAB_ram_0004b91c: mov r13,r15
ram:0004b91e  shl 0x2,r15
ram:0004b920  movhi 0x100,r15,r15
ram:0004b924  ld.h 0x3aa[r15],r11
ram:0004b928  add 0x1,r13
ram:0004b92a  zxh r13
ram:0004b92c  add r11,r28
ram:0004b92e  sxh r28
ram:0004b930  LAB_ram_0004b930: movhi 0x101,r0,r17
ram:0004b934  ld.bu -0x70d0[r17],r17
ram:0004b938  movhi 0x101,r17,r17
ram:0004b93c  ld.bu -0x70c1[r17],r14
ram:0004b940  cmp r14,r13
ram:0004b942  bc 0x0004b91c
ram:0004b944  LAB_ram_0004b944: ld.w 0xc[r25],r10
ram:0004b948  cmp r0,r10
ram:0004b94a  be 0x0004b956
ram:0004b94c  cmp 0x3,r10
ram:0004b94e  be 0x0004b96c
ram:0004b950  cmp 0x4,r10
ram:0004b952  be 0x0004b970
ram:0004b954  br 0x0004b978
ram:0004b956  LAB_ram_0004b956: sub r29,r27
ram:0004b958  mov r27,r17
ram:0004b95a  shr 0x1f,r17
ram:0004b95c  add r17,r27
ram:0004b95e  sar 0x1,r27
ram:0004b960  add r29,r27
ram:0004b962  shr 0x1,r26
ram:0004b964  sub r26,r27
ram:0004b966  mov r27,r12
ram:0004b968  sxh r12
ram:0004b96a  br 0x0004b98c
ram:0004b96c  LAB_ram_0004b96c: mov r29,r12
ram:0004b96e  br 0x0004b98c
ram:0004b970  LAB_ram_0004b970: sub r26,r27
ram:0004b972  mov r27,r12
ram:0004b974  sxh r12
ram:0004b976  br 0x0004b98c
ram:0004b978  LAB_ram_0004b978: sub r29,r27
ram:0004b97a  mov r27,r11
ram:0004b97c  shr 0x1f,r11
ram:0004b97e  add r11,r27
ram:0004b980  sar 0x1,r27
ram:0004b982  add r29,r27
ram:0004b984  shr 0x1,r26
ram:0004b986  sub r26,r27
ram:0004b988  mov r27,r12
ram:0004b98a  sxh r12
ram:0004b98c  LAB_ram_0004b98c: ld.w 0x8[sp],r27
ram:0004b990  ld.w 0x14[sp],lp
ram:0004b994  ld.w 0x0[sp],r29
ram:0004b998  add r12,r28
ram:0004b99a  mov r28,r10
ram:0004b99c  ld.w 0x4[sp],r28
ram:0004b9a0  ld.w 0xc[sp],r26
ram:0004b9a4  ld.w 0x10[sp],r25
ram:0004b9a8  sxh r10
ram:0004b9aa  addi 0x18,sp,sp
ram:0004b9ae  jmp [lp]
*/
