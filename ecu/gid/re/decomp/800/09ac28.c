// FUN_ram_0009ac28 @ ram:0009ac28  (104 bytes)

void FUN_ram_0009ac28(int param_1)

{
  undefined1 uStack_b;
  undefined1 uStack_a;
  byte bStack_9;
  
  if (*(int *)(param_1 + 0x8c) != 3) {
    FUN_ram_000aae26(&bStack_9,&uStack_a,&uStack_b);
    FUN_ram_0008c272(param_1 + 0x768,uStack_b);
    FUN_ram_0008c272(param_1 + 0x890,uStack_a);
    FUN_ram_0008c272(param_1 + 0x9b8,bStack_9 + 2000);
  }
  return;
}


/* ---- disassembly ----
ram:0009ac28  add -0xc,sp
ram:0009ac2a  st.w lp,0x8[sp]
ram:0009ac2e  st.w r29,0x4[sp]
ram:0009ac32  mov r6,r29
ram:0009ac34  ld.w 0x8c[r29],r17
ram:0009ac38  cmp 0x3,r17
ram:0009ac3a  be 0x0009ac84
ram:0009ac3c  movea 0x3,sp,r6
ram:0009ac40  movea 0x2,sp,r7
ram:0009ac44  movea 0x1,sp,r8
ram:0009ac48  jarl 0x000aae26,lp
ram:0009ac4c  movea 0x768,r29,r6
ram:0009ac50  ld.bu 0x1[sp],r16
ram:0009ac54  mov r16,r15
ram:0009ac56  mov r15,r7
ram:0009ac58  jarl 0x0008c272,lp
ram:0009ac5c  movea 0x890,r29,r6
ram:0009ac60  ld.bu 0x2[sp],r14
ram:0009ac64  mov r14,r13
ram:0009ac66  mov r13,r7
ram:0009ac68  jarl 0x0008c272,lp
ram:0009ac6c  movea 0x9b8,r29,r6
ram:0009ac70  ld.bu 0x3[sp],r12
ram:0009ac74  addi 0x7d0,r12,r11
ram:0009ac78  mov r11,r10
ram:0009ac7a  zxh r10
ram:0009ac7c  mov r10,r17
ram:0009ac7e  mov r17,r7
ram:0009ac80  jarl 0x0008c272,lp
ram:0009ac84  LAB_ram_0009ac84: ld.w 0x8[sp],lp
ram:0009ac88  ld.w 0x4[sp],r29
ram:0009ac8c  add 0xc,sp
ram:0009ac8e  jmp [lp]
*/
