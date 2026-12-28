// Txt_CharsThatFit @ ram:00049278  (50 bytes)

/* how many characters fit into a width */

char Txt_CharsThatFit(int param_1,ushort param_2)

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
ram:00049278  zxh r7
ram:0004927a  mov 0x0,r15
ram:0004927c  mov 0x0,r12
ram:0004927e  br 0x0004929a
ram:00049280  LAB_ram_00049280: mov r12,r17
ram:00049282  shl 0x1,r17
ram:00049284  add r6,r17
ram:00049286  ld.hu 0x0[r17],r14
ram:0004928a  cmp r7,r14
ram:0004928c  bnh 0x00049292
ram:0004928e  mov r15,r10
ram:00049290  br 0x000492a6
ram:00049292  LAB_ram_00049292: add 0x1,r15
ram:00049294  zxb r15
ram:00049296  add 0x1,r12
ram:00049298  zxb r12
ram:0004929a  LAB_ram_0004929a: ld.hu 0x2fe[r6],r16
ram:0004929e  cmp r16,r12
ram:000492a0  bc 0x00049280
ram:000492a2  zxb r16
ram:000492a4  mov r16,r10
ram:000492a6  LAB_ram_000492a6: zxb r10
ram:000492a8  jmp [lp]
*/
