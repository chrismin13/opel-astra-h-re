// FUN_ram_0006f578 @ ram:0006f578  (32 bytes)

bool FUN_ram_0006f578(void)

{
  return DAT_ram_01029db4 == DAT_ram_01029db6;
}


/* ---- disassembly ----
ram:0006f578  movhi 0x103,r0,r17
ram:0006f57c  ld.hu -0x624c[r17],r17
ram:0006f580  movhi 0x103,r0,r16
ram:0006f584  ld.hu -0x624a[r16],r16
ram:0006f588  cmp r16,r17
ram:0006f58a  setfe r10
ram:0006f58e  mov r10,r15
ram:0006f590  mov r15,r11
ram:0006f592  zxb r11
ram:0006f594  mov r11,r10
ram:0006f596  jmp [lp]
*/
