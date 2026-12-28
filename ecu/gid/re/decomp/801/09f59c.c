// FUN_ram_0009f59c @ ram:0009f59c  (146 bytes)

void FUN_ram_0009f59c(int param_1)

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
  uVar2 = FUN_ram_0008c93c(param_1 + 0x5e44,auStack_38,auStack_18);
  FUN_ram_0008c6ac(param_1 + 0x5e44,auStack_38,uVar2);
  return;
}


/* ---- disassembly ----
ram:0009f59c  addi -0x3c,sp,sp
ram:0009f5a0  st.w lp,0x38[sp]
ram:0009f5a4  st.w r29,0x34[sp]
ram:0009f5a8  mov r6,r29
ram:0009f5aa  mov 0x0,r10
ram:0009f5ac  movea 0x1,sp,r6
ram:0009f5b0  movea 0x2,sp,r7
ram:0009f5b4  movea 0x3,sp,r8
ram:0009f5b8  jarl 0x000ab8e0,lp
ram:0009f5bc  mov 0x1003f80,r6
ram:0009f5c2  jarl 0x00033306,lp
ram:0009f5c6  cmp r0,r10
ram:0009f5c8  be 0x0009f5e6
ram:0009f5ca  movea 0x24,sp,r6
ram:0009f5ce  ld.bu 0x1[sp],r17
ram:0009f5d2  mov r17,r8
ram:0009f5d4  ld.bu 0x2[sp],r16
ram:0009f5d8  mov r16,r9
ram:0009f5da  mov 0xdb424,r7
ram:0009f5e0  jarl 0x000bd96e,lp
ram:0009f5e4  br 0x0009f600
ram:0009f5e6  LAB_ram_0009f5e6: movea 0x24,sp,r6
ram:0009f5ea  ld.bu 0x1[sp],r15
ram:0009f5ee  mov r15,r8
ram:0009f5f0  ld.bu 0x2[sp],r14
ram:0009f5f4  mov r14,r9
ram:0009f5f6  mov 0xdb430,r7
ram:0009f5fc  jarl 0x000bd96e,lp
ram:0009f600  LAB_ram_0009f600: movea 0x5e44,r29,r6
ram:0009f604  movea 0x4,sp,r7
ram:0009f608  movea 0x24,sp,r8
ram:0009f60c  jarl 0x0008c93c,lp
ram:0009f610  movea 0x5e44,r29,r6
ram:0009f614  mov r10,r13
ram:0009f616  mov r13,r8
ram:0009f618  movea 0x4,sp,r7
ram:0009f61c  jarl 0x0008c6ac,lp
ram:0009f620  ld.w 0x38[sp],lp
ram:0009f624  ld.w 0x34[sp],r29
ram:0009f628  addi 0x3c,sp,sp
ram:0009f62c  jmp [lp]
*/
