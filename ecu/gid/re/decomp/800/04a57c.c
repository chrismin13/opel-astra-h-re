// FUN_ram_0004a57c @ ram:0004a57c  (12 bytes)

bool FUN_ram_0004a57c(short *param_1)

{
  return *param_1 == 10;
}


/* ---- disassembly ----
ram:0004a57c  ld.hu 0x0[r6],r16
ram:0004a580  cmp 0xa,r16
ram:0004a582  setfe r10
ram:0004a586  jmp [lp]
*/
