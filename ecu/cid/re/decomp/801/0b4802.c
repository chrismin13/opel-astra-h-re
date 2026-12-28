// wm_active_or_transparent @ ram:000b4802  (28 bytes)

/* Window whose origin is used */

int wm_active_or_transparent(void)

{
  short sVar1;
  
  sVar1 = DAT_ram_010d546c;
  if (DAT_ram_010d546c == 0) {
    sVar1 = DAT_ram_010d5018;
  }
  return (int)sVar1;
}


/* ---- disassembly ----
ram:000b4802  movhi 0x10d,r0,r16
ram:000b4806  ld.h 0x546c[r16],r16
ram:000b480a  cmp r0,r16
ram:000b480c  bne 0x000b4816
ram:000b480e  movhi 0x10d,r0,r16
ram:000b4812  ld.h 0x5018[r16],r16
ram:000b4816  LAB_ram_000b4816: mov r16,r10
ram:000b4818  shl 0x10,r10
ram:000b481a  sar 0x10,r10
ram:000b481c  jmp [lp]
*/
