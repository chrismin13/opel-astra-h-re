// FUN_ram_0003e246 @ ram:0003e246  (62 bytes)

uint FUN_ram_0003e246(int param_1,char param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = 0;
  while ((uVar1 = 0x19, uVar2 < *(byte *)(param_1 + 100) &&
         (uVar1 = uVar2, **(char **)(uVar2 * 4 + param_1) != param_2))) {
    uVar2 = uVar2 + 1 & 0xff;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0003e246  zxb r7
ram:0003e248  movea 0x19,r0,r9
ram:0003e24c  mov 0x0,r10
ram:0003e24e  br 0x0003e270
ram:0003e250  LAB_ram_0003e250: mov r10,r16
ram:0003e252  shl 0x2,r16
ram:0003e254  mov r16,r17
ram:0003e256  mov r17,r15
ram:0003e258  add r6,r15
ram:0003e25a  ld.w 0x0[r15],r11
ram:0003e25e  ld.bu 0x0[r11],r14
ram:0003e262  mov r7,r13
ram:0003e264  cmp r13,r14
ram:0003e266  bne 0x0003e26c
ram:0003e268  mov r10,r9
ram:0003e26a  br 0x0003e27a
ram:0003e26c  LAB_ram_0003e26c: add 0x1,r10
ram:0003e26e  zxb r10
ram:0003e270  LAB_ram_0003e270: mov r10,r12
ram:0003e272  ld.bu 0x64[r6],r11
ram:0003e276  cmp r11,r12
ram:0003e278  bc 0x0003e250
ram:0003e27a  LAB_ram_0003e27a: mov r9,r10
ram:0003e27c  mov r10,r11
ram:0003e27e  zxb r11
ram:0003e280  mov r11,r10
ram:0003e282  jmp [lp]
*/
