// FUN_ram_000bbd76 @ ram:000bbd76  (48 bytes)

bool FUN_ram_000bbd76(short *param_1,int param_2,int param_3)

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
ram:000bbd76  ld.h 0x1c[r6],r17
ram:000bbd7a  shr 0x2,r17
ram:000bbd7c  bnc 0x000bbda2
ram:000bbd7e  ld.h 0x0[r6],r13
ram:000bbd82  cmp r13,r7
ram:000bbd84  blt 0x000bbda2
ram:000bbd86  ld.h 0x4[r6],r12
ram:000bbd8a  cmp r12,r7
ram:000bbd8c  bgt 0x000bbda2
ram:000bbd8e  ld.h 0x2[r6],r11
ram:000bbd92  cmp r11,r8
ram:000bbd94  blt 0x000bbda2
ram:000bbd96  ld.h 0x6[r6],r10
ram:000bbd9a  cmp r10,r8
ram:000bbd9c  setfle r10
ram:000bbda0  br 0x000bbda4
ram:000bbda2  LAB_ram_000bbda2: mov 0x0,r10
ram:000bbda4  LAB_ram_000bbda4: jmp [lp]
*/
