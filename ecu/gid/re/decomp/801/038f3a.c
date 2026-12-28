// FUN_ram_00038f3a @ ram:00038f3a  (36 bytes)

int FUN_ram_00038f3a(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    *(undefined1 *)(uVar1 + param_1) = *(undefined1 *)(uVar1 + param_2);
    uVar1 = uVar1 + 1 & 0xffff;
  } while (uVar1 < 0x68);
  return param_1;
}


/* ---- disassembly ----
ram:00038f3a  mov 0x0,r10
ram:00038f3c  LAB_ram_00038f3c: mov r10,r17
ram:00038f3e  add r6,r17
ram:00038f40  mov r10,r16
ram:00038f42  add r7,r16
ram:00038f44  ld.bu 0x0[r16],r15
ram:00038f48  st.b r15,0x0[r17]
ram:00038f4c  add 0x1,r10
ram:00038f4e  zxh r10
ram:00038f50  mov r10,r14
ram:00038f52  addi -0x68,r14,r0
ram:00038f56  bnc 0x00038f3c
ram:00038f58  mov r6,r11
ram:00038f5a  mov r11,r10
ram:00038f5c  jmp [lp]
*/
