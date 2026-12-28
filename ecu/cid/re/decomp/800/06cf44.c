// furucomm_node_unit @ ram:0006cf44  (86 bytes)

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
    if ((&DAT_ram_000ce626)[uVar2 * 3] == param_1) {
      bVar1 = true;
      uVar3 = (&DAT_ram_000ce628)[uVar2 * 3];
    }
    uVar2 = uVar2 + 1 & 0xff;
  }
  return uVar3;
}


/* ---- disassembly ----
ram:0006cf44  zxb r6
ram:0006cf46  mov 0x0,r8
ram:0006cf48  movea 0x18,r0,r10
ram:0006cf4c  mov 0x0,r9
ram:0006cf4e  br 0x0006cf84
ram:0006cf50  LAB_ram_0006cf50: mulhi 0x3,r9,r17
ram:0006cf54  mov 0xce626,r15
ram:0006cf5a  mov r17,r16
ram:0006cf5c  add r15,r16
ram:0006cf5e  ld.bu 0x0[r16],r14
ram:0006cf62  mov r6,r13
ram:0006cf64  cmp r13,r14
ram:0006cf66  bne 0x0006cf80
ram:0006cf68  mov 0x1,r8
ram:0006cf6a  mov 0xce626,r11
ram:0006cf70  addi 0x2,r11,r12
ram:0006cf74  mulhi 0x3,r9,r10
ram:0006cf78  mov r10,r17
ram:0006cf7a  add r12,r17
ram:0006cf7c  ld.bu 0x0[r17],r10
ram:0006cf80  LAB_ram_0006cf80: add 0x1,r9
ram:0006cf82  zxb r9
ram:0006cf84  LAB_ram_0006cf84: mov r9,r16
ram:0006cf86  addi -0x10,r16,r0
ram:0006cf8a  bnc 0x0006cf8e
ram:0006cf8c  br 0x0006cf94
ram:0006cf8e  LAB_ram_0006cf8e: mov r8,r15
ram:0006cf90  cmp r0,r15
ram:0006cf92  be 0x0006cf50
ram:0006cf94  LAB_ram_0006cf94: mov r10,r11
ram:0006cf96  mov r11,r10
ram:0006cf98  jmp [lp]
*/
