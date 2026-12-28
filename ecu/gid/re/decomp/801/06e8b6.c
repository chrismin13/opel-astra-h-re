// FUN_ram_0006e8b6 @ ram:0006e8b6  (86 bytes)

undefined1 FUN_ram_0006e8b6(char param_1)

{
  bool bVar1;
  uint uVar2;
  undefined1 uVar3;
  
  bVar1 = false;
  uVar3 = 0x18;
  uVar2 = 0;
  while ((uVar2 < 0x10 && (!bVar1))) {
    if ((&DAT_ram_000d3d82)[uVar2 * 3] == param_1) {
      bVar1 = true;
      uVar3 = (&DAT_ram_000d3d84)[uVar2 * 3];
    }
    uVar2 = uVar2 + 1 & 0xff;
  }
  return uVar3;
}


/* ---- disassembly ----
ram:0006e8b6  zxb r6
ram:0006e8b8  mov 0x0,r8
ram:0006e8ba  movea 0x18,r0,r10
ram:0006e8be  mov 0x0,r9
ram:0006e8c0  br 0x0006e8f6
ram:0006e8c2  LAB_ram_0006e8c2: mulhi 0x3,r9,r17
ram:0006e8c6  mov 0xd3d82,r15
ram:0006e8cc  mov r17,r16
ram:0006e8ce  add r15,r16
ram:0006e8d0  ld.bu 0x0[r16],r14
ram:0006e8d4  mov r6,r13
ram:0006e8d6  cmp r13,r14
ram:0006e8d8  bne 0x0006e8f2
ram:0006e8da  mov 0x1,r8
ram:0006e8dc  mov 0xd3d82,r11
ram:0006e8e2  addi 0x2,r11,r12
ram:0006e8e6  mulhi 0x3,r9,r10
ram:0006e8ea  mov r10,r17
ram:0006e8ec  add r12,r17
ram:0006e8ee  ld.bu 0x0[r17],r10
ram:0006e8f2  LAB_ram_0006e8f2: add 0x1,r9
ram:0006e8f4  zxb r9
ram:0006e8f6  LAB_ram_0006e8f6: mov r9,r16
ram:0006e8f8  addi -0x10,r16,r0
ram:0006e8fc  bnc 0x0006e900
ram:0006e8fe  br 0x0006e906
ram:0006e900  LAB_ram_0006e900: mov r8,r15
ram:0006e902  cmp r0,r15
ram:0006e904  be 0x0006e8c2
ram:0006e906  LAB_ram_0006e906: mov r10,r11
ram:0006e908  mov r11,r10
ram:0006e90a  jmp [lp]
*/
