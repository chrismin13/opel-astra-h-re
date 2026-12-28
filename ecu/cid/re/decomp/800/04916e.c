// Txt_CharsThatFit @ ram:0004916e  (50 bytes)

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
ram:0004916e  zxh r7
ram:00049170  mov 0x0,r15
ram:00049172  mov 0x0,r12
ram:00049174  br 0x00049190
ram:00049176  LAB_ram_00049176: mov r12,r17
ram:00049178  shl 0x1,r17
ram:0004917a  add r6,r17
ram:0004917c  ld.hu 0x0[r17],r14
ram:00049180  cmp r7,r14
ram:00049182  bnh 0x00049188
ram:00049184  mov r15,r10
ram:00049186  br 0x0004919c
ram:00049188  LAB_ram_00049188: add 0x1,r15
ram:0004918a  zxb r15
ram:0004918c  add 0x1,r12
ram:0004918e  zxb r12
ram:00049190  LAB_ram_00049190: ld.hu 0x2fe[r6],r16
ram:00049194  cmp r16,r12
ram:00049196  bc 0x00049176
ram:00049198  zxb r16
ram:0004919a  mov r16,r10
ram:0004919c  LAB_ram_0004919c: zxb r10
ram:0004919e  jmp [lp]
*/
