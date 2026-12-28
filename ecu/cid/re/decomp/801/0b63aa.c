// gui_alloc_find_hole @ ram:000b63aa  (96 bytes)

/* (size) */

int gui_alloc_find_hole(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = 0;
  do {
    uVar2 = uVar1;
    uVar1 = (uint)(ushort)(&DAT_ram_010c2918)[uVar2 * 6];
    if (uVar1 == 0) {
      if (0x2f9b8 - ((&DAT_ram_010c2914)[uVar2 * 3] + (&DAT_ram_010c2910)[uVar2 * 3]) < param_1) {
        return -1;
      }
      break;
    }
  } while ((int)((&DAT_ram_010c2910)[uVar1 * 3] -
                ((&DAT_ram_010c2914)[uVar2 * 3] + (&DAT_ram_010c2910)[uVar2 * 3])) < param_1);
  return (int)(short)uVar2;
}


/* ---- disassembly ----
ram:000b63aa  mov 0x0,r13
ram:000b63ac  br 0x000b63c6
ram:000b63ae  LAB_ram_000b63ae: mov r11,r10
ram:000b63b0  mov r10,r12
ram:000b63b2  shl 0x2,r12
ram:000b63b4  subr r12,r10
ram:000b63b6  shl 0x2,r10
ram:000b63b8  add r14,r10
ram:000b63ba  ld.w 0x0[r10],r10
ram:000b63be  sub r17,r10
ram:000b63c0  cmp r6,r10
ram:000b63c2  bge 0x000b63fe
ram:000b63c4  mov r11,r13
ram:000b63c6  LAB_ram_000b63c6: movhi 0x10c,r0,r14
ram:000b63ca  movea 0x2910,r14,r14
ram:000b63ce  mov r13,r10
ram:000b63d0  mov r10,r11
ram:000b63d2  shl 0x2,r11
ram:000b63d4  subr r11,r10
ram:000b63d6  shl 0x2,r10
ram:000b63d8  add r14,r10
ram:000b63da  ld.h 0x8[r10],r11
ram:000b63de  ld.w 0x4[r10],r17
ram:000b63e2  ld.w 0x0[r10],r16
ram:000b63e6  andi 0xffff,r11,r11
ram:000b63ea  add r16,r17
ram:000b63ec  cmp r0,r11
ram:000b63ee  bne 0x000b63ae
ram:000b63f0  movhi 0x3,r0,r14
ram:000b63f4  movea -0x648,r14,r14
ram:000b63f8  sub r17,r14
ram:000b63fa  cmp r6,r14
ram:000b63fc  blt 0x000b6406
ram:000b63fe  LAB_ram_000b63fe: mov r13,r10
ram:000b6400  shl 0x10,r10
ram:000b6402  sar 0x10,r10
ram:000b6404  br 0x000b6408
ram:000b6406  LAB_ram_000b6406: mov -0x1,r10
ram:000b6408  LAB_ram_000b6408: jmp [lp]
*/
