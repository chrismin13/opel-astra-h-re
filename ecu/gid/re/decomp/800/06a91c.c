// FUN_ram_0006a91c @ ram:0006a91c  (230 bytes)

int FUN_ram_0006a91c(undefined2 param_1,undefined2 param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  ushort uVar6;
  
  iVar5 = 1;
  iVar1 = FUN_ram_0006bcae(param_1,param_2);
  uVar2 = FUN_ram_0006bc8a(param_1);
  if ((int)(iVar1 + uVar2) < 0x401) {
    uVar6 = 1;
    do {
      iVar3 = FUN_ram_0006b3e6(uVar6,8);
      if ((iVar3 == 0) && (iVar3 = FUN_ram_0006b3e6(uVar6,6), iVar3 == 0)) {
        iVar5 = 2;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < 0x20);
    if (iVar5 == 1) {
      for (uVar4 = uVar2 >> 5; uVar4 = uVar4 & 0xffff, iVar3 = iVar1 + uVar2 + -1,
          (int)uVar4 <= (int)(iVar3 + ((uint)(iVar3 >> 0x1f) >> 0x1b)) >> 5; uVar4 = uVar4 + 1) {
        iVar3 = FUN_ram_0006b3e6(uVar4,6);
        if (iVar3 != 0) {
          iVar5 = 0;
        }
      }
    }
  }
  else {
    iVar5 = 0;
  }
  return iVar5;
}


/* ---- disassembly ----
ram:0006a91c  addi -0x14,sp,sp
ram:0006a920  st.w lp,0x10[sp]
ram:0006a924  st.w r26,0xc[sp]
ram:0006a928  st.w r27,0x8[sp]
ram:0006a92c  st.w r28,0x4[sp]
ram:0006a930  st.w r29,0x0[sp]
ram:0006a934  mov r6,r29
ram:0006a936  zxh r29
ram:0006a938  mov r7,r10
ram:0006a93a  zxh r10
ram:0006a93c  mov 0x1,r28
ram:0006a93e  mov r29,r17
ram:0006a940  mov r17,r6
ram:0006a942  mov r10,r16
ram:0006a944  mov r16,r7
ram:0006a946  jarl 0x0006bcae,lp
ram:0006a94a  mov r10,r26
ram:0006a94c  mov r29,r15
ram:0006a94e  mov r15,r6
ram:0006a950  jarl 0x0006bc8a,lp
ram:0006a954  mov r10,r11
ram:0006a956  mov r11,r27
ram:0006a958  mov r27,r14
ram:0006a95a  mov r26,r13
ram:0006a95c  mov r13,r12
ram:0006a95e  add r14,r12
ram:0006a960  addi -0x400,r12,r0
ram:0006a964  ble 0x0006a96a
ram:0006a966  mov 0x0,r28
ram:0006a968  br 0x0006a9e4
ram:0006a96a  LAB_ram_0006a96a: mov 0x1,r29
ram:0006a96c  LAB_ram_0006a96c: mov r29,r11
ram:0006a96e  mov r11,r6
ram:0006a970  mov 0x8,r7
ram:0006a972  jarl 0x0006b3e6,lp
ram:0006a976  mov r10,r11
ram:0006a978  cmp r0,r11
ram:0006a97a  bne 0x0006a98e
ram:0006a97c  mov r29,r10
ram:0006a97e  mov r10,r6
ram:0006a980  mov 0x6,r7
ram:0006a982  jarl 0x0006b3e6,lp
ram:0006a986  mov r10,r11
ram:0006a988  cmp r0,r11
ram:0006a98a  bne 0x0006a98e
ram:0006a98c  mov 0x2,r28
ram:0006a98e  LAB_ram_0006a98e: add 0x1,r29
ram:0006a990  zxh r29
ram:0006a992  mov r29,r17
ram:0006a994  addi -0x20,r17,r0
ram:0006a998  bnc 0x0006a96c
ram:0006a99a  cmp 0x1,r28
ram:0006a99c  bne 0x0006a9e4
ram:0006a99e  mov r27,r16
ram:0006a9a0  shr 0x5,r16
ram:0006a9a2  mov r16,r15
ram:0006a9a4  mov r15,r14
ram:0006a9a6  zxh r14
ram:0006a9a8  mov r14,r29
ram:0006a9aa  br 0x0006a9c2
ram:0006a9ac  LAB_ram_0006a9ac: mov r29,r13
ram:0006a9ae  mov r13,r6
ram:0006a9b0  mov 0x6,r7
ram:0006a9b2  jarl 0x0006b3e6,lp
ram:0006a9b6  mov r10,r11
ram:0006a9b8  cmp r0,r11
ram:0006a9ba  be 0x0006a9be
ram:0006a9bc  mov 0x0,r28
ram:0006a9be  LAB_ram_0006a9be: add 0x1,r29
ram:0006a9c0  zxh r29
ram:0006a9c2  LAB_ram_0006a9c2: mov r27,r12
ram:0006a9c4  mov r26,r11
ram:0006a9c6  mov r11,r10
ram:0006a9c8  add r12,r10
ram:0006a9ca  addi -0x1,r10,r11
ram:0006a9ce  mov r29,r17
ram:0006a9d0  mov r11,r16
ram:0006a9d2  sar 0x1f,r16
ram:0006a9d4  mov r16,r15
ram:0006a9d6  shr 0x1b,r15
ram:0006a9d8  mov r11,r14
ram:0006a9da  add r15,r14
ram:0006a9dc  mov r14,r13
ram:0006a9de  sar 0x5,r13
ram:0006a9e0  cmp r13,r17
ram:0006a9e2  ble 0x0006a9ac
ram:0006a9e4  LAB_ram_0006a9e4: mov r28,r11
ram:0006a9e6  mov r11,r10
ram:0006a9e8  ld.w 0x10[sp],lp
ram:0006a9ec  ld.w 0x0[sp],r29
ram:0006a9f0  ld.w 0x4[sp],r28
ram:0006a9f4  ld.w 0x8[sp],r27
ram:0006a9f8  ld.w 0xc[sp],r26
ram:0006a9fc  addi 0x14,sp,sp
ram:0006aa00  jmp [lp]
*/
