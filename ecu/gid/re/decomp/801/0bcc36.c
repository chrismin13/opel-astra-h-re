// FUN_ram_000bcc36 @ ram:000bcc36  (48 bytes)

bool FUN_ram_000bcc36(short *param_1,int param_2,int param_3)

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
ram:000bcc36  ld.h 0x1c[r6],r17
ram:000bcc3a  shr 0x2,r17
ram:000bcc3c  bnc 0x000bcc62
ram:000bcc3e  ld.h 0x0[r6],r13
ram:000bcc42  cmp r13,r7
ram:000bcc44  blt 0x000bcc62
ram:000bcc46  ld.h 0x4[r6],r12
ram:000bcc4a  cmp r12,r7
ram:000bcc4c  bgt 0x000bcc62
ram:000bcc4e  ld.h 0x2[r6],r11
ram:000bcc52  cmp r11,r8
ram:000bcc54  blt 0x000bcc62
ram:000bcc56  ld.h 0x6[r6],r10
ram:000bcc5a  cmp r10,r8
ram:000bcc5c  setfle r10
ram:000bcc60  br 0x000bcc64
ram:000bcc62  LAB_ram_000bcc62: mov 0x0,r10
ram:000bcc64  LAB_ram_000bcc64: jmp [lp]
*/
