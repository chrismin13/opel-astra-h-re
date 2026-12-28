// FUN_ram_0009d8bc @ ram:0009d8bc  (266 bytes)

uint FUN_ram_0009d8bc(int param_1,int param_2,undefined1 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_ram_0008f2be(param_1,param_2,param_3,param_4);
  if ((uVar1 == 0) || (((param_2 != 1 && (param_2 != 3)) && (param_2 != 2)))) {
    if ((((*(uint *)(param_1 + 0x148c) <= DAT_ram_01044de0) && (param_2 != 0)) && (param_2 != 0xb))
       && (param_2 != 0xd)) {
      *(int *)(param_1 + 0x148c) = *(int *)(param_1 + 0x148c) + 2000;
      iVar2 = FUN_ram_0008bfa2(param_1 + 0x1490,4,uVar1 + param_4);
      uVar1 = uVar1 + iVar2 & 0xffff;
      iVar2 = FUN_ram_0008bfa2(param_1 + 0x127c,5,uVar1 + param_4);
      uVar1 = uVar1 + iVar2 & 0xffff;
    }
  }
  else {
    FUN_ram_0008bce6(param_1 + 0x1490,L"Audio SettingsSystemAudio",0xe);
    iVar2 = FUN_ram_0008c11c(param_1 + 0x1268,7,uVar1 + param_4);
    uVar1 = uVar1 + iVar2 & 0xffff;
    iVar2 = FUN_ram_0008bfa2(param_1 + 0x1490,4,uVar1 + param_4);
    uVar1 = uVar1 + iVar2 & 0xffff;
    iVar2 = FUN_ram_0008bfa2(param_1 + 0x127c,5,uVar1 + param_4);
    uVar1 = uVar1 + iVar2 & 0xffff;
  }
  return uVar1 & 0xffff;
}


/* ---- disassembly ----
ram:0009d8bc  addi -0x14,sp,sp
ram:0009d8c0  st.w lp,0x10[sp]
ram:0009d8c4  st.w r26,0xc[sp]
ram:0009d8c8  st.w r27,0x8[sp]
ram:0009d8cc  st.w r28,0x4[sp]
ram:0009d8d0  st.w r29,0x0[sp]
ram:0009d8d4  mov r6,r28
ram:0009d8d6  mov r7,r27
ram:0009d8d8  mov r8,r10
ram:0009d8da  zxb r10
ram:0009d8dc  mov r9,r26
ram:0009d8de  mov r28,r6
ram:0009d8e0  mov r27,r7
ram:0009d8e2  mov r10,r17
ram:0009d8e4  mov r17,r8
ram:0009d8e6  mov r26,r9
ram:0009d8e8  jarl 0x0008f2be,lp
ram:0009d8ec  mov r10,r11
ram:0009d8ee  mov r11,r29
ram:0009d8f0  mov r29,r16
ram:0009d8f2  cmp r0,r16
ram:0009d8f4  bnh 0x0009d952
ram:0009d8f6  cmp 0x1,r27
ram:0009d8f8  be 0x0009d902
ram:0009d8fa  cmp 0x3,r27
ram:0009d8fc  be 0x0009d902
ram:0009d8fe  cmp 0x2,r27
ram:0009d900  bne 0x0009d952
ram:0009d902  LAB_ram_0009d902: movea 0x1490,r28,r6
ram:0009d906  mov 0xda10c,r7
ram:0009d90c  mov 0xe,r8
ram:0009d90e  jarl 0x0008bce6,lp
ram:0009d912  movea 0x1268,r28,r6
ram:0009d916  mov r29,r15
ram:0009d918  add r26,r15
ram:0009d91a  mov r15,r8
ram:0009d91c  mov 0x7,r7
ram:0009d91e  jarl 0x0008c11c,lp
ram:0009d922  add r10,r29
ram:0009d924  zxh r29
ram:0009d926  movea 0x1490,r28,r6
ram:0009d92a  mov r29,r14
ram:0009d92c  add r26,r14
ram:0009d92e  mov r14,r8
ram:0009d930  mov 0x4,r7
ram:0009d932  jarl 0x0008bfa2,lp
ram:0009d936  add r10,r29
ram:0009d938  zxh r29
ram:0009d93a  movea 0x127c,r28,r6
ram:0009d93e  mov r29,r13
ram:0009d940  add r26,r13
ram:0009d942  mov r13,r8
ram:0009d944  mov 0x5,r7
ram:0009d946  jarl 0x0008bfa2,lp
ram:0009d94a  mov r10,r11
ram:0009d94c  add r11,r29
ram:0009d94e  zxh r29
ram:0009d950  br 0x0009d9a4
ram:0009d952  LAB_ram_0009d952: movhi 0x104,r0,r12
ram:0009d956  ld.w 0x4de0[r12],r12
ram:0009d95a  ld.w 0x148c[r28],r11
ram:0009d95e  cmp r12,r11
ram:0009d960  bh 0x0009d9a4
ram:0009d962  cmp r0,r27
ram:0009d964  be 0x0009d9a4
ram:0009d966  cmp 0xb,r27
ram:0009d968  be 0x0009d9a4
ram:0009d96a  cmp 0xd,r27
ram:0009d96c  be 0x0009d9a4
ram:0009d96e  ld.w 0x148c[r28],r10
ram:0009d972  addi 0x7d0,r10,r10
ram:0009d976  st.w r10,0x148c[r28]
ram:0009d97a  movea 0x1490,r28,r6
ram:0009d97e  mov r29,r17
ram:0009d980  add r26,r17
ram:0009d982  mov r17,r8
ram:0009d984  mov 0x4,r7
ram:0009d986  jarl 0x0008bfa2,lp
ram:0009d98a  add r10,r29
ram:0009d98c  zxh r29
ram:0009d98e  movea 0x127c,r28,r6
ram:0009d992  mov r29,r16
ram:0009d994  add r26,r16
ram:0009d996  mov r16,r8
ram:0009d998  mov 0x5,r7
ram:0009d99a  jarl 0x0008bfa2,lp
ram:0009d99e  mov r10,r11
ram:0009d9a0  add r11,r29
ram:0009d9a2  zxh r29
ram:0009d9a4  LAB_ram_0009d9a4: mov r29,r15
ram:0009d9a6  mov r15,r11
ram:0009d9a8  zxh r11
ram:0009d9aa  mov r11,r10
ram:0009d9ac  ld.w 0x10[sp],lp
ram:0009d9b0  ld.w 0x0[sp],r29
ram:0009d9b4  ld.w 0x4[sp],r28
ram:0009d9b8  ld.w 0x8[sp],r27
ram:0009d9bc  ld.w 0xc[sp],r26
ram:0009d9c0  addi 0x14,sp,sp
ram:0009d9c4  jmp [lp]
*/
