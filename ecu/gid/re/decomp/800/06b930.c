// FUN_ram_0006b930 @ ram:0006b930  (190 bytes)

bool FUN_ram_0006b930(short param_1,short param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  
  bVar4 = true;
  uVar1 = FUN_ram_0006bc8a(param_1);
  uVar2 = FUN_ram_0006bc8a(param_2 + param_1);
  for (uVar1 = uVar1 >> 5;
      ((uVar1 = uVar1 & 0xff, uVar1 <= uVar2 >> 5 && (bVar4)) && (uVar1 < 0x20)); uVar1 = uVar1 + 1)
  {
    iVar3 = FUN_ram_0006b3e6(uVar1,6);
    bVar4 = iVar3 == 0;
  }
  return bVar4;
}


/* ---- disassembly ----
ram:0006b930  addi -0x14,sp,sp
ram:0006b934  st.w lp,0x10[sp]
ram:0006b938  st.w r26,0xc[sp]
ram:0006b93c  st.w r27,0x8[sp]
ram:0006b940  st.w r28,0x4[sp]
ram:0006b944  st.w r29,0x0[sp]
ram:0006b948  mov r6,r29
ram:0006b94a  zxh r29
ram:0006b94c  mov r7,r27
ram:0006b94e  zxh r27
ram:0006b950  mov 0x1,r28
ram:0006b952  mov r29,r17
ram:0006b954  mov r17,r6
ram:0006b956  jarl 0x0006bc8a,lp
ram:0006b95a  mov r10,r26
ram:0006b95c  mov r29,r16
ram:0006b95e  mov r27,r15
ram:0006b960  mov r15,r14
ram:0006b962  add r16,r14
ram:0006b964  mov r14,r13
ram:0006b966  zxh r13
ram:0006b968  mov r13,r12
ram:0006b96a  mov r12,r6
ram:0006b96c  jarl 0x0006bc8a,lp
ram:0006b970  mov r10,r11
ram:0006b972  mov r11,r27
ram:0006b974  mov r26,r11
ram:0006b976  shr 0x5,r11
ram:0006b978  mov r11,r10
ram:0006b97a  mov r10,r17
ram:0006b97c  zxb r17
ram:0006b97e  mov r17,r29
ram:0006b980  br 0x0006b99c
ram:0006b982  LAB_ram_0006b982: mov r29,r16
ram:0006b984  mov r16,r15
ram:0006b986  mov r15,r6
ram:0006b988  mov 0x6,r7
ram:0006b98a  jarl 0x0006b3e6,lp
ram:0006b98e  mov r10,r11
ram:0006b990  cmp r0,r11
ram:0006b992  setfe r11
ram:0006b996  mov r11,r28
ram:0006b998  add 0x1,r29
ram:0006b99a  zxb r29
ram:0006b99c  LAB_ram_0006b99c: mov r29,r14
ram:0006b99e  mov r27,r13
ram:0006b9a0  shr 0x5,r13
ram:0006b9a2  mov r13,r12
ram:0006b9a4  cmp r12,r14
ram:0006b9a6  ble 0x0006b9aa
ram:0006b9a8  br 0x0006b9ba
ram:0006b9aa  LAB_ram_0006b9aa: mov r28,r11
ram:0006b9ac  cmp r0,r11
ram:0006b9ae  bne 0x0006b9b2
ram:0006b9b0  br 0x0006b9ba
ram:0006b9b2  LAB_ram_0006b9b2: mov r29,r10
ram:0006b9b4  addi -0x20,r10,r0
ram:0006b9b8  bnc 0x0006b982
ram:0006b9ba  LAB_ram_0006b9ba: mov r28,r17
ram:0006b9bc  cmp r0,r17
ram:0006b9be  bne 0x0006b9cc
ram:0006b9c0  add 0x1,r29
ram:0006b9c2  zxb r29
ram:0006b9c4  mov r28,r16
ram:0006b9c6  mov r16,r11
ram:0006b9c8  zxb r11
ram:0006b9ca  br 0x0006b9d2
ram:0006b9cc  LAB_ram_0006b9cc: mov r28,r15
ram:0006b9ce  mov r15,r11
ram:0006b9d0  zxb r11
ram:0006b9d2  LAB_ram_0006b9d2: mov r11,r10
ram:0006b9d4  ld.w 0x10[sp],lp
ram:0006b9d8  ld.w 0x0[sp],r29
ram:0006b9dc  ld.w 0x4[sp],r28
ram:0006b9e0  ld.w 0x8[sp],r27
ram:0006b9e4  ld.w 0xc[sp],r26
ram:0006b9e8  addi 0x14,sp,sp
ram:0006b9ec  jmp [lp]
*/
