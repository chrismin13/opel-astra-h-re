// FUN_ram_0004fb14 @ ram:0004fb14  (48 bytes)

uint FUN_ram_0004fb14(int param_1,int param_2)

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
ram:0004fb14  mov 0x0,r12
ram:0004fb16  mov 0x0,r10
ram:0004fb18  LAB_ram_0004fb18: movea 0x190,r0,r16
ram:0004fb1c  mul r10,r16,r0
ram:0004fb20  movea 0x844,r6,r13
ram:0004fb24  add r13,r16
ram:0004fb26  cmp r7,r16
ram:0004fb28  bne 0x0004fb30
ram:0004fb2a  addi 0x1,r10,r12
ram:0004fb2e  zxb r12
ram:0004fb30  LAB_ram_0004fb30: add 0x1,r10
ram:0004fb32  zxh r10
ram:0004fb34  cmp 0x6,r10
ram:0004fb36  bc 0x0004fb18
ram:0004fb38  cmp r7,r6
ram:0004fb3a  bne 0x0004fb3e
ram:0004fb3c  mov 0x8,r12
ram:0004fb3e  LAB_ram_0004fb3e: mov r12,r10
ram:0004fb40  zxb r10
ram:0004fb42  jmp [lp]
*/
