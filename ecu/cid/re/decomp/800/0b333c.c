// wm_rect_not_empty @ ram:000b333c  (30 bytes)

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
ram:000b333c  ld.h 0x0[r6],r17
ram:000b3340  ld.h 0x4[r6],r16
ram:000b3344  mov 0x0,r10
ram:000b3346  cmp r16,r17
ram:000b3348  bgt 0x000b3358
ram:000b334a  ld.h 0x6[r6],r14
ram:000b334e  ld.h 0x2[r6],r15
ram:000b3352  cmp r14,r15
ram:000b3354  setfle r10
ram:000b3358  LAB_ram_000b3358: jmp [lp]
*/
