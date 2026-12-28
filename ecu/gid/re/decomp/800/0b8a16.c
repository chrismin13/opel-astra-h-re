// FUN_ram_000b8a16 @ ram:000b8a16  (30 bytes)

bool FUN_ram_000b8a16(short *param_1)

{
  bool bVar1;
  
  bVar1 = false;
  if (*param_1 <= param_1[2]) {
    bVar1 = param_1[1] <= param_1[3];
  }
  return bVar1;
}


/* ---- disassembly ----
ram:000b8a16  ld.h 0x0[r6],r17
ram:000b8a1a  ld.h 0x4[r6],r16
ram:000b8a1e  mov 0x0,r10
ram:000b8a20  cmp r16,r17
ram:000b8a22  bgt 0x000b8a32
ram:000b8a24  ld.h 0x6[r6],r14
ram:000b8a28  ld.h 0x2[r6],r15
ram:000b8a2c  cmp r14,r15
ram:000b8a2e  setfle r10
ram:000b8a32  LAB_ram_000b8a32: jmp [lp]
*/
