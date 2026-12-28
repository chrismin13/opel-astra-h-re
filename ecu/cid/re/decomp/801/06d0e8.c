// furucomm_node_unit @ ram:0006d0e8  (86 bytes)

/* (node) Third byte of table 0xD2C7A, 0x18 if unknown */

undefined1 furucomm_node_unit(char param_1)

{
  bool bVar1;
  uint uVar2;
  undefined1 uVar3;
  
  bVar1 = false;
  uVar3 = 0x18;
  uVar2 = 0;
  while ((uVar2 < 0x10 && (!bVar1))) {
    if ((&DAT_ram_000cf646)[uVar2 * 3] == param_1) {
      bVar1 = true;
      uVar3 = (&DAT_ram_000cf648)[uVar2 * 3];
    }
    uVar2 = uVar2 + 1 & 0xff;
  }
  return uVar3;
}


/* ---- disassembly ----
ram:0006d0e8  zxb r6
ram:0006d0ea  mov 0x0,r8
ram:0006d0ec  movea 0x18,r0,r10
ram:0006d0f0  mov 0x0,r9
ram:0006d0f2  br 0x0006d128
ram:0006d0f4  LAB_ram_0006d0f4: mulhi 0x3,r9,r17
ram:0006d0f8  mov 0xcf646,r15
ram:0006d0fe  mov r17,r16
ram:0006d100  add r15,r16
ram:0006d102  ld.bu 0x0[r16],r14
ram:0006d106  mov r6,r13
ram:0006d108  cmp r13,r14
ram:0006d10a  bne 0x0006d124
ram:0006d10c  mov 0x1,r8
ram:0006d10e  mov 0xcf646,r11
ram:0006d114  addi 0x2,r11,r12
ram:0006d118  mulhi 0x3,r9,r10
ram:0006d11c  mov r10,r17
ram:0006d11e  add r12,r17
ram:0006d120  ld.bu 0x0[r17],r10
ram:0006d124  LAB_ram_0006d124: add 0x1,r9
ram:0006d126  zxb r9
ram:0006d128  LAB_ram_0006d128: mov r9,r16
ram:0006d12a  addi -0x10,r16,r0
ram:0006d12e  bnc 0x0006d132
ram:0006d130  br 0x0006d138
ram:0006d132  LAB_ram_0006d132: mov r8,r15
ram:0006d134  cmp r0,r15
ram:0006d136  be 0x0006d0f4
ram:0006d138  LAB_ram_0006d138: mov r10,r11
ram:0006d13a  mov r11,r10
ram:0006d13c  jmp [lp]
*/
