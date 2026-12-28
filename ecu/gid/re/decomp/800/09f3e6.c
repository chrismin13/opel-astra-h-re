// FUN_ram_0009f3e6 @ ram:0009f3e6  (64 bytes)

void FUN_ram_0009f3e6(void)

{
  uint uVar1;
  undefined4 local_c;
  
  local_c = 0;
  uVar1 = 0;
  do {
    FUN_ram_0006a736(uVar1 * 3 + 0x324,&local_c,3);
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 6);
  return;
}


/* ---- disassembly ----
ram:0009f3e6  add -0xc,sp
ram:0009f3e8  st.w lp,0x8[sp]
ram:0009f3ec  st.w r29,0x4[sp]
ram:0009f3f0  st.w r0,0x0[sp]
ram:0009f3f4  mov 0x0,r29
ram:0009f3f6  LAB_ram_0009f3f6: mulhi 0x3,r29,r17
ram:0009f3fa  addi 0x324,r17,r16
ram:0009f3fe  mov r16,r15
ram:0009f400  zxh r15
ram:0009f402  mov r15,r14
ram:0009f404  mov r14,r6
ram:0009f406  movea 0x0,sp,r7
ram:0009f40a  mov 0x3,r8
ram:0009f40c  jarl 0x0006a736,lp
ram:0009f410  add 0x1,r29
ram:0009f412  zxb r29
ram:0009f414  mov r29,r13
ram:0009f416  cmp 0x5,r13
ram:0009f418  bnh 0x0009f3f6
ram:0009f41a  ld.w 0x8[sp],lp
ram:0009f41e  ld.w 0x4[sp],r29
ram:0009f422  add 0xc,sp
ram:0009f424  jmp [lp]
*/
