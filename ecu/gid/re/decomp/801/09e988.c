// FUN_ram_0009e988 @ ram:0009e988  (146 bytes)

void FUN_ram_0009e988(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uStack_3b;
  undefined1 uStack_3a;
  undefined1 uStack_39;
  undefined1 auStack_38 [32];
  undefined1 auStack_18 [16];
  
  FUN_ram_000ab8e0(&uStack_3b,&uStack_3a,&uStack_39);
  iVar1 = FUN_ram_00033306(&DAT_ram_01003f80);
  if (iVar1 == 0) {
    FUN_ram_000bd96e(auStack_18,"%2d:%02d",uStack_3b,uStack_3a);
  }
  else {
    FUN_ram_000bd96e(auStack_18,"%2d!%02d",uStack_3b,uStack_3a);
  }
  uVar2 = FUN_ram_0008c93c(param_1 + 0x127c,auStack_38,auStack_18);
  FUN_ram_0008c6ac(param_1 + 0x127c,auStack_38,uVar2);
  return;
}


/* ---- disassembly ----
ram:0009e988  addi -0x3c,sp,sp
ram:0009e98c  st.w lp,0x38[sp]
ram:0009e990  st.w r29,0x34[sp]
ram:0009e994  mov r6,r29
ram:0009e996  mov 0x0,r10
ram:0009e998  movea 0x1,sp,r6
ram:0009e99c  movea 0x2,sp,r7
ram:0009e9a0  movea 0x3,sp,r8
ram:0009e9a4  jarl 0x000ab8e0,lp
ram:0009e9a8  mov 0x1003f80,r6
ram:0009e9ae  jarl 0x00033306,lp
ram:0009e9b2  cmp r0,r10
ram:0009e9b4  be 0x0009e9d2
ram:0009e9b6  movea 0x24,sp,r6
ram:0009e9ba  ld.bu 0x1[sp],r17
ram:0009e9be  mov r17,r8
ram:0009e9c0  ld.bu 0x2[sp],r16
ram:0009e9c4  mov r16,r9
ram:0009e9c6  mov 0xdb3b8,r7
ram:0009e9cc  jarl 0x000bd96e,lp
ram:0009e9d0  br 0x0009e9ec
ram:0009e9d2  LAB_ram_0009e9d2: movea 0x24,sp,r6
ram:0009e9d6  ld.bu 0x1[sp],r15
ram:0009e9da  mov r15,r8
ram:0009e9dc  ld.bu 0x2[sp],r14
ram:0009e9e0  mov r14,r9
ram:0009e9e2  mov 0xdb3c4,r7
ram:0009e9e8  jarl 0x000bd96e,lp
ram:0009e9ec  LAB_ram_0009e9ec: movea 0x127c,r29,r6
ram:0009e9f0  movea 0x4,sp,r7
ram:0009e9f4  movea 0x24,sp,r8
ram:0009e9f8  jarl 0x0008c93c,lp
ram:0009e9fc  movea 0x127c,r29,r6
ram:0009ea00  mov r10,r13
ram:0009ea02  mov r13,r8
ram:0009ea04  movea 0x4,sp,r7
ram:0009ea08  jarl 0x0008c6ac,lp
ram:0009ea0c  ld.w 0x38[sp],lp
ram:0009ea10  ld.w 0x34[sp],r29
ram:0009ea14  addi 0x3c,sp,sp
ram:0009ea18  jmp [lp]
*/
