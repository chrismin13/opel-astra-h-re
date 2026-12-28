// FUN_ram_00075e9a @ ram:00075e9a  (46 bytes)

int FUN_ram_00075e9a(int param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = 0;
  uVar1 = 0;
  do {
    iVar2 = iVar2 + *(int *)(uVar1 * 8 + param_1 + 0xd4);
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 4);
  return iVar2 * 5;
}


/* ---- disassembly ----
ram:00075e9a  mov 0x0,r11
ram:00075e9c  mov 0x0,r10
ram:00075e9e  LAB_ram_00075e9e: mov r10,r16
ram:00075ea0  shl 0x3,r16
ram:00075ea2  mov r16,r17
ram:00075ea4  movea 0xd4,r6,r14
ram:00075ea8  mov r17,r15
ram:00075eaa  add r14,r15
ram:00075eac  ld.w 0x0[r15],r13
ram:00075eb0  add r13,r11
ram:00075eb2  add 0x1,r10
ram:00075eb4  zxb r10
ram:00075eb6  mov r10,r12
ram:00075eb8  cmp 0x4,r12
ram:00075eba  bc 0x00075e9e
ram:00075ebc  mov r11,r10
ram:00075ebe  mulu 0x5,r10,r0
ram:00075ec2  mov r10,r11
ram:00075ec4  mov r11,r10
ram:00075ec6  jmp [lp]
*/
