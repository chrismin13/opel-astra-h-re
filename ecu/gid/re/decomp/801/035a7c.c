// FUN_ram_00035a7c @ ram:00035a7c  (126 bytes)

void FUN_ram_00035a7c(undefined4 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
                     undefined4 param_5)

{
  undefined4 uVar1;
  undefined1 uStack_13;
  undefined1 uStack_12;
  undefined1 uStack_11;
  
  uStack_13 = param_2;
  uStack_12 = param_3;
  uStack_11 = param_4;
  uVar1 = FUN_ram_000a82ec();
  FUN_ram_0003434e(param_1,&uStack_13,&uStack_12,&uStack_11);
  FUN_ram_000abd2a(uStack_13,uStack_12,uStack_11);
  FUN_ram_000a828e();
  FUN_ram_000344a6(param_1,uVar1);
  FUN_ram_000344f8(param_1,param_5);
  return;
}


/* ---- disassembly ----
ram:00035a7c  addi -0x14,sp,sp
ram:00035a80  st.w lp,0x10[sp]
ram:00035a84  st.w r27,0xc[sp]
ram:00035a88  st.w r28,0x8[sp]
ram:00035a8c  st.w r29,0x4[sp]
ram:00035a90  mov r6,r29
ram:00035a92  st.b r7,0x1[sp]
ram:00035a96  st.b r8,0x2[sp]
ram:00035a9a  st.b r9,0x3[sp]
ram:00035a9e  ld.w 0x14[sp],r27
ram:00035aa2  jarl 0x000a82ec,lp
ram:00035aa6  mov r10,r28
ram:00035aa8  mov r29,r6
ram:00035aaa  movea 0x1,sp,r7
ram:00035aae  movea 0x2,sp,r8
ram:00035ab2  movea 0x3,sp,r9
ram:00035ab6  jarl 0x0003434e,lp
ram:00035aba  ld.bu 0x1[sp],r17
ram:00035abe  mov r17,r6
ram:00035ac0  ld.bu 0x2[sp],r16
ram:00035ac4  mov r16,r7
ram:00035ac6  ld.bu 0x3[sp],r15
ram:00035aca  mov r15,r8
ram:00035acc  jarl 0x000abd2a,lp
ram:00035ad0  jarl 0x000a828e,lp
ram:00035ad4  mov r29,r6
ram:00035ad6  mov r28,r7
ram:00035ad8  jarl 0x000344a6,lp
ram:00035adc  mov r29,r6
ram:00035ade  mov r27,r7
ram:00035ae0  jarl 0x000344f8,lp
ram:00035ae4  ld.w 0x10[sp],lp
ram:00035ae8  ld.w 0x4[sp],r29
ram:00035aec  ld.w 0x8[sp],r28
ram:00035af0  ld.w 0xc[sp],r27
ram:00035af4  addi 0x14,sp,sp
ram:00035af8  jmp [lp]
*/
