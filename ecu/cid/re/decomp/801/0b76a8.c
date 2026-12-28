// wm_is_point_in @ ram:000b76a8  (48 bytes)

/* Visible and inside */

bool wm_is_point_in(short *param_1,int param_2,int param_3)

{
  bool bVar1;
  
  if (((((param_1[0xe] & 2U) == 0) || (param_2 < *param_1)) || (param_1[2] < param_2)) ||
     (param_3 < param_1[1])) {
    bVar1 = false;
  }
  else {
    bVar1 = param_3 <= param_1[3];
  }
  return bVar1;
}


/* ---- disassembly ----
ram:000b76a8  ld.h 0x1c[r6],r17
ram:000b76ac  shr 0x2,r17
ram:000b76ae  bnc 0x000b76d4
ram:000b76b0  ld.h 0x0[r6],r13
ram:000b76b4  cmp r13,r7
ram:000b76b6  blt 0x000b76d4
ram:000b76b8  ld.h 0x4[r6],r12
ram:000b76bc  cmp r12,r7
ram:000b76be  bgt 0x000b76d4
ram:000b76c0  ld.h 0x2[r6],r11
ram:000b76c4  cmp r11,r8
ram:000b76c6  blt 0x000b76d4
ram:000b76c8  ld.h 0x6[r6],r10
ram:000b76cc  cmp r10,r8
ram:000b76ce  setfle r10
ram:000b76d2  br 0x000b76d6
ram:000b76d4  LAB_ram_000b76d4: mov 0x0,r10
ram:000b76d6  LAB_ram_000b76d6: jmp [lp]
*/
