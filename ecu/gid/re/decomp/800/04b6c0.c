// FUN_ram_0004b6c0 @ ram:0004b6c0  (50 bytes)

char FUN_ram_0004b6c0(int param_1,ushort param_2)

{
  uint uVar1;
  char cVar2;
  
  cVar2 = '\0';
  uVar1 = 0;
  while( true ) {
    if (*(ushort *)(param_1 + 0x2fe) <= uVar1) {
      return (char)*(ushort *)(param_1 + 0x2fe);
    }
    if (param_2 < *(ushort *)(uVar1 * 2 + param_1)) break;
    cVar2 = cVar2 + '\x01';
    uVar1 = uVar1 + 1 & 0xff;
  }
  return cVar2;
}


/* ---- disassembly ----
ram:0004b6c0  zxh r7
ram:0004b6c2  mov 0x0,r15
ram:0004b6c4  mov 0x0,r12
ram:0004b6c6  br 0x0004b6e2
ram:0004b6c8  LAB_ram_0004b6c8: mov r12,r17
ram:0004b6ca  shl 0x1,r17
ram:0004b6cc  add r6,r17
ram:0004b6ce  ld.hu 0x0[r17],r14
ram:0004b6d2  cmp r7,r14
ram:0004b6d4  bnh 0x0004b6da
ram:0004b6d6  mov r15,r10
ram:0004b6d8  br 0x0004b6ee
ram:0004b6da  LAB_ram_0004b6da: add 0x1,r15
ram:0004b6dc  zxb r15
ram:0004b6de  add 0x1,r12
ram:0004b6e0  zxb r12
ram:0004b6e2  LAB_ram_0004b6e2: ld.hu 0x2fe[r6],r16
ram:0004b6e6  cmp r16,r12
ram:0004b6e8  bc 0x0004b6c8
ram:0004b6ea  zxb r16
ram:0004b6ec  mov r16,r10
ram:0004b6ee  LAB_ram_0004b6ee: zxb r10
ram:0004b6f0  jmp [lp]
*/
