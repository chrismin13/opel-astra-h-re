// GUI_RectsIntersect @ ram:000b60ca  (56 bytes)

/* True when two rectangles touch */

bool GUI_RectsIntersect(short *param_1,short *param_2)

{
  bool bVar1;
  
  if (((param_2[3] < param_1[1]) || (param_1[3] < param_2[1])) || (param_2[2] < *param_1)) {
    bVar1 = false;
  }
  else {
    bVar1 = *param_2 <= param_1[2];
  }
  return bVar1;
}


/* ---- disassembly ----
ram:000b60ca  ld.h 0x6[r7],r16
ram:000b60ce  ld.h 0x2[r6],r17
ram:000b60d2  cmp r16,r17
ram:000b60d4  bgt 0x000b60fe
ram:000b60d6  ld.h 0x6[r6],r14
ram:000b60da  ld.h 0x2[r7],r15
ram:000b60de  cmp r14,r15
ram:000b60e0  bgt 0x000b60fe
ram:000b60e2  ld.h 0x4[r7],r12
ram:000b60e6  ld.h 0x0[r6],r13
ram:000b60ea  cmp r12,r13
ram:000b60ec  bgt 0x000b60fe
ram:000b60ee  ld.h 0x4[r6],r10
ram:000b60f2  ld.h 0x0[r7],r11
ram:000b60f6  cmp r10,r11
ram:000b60f8  setfle r10
ram:000b60fc  br 0x000b6100
ram:000b60fe  LAB_ram_000b60fe: mov 0x0,r10
ram:000b6100  LAB_ram_000b6100: jmp [lp]
*/
