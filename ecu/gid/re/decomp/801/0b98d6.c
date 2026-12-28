// FUN_ram_000b98d6 @ ram:000b98d6  (30 bytes)

bool FUN_ram_000b98d6(short *param_1)

{
  bool bVar1;
  
  bVar1 = false;
  if (*param_1 <= param_1[2]) {
    bVar1 = param_1[1] <= param_1[3];
  }
  return bVar1;
}


/* ---- disassembly ----
ram:000b98d6  ld.h 0x0[r6],r17
ram:000b98da  ld.h 0x4[r6],r16
ram:000b98de  mov 0x0,r10
ram:000b98e0  cmp r16,r17
ram:000b98e2  bgt 0x000b98f2
ram:000b98e4  ld.h 0x6[r6],r14
ram:000b98e8  ld.h 0x2[r6],r15
ram:000b98ec  cmp r14,r15
ram:000b98ee  setfle r10
ram:000b98f2  LAB_ram_000b98f2: jmp [lp]
*/
