// wm_rect_not_empty @ ram:000b41ec  (30 bytes)

/* x0<=x1 and y0<=y1 */

bool wm_rect_not_empty(short *param_1)

{
  bool bVar1;
  
  bVar1 = false;
  if (*param_1 <= param_1[2]) {
    bVar1 = param_1[1] <= param_1[3];
  }
  return bVar1;
}


/* ---- disassembly ----
ram:000b41ec  ld.h 0x0[r6],r17
ram:000b41f0  ld.h 0x4[r6],r16
ram:000b41f4  mov 0x0,r10
ram:000b41f6  cmp r16,r17
ram:000b41f8  bgt 0x000b4208
ram:000b41fa  ld.h 0x6[r6],r14
ram:000b41fe  ld.h 0x2[r6],r15
ram:000b4202  cmp r14,r15
ram:000b4204  setfle r10
ram:000b4208  LAB_ram_000b4208: jmp [lp]
*/
