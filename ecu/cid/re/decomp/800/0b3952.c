// wm_active_or_transparent @ ram:000b3952  (28 bytes)

/* Window whose origin is used */

int wm_active_or_transparent(void)

{
  short sVar1;
  
  sVar1 = DAT_ram_010d4b44;
  if (DAT_ram_010d4b44 == 0) {
    sVar1 = DAT_ram_010d46f0;
  }
  return (int)sVar1;
}


/* ---- disassembly ----
ram:000b3952  movhi 0x10d,r0,r16
ram:000b3956  ld.h 0x4b44[r16],r16
ram:000b395a  cmp r0,r16
ram:000b395c  bne 0x000b3966
ram:000b395e  movhi 0x10d,r0,r16
ram:000b3962  ld.h 0x46f0[r16],r16
ram:000b3966  LAB_ram_000b3966: mov r16,r10
ram:000b3968  shl 0x10,r10
ram:000b396a  sar 0x10,r10
ram:000b396c  jmp [lp]
*/
