// FUN_ram_0007cba8 @ ram:0007cba8  (92 bytes)

void FUN_ram_0007cba8(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 auStack_c8 [124];
  undefined1 auStack_4c [64];
  
  uVar1 = FUN_ram_0007cac2(param_1);
  FUN_ram_000bd96e(auStack_4c,"Testmode:%s",uVar1);
  uVar1 = FUN_ram_0008c93c(param_2,auStack_c8,auStack_4c);
  FUN_ram_0008c6ac(param_2,auStack_c8,uVar1);
  return;
}


/* ---- disassembly ----
ram:0007cba8  addi -0xc8,sp,sp
ram:0007cbac  st.w lp,0xc4[sp]
ram:0007cbb0  st.w r28,0xc0[sp]
ram:0007cbb4  st.w r29,0xbc[sp]
ram:0007cbb8  mov r6,r11
ram:0007cbba  mov r7,r29
ram:0007cbbc  mov 0x0,r10
ram:0007cbbe  movea 0x7c,sp,r28
ram:0007cbc2  mov r11,r6
ram:0007cbc4  jarl 0x0007cac2,lp
ram:0007cbc8  mov r28,r6
ram:0007cbca  mov r10,r8
ram:0007cbcc  mov 0xd6450,r7
ram:0007cbd2  jarl 0x000bd96e,lp
ram:0007cbd6  mov r29,r6
ram:0007cbd8  movea 0x0,sp,r7
ram:0007cbdc  movea 0x7c,sp,r8
ram:0007cbe0  jarl 0x0008c93c,lp
ram:0007cbe4  mov r29,r6
ram:0007cbe6  mov r10,r17
ram:0007cbe8  mov r17,r8
ram:0007cbea  movea 0x0,sp,r7
ram:0007cbee  jarl 0x0008c6ac,lp
ram:0007cbf2  ld.w 0xc4[sp],lp
ram:0007cbf6  ld.w 0xbc[sp],r29
ram:0007cbfa  ld.w 0xc0[sp],r28
ram:0007cbfe  addi 0xc8,sp,sp
ram:0007cc02  jmp [lp]
*/
