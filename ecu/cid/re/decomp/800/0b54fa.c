// gui_alloc_find_hole @ ram:000b54fa  (96 bytes)

/* (size) */

int gui_alloc_find_hole(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = 0;
  do {
    uVar2 = uVar1;
    uVar1 = (uint)(ushort)(&DAT_ram_010c1ff0)[uVar2 * 6];
    if (uVar1 == 0) {
      if (0x2f9b8 - ((&DAT_ram_010c1fec)[uVar2 * 3] + (&DAT_ram_010c1fe8)[uVar2 * 3]) < param_1) {
        return -1;
      }
      break;
    }
  } while ((int)((&DAT_ram_010c1fe8)[uVar1 * 3] -
                ((&DAT_ram_010c1fec)[uVar2 * 3] + (&DAT_ram_010c1fe8)[uVar2 * 3])) < param_1);
  return (int)(short)uVar2;
}


/* ---- disassembly ----
ram:000b54fa  mov 0x0,r13
ram:000b54fc  br 0x000b5516
ram:000b54fe  LAB_ram_000b54fe: mov r11,r10
ram:000b5500  mov r10,r12
ram:000b5502  shl 0x2,r12
ram:000b5504  subr r12,r10
ram:000b5506  shl 0x2,r10
ram:000b5508  add r14,r10
ram:000b550a  ld.w 0x0[r10],r10
ram:000b550e  sub r17,r10
ram:000b5510  cmp r6,r10
ram:000b5512  bge 0x000b554e
ram:000b5514  mov r11,r13
ram:000b5516  LAB_ram_000b5516: movhi 0x10c,r0,r14
ram:000b551a  movea 0x1fe8,r14,r14
ram:000b551e  mov r13,r10
ram:000b5520  mov r10,r11
ram:000b5522  shl 0x2,r11
ram:000b5524  subr r11,r10
ram:000b5526  shl 0x2,r10
ram:000b5528  add r14,r10
ram:000b552a  ld.h 0x8[r10],r11
ram:000b552e  ld.w 0x4[r10],r17
ram:000b5532  ld.w 0x0[r10],r16
ram:000b5536  andi 0xffff,r11,r11
ram:000b553a  add r16,r17
ram:000b553c  cmp r0,r11
ram:000b553e  bne 0x000b54fe
ram:000b5540  movhi 0x3,r0,r14
ram:000b5544  movea -0x648,r14,r14
ram:000b5548  sub r17,r14
ram:000b554a  cmp r6,r14
ram:000b554c  blt 0x000b5556
ram:000b554e  LAB_ram_000b554e: mov r13,r10
ram:000b5550  shl 0x10,r10
ram:000b5552  sar 0x10,r10
ram:000b5554  br 0x000b5558
ram:000b5556  LAB_ram_000b5556: mov -0x1,r10
ram:000b5558  LAB_ram_000b5558: jmp [lp]
*/
