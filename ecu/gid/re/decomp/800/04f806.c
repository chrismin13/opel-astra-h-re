// FUN_ram_0004f806 @ ram:0004f806  (28 bytes)

uint FUN_ram_0004f806(int param_1)

{
  uint uVar1;
  
  uVar1 = 8;
  if (*(char *)(param_1 + 0x1342) == '\0') {
    uVar1 = ((int)*(short *)(param_1 + 0x31a) & 0x38U) >> 3;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0004f806  ld.bu 0x1342[r6],r17
ram:0004f80a  mov 0x8,r10
ram:0004f80c  cmp r0,r17
ram:0004f80e  bne 0x0004f820
ram:0004f810  ld.h 0x31a[r6],r16
ram:0004f814  andi 0x38,r16,r13
ram:0004f818  shr 0x3,r13
ram:0004f81a  zxb r13
ram:0004f81c  mov r13,r10
ram:0004f81e  zxb r10
ram:0004f820  LAB_ram_0004f820: jmp [lp]
*/
