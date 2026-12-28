// FUN_ram_0004faf2 @ ram:0004faf2  (48 bytes)

uint FUN_ram_0004faf2(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = 0;
  uVar1 = 0;
  do {
    if (uVar1 * 400 + param_1 + 0x844 == param_2) {
      uVar2 = uVar1 + 1 & 0xff;
    }
    uVar1 = uVar1 + 1 & 0xffff;
  } while (uVar1 < 6);
  if (param_1 == param_2) {
    uVar2 = 8;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0004faf2  mov 0x0,r12
ram:0004faf4  mov 0x0,r10
ram:0004faf6  LAB_ram_0004faf6: movea 0x190,r0,r16
ram:0004fafa  mul r10,r16,r0
ram:0004fafe  movea 0x844,r6,r13
ram:0004fb02  add r13,r16
ram:0004fb04  cmp r7,r16
ram:0004fb06  bne 0x0004fb0e
ram:0004fb08  addi 0x1,r10,r12
ram:0004fb0c  zxb r12
ram:0004fb0e  LAB_ram_0004fb0e: add 0x1,r10
ram:0004fb10  zxh r10
ram:0004fb12  cmp 0x6,r10
ram:0004fb14  bc 0x0004faf6
ram:0004fb16  cmp r7,r6
ram:0004fb18  bne 0x0004fb1c
ram:0004fb1a  mov 0x8,r12
ram:0004fb1c  LAB_ram_0004fb1c: mov r12,r10
ram:0004fb1e  zxb r10
ram:0004fb20  jmp [lp]
*/
