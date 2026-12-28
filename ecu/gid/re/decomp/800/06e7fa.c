// FUN_ram_0006e7fa @ ram:0006e7fa  (86 bytes)

undefined1 FUN_ram_0006e7fa(char param_1)

{
  bool bVar1;
  uint uVar2;
  undefined1 uVar3;
  
  bVar1 = false;
  uVar3 = 0x18;
  uVar2 = 0;
  while ((uVar2 < 0x10 && (!bVar1))) {
    if ((&DAT_ram_000d2c7a)[uVar2 * 3] == param_1) {
      bVar1 = true;
      uVar3 = (&DAT_ram_000d2c7c)[uVar2 * 3];
    }
    uVar2 = uVar2 + 1 & 0xff;
  }
  return uVar3;
}


/* ---- disassembly ----
ram:0006e7fa  zxb r6
ram:0006e7fc  mov 0x0,r8
ram:0006e7fe  movea 0x18,r0,r10
ram:0006e802  mov 0x0,r9
ram:0006e804  br 0x0006e83a
ram:0006e806  LAB_ram_0006e806: mulhi 0x3,r9,r17
ram:0006e80a  mov 0xd2c7a,r15
ram:0006e810  mov r17,r16
ram:0006e812  add r15,r16
ram:0006e814  ld.bu 0x0[r16],r14
ram:0006e818  mov r6,r13
ram:0006e81a  cmp r13,r14
ram:0006e81c  bne 0x0006e836
ram:0006e81e  mov 0x1,r8
ram:0006e820  mov 0xd2c7a,r11
ram:0006e826  addi 0x2,r11,r12
ram:0006e82a  mulhi 0x3,r9,r10
ram:0006e82e  mov r10,r17
ram:0006e830  add r12,r17
ram:0006e832  ld.bu 0x0[r17],r10
ram:0006e836  LAB_ram_0006e836: add 0x1,r9
ram:0006e838  zxb r9
ram:0006e83a  LAB_ram_0006e83a: mov r9,r16
ram:0006e83c  addi -0x10,r16,r0
ram:0006e840  bnc 0x0006e844
ram:0006e842  br 0x0006e84a
ram:0006e844  LAB_ram_0006e844: mov r8,r15
ram:0006e846  cmp r0,r15
ram:0006e848  be 0x0006e806
ram:0006e84a  LAB_ram_0006e84a: mov r10,r11
ram:0006e84c  mov r11,r10
ram:0006e84e  jmp [lp]
*/
