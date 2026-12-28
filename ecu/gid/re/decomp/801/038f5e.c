// FUN_ram_00038f5e @ ram:00038f5e  (124 bytes)

int FUN_ram_00038f5e(int param_1)

{
  uint uVar1;
  int iVar2;
  
  if ((param_1 != 0) || (param_1 = FUN_ram_000b6166(0x5148), param_1 != 0)) {
    FUN_ram_000b5dd8(param_1,200,0x68,FUN_ram_00038f16);
    iVar2 = 0;
    uVar1 = 0;
    do {
      *(int *)(uVar1 * 0x68 + param_1) = iVar2;
      iVar2 = uVar1 * 0x68 + param_1;
      uVar1 = uVar1 + 1 & 0xffff;
    } while (uVar1 < 200);
    *(int *)(param_1 + 0x5140) = iVar2;
    *(undefined2 *)(param_1 + 0x5144) = 0;
    *(undefined2 *)(param_1 + 0x5146) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:00038f5e  add -0x8,sp
ram:00038f60  st.w lp,0x4[sp]
ram:00038f64  st.w r29,0x0[sp]
ram:00038f68  mov r6,r29
ram:00038f6a  cmp r0,r29
ram:00038f6c  bne 0x00038f7e
ram:00038f6e  movea 0x5148,r0,r6
ram:00038f72  jarl 0x000b6166,lp
ram:00038f76  mov r10,r11
ram:00038f78  mov r11,r29
ram:00038f7a  cmp r0,r29
ram:00038f7c  be 0x00038fca
ram:00038f7e  LAB_ram_00038f7e: mov r29,r6
ram:00038f80  mov 0x38f16,r9
ram:00038f86  movea 0xc8,r0,r7
ram:00038f8a  movea 0x68,r0,r8
ram:00038f8e  jarl 0x000b5dd8,lp
ram:00038f92  mov 0x0,r13
ram:00038f94  mov 0x0,r11
ram:00038f96  LAB_ram_00038f96: mov r11,r16
ram:00038f98  mul 0x68,r16,r0
ram:00038f9c  mov r16,r17
ram:00038f9e  mov r17,r15
ram:00038fa0  add r29,r15
ram:00038fa2  st.w r13,0x0[r15]
ram:00038fa6  mov r11,r13
ram:00038fa8  mul 0x68,r13,r0
ram:00038fac  mov r13,r14
ram:00038fae  mov r14,r13
ram:00038fb0  add r29,r13
ram:00038fb2  add 0x1,r11
ram:00038fb4  zxh r11
ram:00038fb6  mov r11,r12
ram:00038fb8  addi -0xc8,r12,r0
ram:00038fbc  bnc 0x00038f96
ram:00038fbe  st.w r13,0x5140[r29]
ram:00038fc2  st.h r0,0x5144[r29]
ram:00038fc6  st.h r0,0x5146[r29]
ram:00038fca  LAB_ram_00038fca: mov r29,r11
ram:00038fcc  mov r11,r10
ram:00038fce  ld.w 0x4[sp],lp
ram:00038fd2  ld.w 0x0[sp],r29
ram:00038fd6  add 0x8,sp
ram:00038fd8  jmp [lp]
*/
