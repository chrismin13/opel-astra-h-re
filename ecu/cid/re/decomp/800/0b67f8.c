// wm_is_point_in @ ram:000b67f8  (48 bytes)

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
ram:000b67f8  ld.h 0x1c[r6],r17
ram:000b67fc  shr 0x2,r17
ram:000b67fe  bnc 0x000b6824
ram:000b6800  ld.h 0x0[r6],r13
ram:000b6804  cmp r13,r7
ram:000b6806  blt 0x000b6824
ram:000b6808  ld.h 0x4[r6],r12
ram:000b680c  cmp r12,r7
ram:000b680e  bgt 0x000b6824
ram:000b6810  ld.h 0x2[r6],r11
ram:000b6814  cmp r11,r8
ram:000b6816  blt 0x000b6824
ram:000b6818  ld.h 0x6[r6],r10
ram:000b681c  cmp r10,r8
ram:000b681e  setfle r10
ram:000b6822  br 0x000b6826
ram:000b6824  LAB_ram_000b6824: mov 0x0,r10
ram:000b6826  LAB_ram_000b6826: jmp [lp]
*/
