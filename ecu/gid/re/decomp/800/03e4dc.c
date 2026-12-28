// FUN_ram_0003e4dc @ ram:0003e4dc  (62 bytes)

uint FUN_ram_0003e4dc(int param_1,char param_2)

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
ram:0003e4dc  zxb r7
ram:0003e4de  movea 0x19,r0,r9
ram:0003e4e2  mov 0x0,r10
ram:0003e4e4  br 0x0003e506
ram:0003e4e6  LAB_ram_0003e4e6: mov r10,r16
ram:0003e4e8  shl 0x2,r16
ram:0003e4ea  mov r16,r17
ram:0003e4ec  mov r17,r15
ram:0003e4ee  add r6,r15
ram:0003e4f0  ld.w 0x0[r15],r11
ram:0003e4f4  ld.bu 0x0[r11],r14
ram:0003e4f8  mov r7,r13
ram:0003e4fa  cmp r13,r14
ram:0003e4fc  bne 0x0003e502
ram:0003e4fe  mov r10,r9
ram:0003e500  br 0x0003e510
ram:0003e502  LAB_ram_0003e502: add 0x1,r10
ram:0003e504  zxb r10
ram:0003e506  LAB_ram_0003e506: mov r10,r12
ram:0003e508  ld.bu 0x64[r6],r11
ram:0003e50c  cmp r11,r12
ram:0003e50e  bc 0x0003e4e6
ram:0003e510  LAB_ram_0003e510: mov r9,r10
ram:0003e512  mov r10,r11
ram:0003e514  zxb r11
ram:0003e516  mov r11,r10
ram:0003e518  jmp [lp]
*/
