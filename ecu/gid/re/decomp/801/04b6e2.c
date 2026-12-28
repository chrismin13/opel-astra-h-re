// FUN_ram_0004b6e2 @ ram:0004b6e2  (50 bytes)

char FUN_ram_0004b6e2(int param_1,ushort param_2)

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
ram:0004b6e2  zxh r7
ram:0004b6e4  mov 0x0,r15
ram:0004b6e6  mov 0x0,r12
ram:0004b6e8  br 0x0004b704
ram:0004b6ea  LAB_ram_0004b6ea: mov r12,r17
ram:0004b6ec  shl 0x1,r17
ram:0004b6ee  add r6,r17
ram:0004b6f0  ld.hu 0x0[r17],r14
ram:0004b6f4  cmp r7,r14
ram:0004b6f6  bnh 0x0004b6fc
ram:0004b6f8  mov r15,r10
ram:0004b6fa  br 0x0004b710
ram:0004b6fc  LAB_ram_0004b6fc: add 0x1,r15
ram:0004b6fe  zxb r15
ram:0004b700  add 0x1,r12
ram:0004b702  zxb r12
ram:0004b704  LAB_ram_0004b704: ld.hu 0x2fe[r6],r16
ram:0004b708  cmp r16,r12
ram:0004b70a  bc 0x0004b6ea
ram:0004b70c  zxb r16
ram:0004b70e  mov r16,r10
ram:0004b710  LAB_ram_0004b710: zxb r10
ram:0004b712  jmp [lp]
*/
