// FUN_ram_0006bb5e @ ram:0006bb5e  (68 bytes)

int FUN_ram_0006bb5e(void)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = 0;
  uVar2 = 0;
  do {
    iVar1 = iVar1 + (uint)(byte)(&DAT_ram_03ffa174)[uVar2];
    uVar2 = uVar2 + 1 & 0xffff;
  } while (uVar2 < 0x400);
  uVar2 = 0;
  do {
    iVar1 = iVar1 + (uint)(byte)(&DAT_ram_03ffa154)[uVar2];
    uVar2 = uVar2 + 1 & 0xffff;
  } while (uVar2 < 0x20);
  return iVar1;
}


/* ---- disassembly ----
ram:0006bb5e  mov 0x0,r8
ram:0006bb60  mov 0x0,r9
ram:0006bb62  LAB_ram_0006bb62: mov 0x3ffa174,r16
ram:0006bb68  mov r9,r17
ram:0006bb6a  add r16,r17
ram:0006bb6c  ld.bu 0x0[r17],r15
ram:0006bb70  add r15,r8
ram:0006bb72  add 0x1,r9
ram:0006bb74  zxh r9
ram:0006bb76  mov r9,r14
ram:0006bb78  addi -0x400,r14,r0
ram:0006bb7c  bnc 0x0006bb62
ram:0006bb7e  mov 0x0,r9
ram:0006bb80  LAB_ram_0006bb80: mov 0x3ffa154,r12
ram:0006bb86  mov r9,r13
ram:0006bb88  add r12,r13
ram:0006bb8a  ld.bu 0x0[r13],r11
ram:0006bb8e  add r11,r8
ram:0006bb90  add 0x1,r9
ram:0006bb92  zxh r9
ram:0006bb94  mov r9,r10
ram:0006bb96  addi -0x20,r10,r0
ram:0006bb9a  bnc 0x0006bb80
ram:0006bb9c  mov r8,r11
ram:0006bb9e  mov r11,r10
ram:0006bba0  jmp [lp]
*/
