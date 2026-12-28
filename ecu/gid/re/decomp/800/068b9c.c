// FUN_ram_00068b9c @ ram:00068b9c  (166 bytes)

void FUN_ram_00068b9c(undefined4 param_1,undefined4 param_2,undefined2 *param_3,undefined4 param_4)

{
  undefined2 uStack_24;
  undefined2 uStack_22;
  uint auStack_20 [2];
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_24 = *param_3;
  uStack_22 = param_3[1];
  FUN_ram_00068a5c(param_1,&uStack_24);
  FUN_ram_00068a9a(param_1,param_2,&uStack_24,param_4);
  FUN_ram_00039014(&uStack_18);
  FUN_ram_0003908e(auStack_20,DAT_ram_01000494,DAT_ram_01000498,uStack_18,uStack_14);
  if (4 < auStack_20[0]) {
    FUN_ram_00008a18();
    DAT_ram_01000494 = uStack_18;
    DAT_ram_01000498 = uStack_14;
  }
  return;
}


/* ---- disassembly ----
ram:00068b9c  addi -0x28,sp,sp
ram:00068ba0  st.w lp,0x24[sp]
ram:00068ba4  st.w r27,0x20[sp]
ram:00068ba8  st.w r28,0x1c[sp]
ram:00068bac  st.w r29,0x18[sp]
ram:00068bb0  ld.h 0x0[r8],r15
ram:00068bb4  mov r7,r28
ram:00068bb6  st.h r15,0x4[sp]
ram:00068bba  ld.h 0x2[r8],r14
ram:00068bbe  mov r9,r27
ram:00068bc0  movea 0x4,sp,r7
ram:00068bc4  mov r6,r29
ram:00068bc6  st.h r14,0x6[sp]
ram:00068bca  jarl 0x00068a5c,lp
ram:00068bce  mov r29,r6
ram:00068bd0  mov r28,r7
ram:00068bd2  mov r27,r9
ram:00068bd4  movea 0x4,sp,r8
ram:00068bd8  jarl 0x00068a9a,lp
ram:00068bdc  movea 0x10,sp,r6
ram:00068be0  jarl 0x00039014,lp
ram:00068be4  ld.w 0x14[sp],r13
ram:00068be8  movhi 0x100,r0,r10
ram:00068bec  ld.w 0x494[r10],r7
ram:00068bf0  movea 0x494,r10,r10
ram:00068bf4  ld.w 0x4[r10],r8
ram:00068bf8  ld.w 0x10[sp],r9
ram:00068bfc  movea 0x8,sp,r6
ram:00068c00  st.w r13,0x0[sp]
ram:00068c04  jarl 0x0003908e,lp
ram:00068c08  ld.w 0x8[sp],r12
ram:00068c0c  cmp 0x5,r12
ram:00068c0e  bc 0x00068c2c
ram:00068c10  jarl 0x00008a18,lp
ram:00068c14  ld.w 0x10[sp],r17
ram:00068c18  movhi 0x100,r0,r10
ram:00068c1c  st.w r17,0x494[r10]
ram:00068c20  ld.w 0x14[sp],r16
ram:00068c24  movea 0x494,r10,r10
ram:00068c28  st.w r16,0x4[r10]
ram:00068c2c  LAB_ram_00068c2c: ld.w 0x20[sp],r27
ram:00068c30  ld.w 0x1c[sp],r28
ram:00068c34  ld.w 0x18[sp],r29
ram:00068c38  ld.w 0x24[sp],lp
ram:00068c3c  addi 0x28,sp,sp
ram:00068c40  jmp [lp]
*/
