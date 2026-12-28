// GUI_RectsIntersect @ ram:000b521a  (56 bytes)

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
ram:000b521a  ld.h 0x6[r7],r16
ram:000b521e  ld.h 0x2[r6],r17
ram:000b5222  cmp r16,r17
ram:000b5224  bgt 0x000b524e
ram:000b5226  ld.h 0x6[r6],r14
ram:000b522a  ld.h 0x2[r7],r15
ram:000b522e  cmp r14,r15
ram:000b5230  bgt 0x000b524e
ram:000b5232  ld.h 0x4[r7],r12
ram:000b5236  ld.h 0x0[r6],r13
ram:000b523a  cmp r12,r13
ram:000b523c  bgt 0x000b524e
ram:000b523e  ld.h 0x4[r6],r10
ram:000b5242  ld.h 0x0[r7],r11
ram:000b5246  cmp r10,r11
ram:000b5248  setfle r10
ram:000b524c  br 0x000b5250
ram:000b524e  LAB_ram_000b524e: mov 0x0,r10
ram:000b5250  LAB_ram_000b5250: jmp [lp]
*/
