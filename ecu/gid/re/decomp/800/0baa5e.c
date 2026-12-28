// FUN_ram_000baa5e @ ram:000baa5e  (38 bytes)

int FUN_ram_000baa5e(void)

{
  int iVar1;
  
  iVar1 = 1;
  do {
    if ((&DAT_ram_010419f4)[iVar1 * 3] == 0) {
      return (int)(short)iVar1;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x428);
  return 0;
}


/* ---- disassembly ----
ram:000baa5e  mov 0x1,r12
ram:000baa60  LAB_ram_000baa60: mulhi 0xc,r12,r16
ram:000baa64  movhi 0x104,r16,r16
ram:000baa68  ld.w 0x19f4[r16],r13
ram:000baa6c  cmp r0,r13
ram:000baa6e  bne 0x000baa78
ram:000baa70  mov r12,r10
ram:000baa72  shl 0x10,r10
ram:000baa74  sar 0x10,r10
ram:000baa76  br 0x000baa82
ram:000baa78  LAB_ram_000baa78: add 0x1,r12
ram:000baa7a  addi -0x428,r12,r0
ram:000baa7e  blt 0x000baa60
ram:000baa80  mov 0x0,r10
ram:000baa82  LAB_ram_000baa82: jmp [lp]
*/
