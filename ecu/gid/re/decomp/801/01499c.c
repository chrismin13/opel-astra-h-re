// FUN_ram_0001499c @ ram:0001499c  (42 bytes)

void FUN_ram_0001499c(void)

{
  DAT_ram_01046326 = DAT_ram_01046326 | 0xfe;
  DAT_ram_01046327 = DAT_ram_01046327 | 1;
  return;
}


/* ---- disassembly ----
ram:0001499c  zxh r6
ram:0001499e  mov 0x1046313,r16
ram:000149a4  addi 0x13,r16,r17
ram:000149a8  ld.bu 0x0[r17],r15
ram:000149ac  ori 0xfe,r15,r15
ram:000149b0  st.b r15,0x0[r17]
ram:000149b4  mov 0x1046313,r13
ram:000149ba  addi 0x14,r13,r14
ram:000149be  mov r14,r12
ram:000149c0  set1 0x0,0x0[r12]
ram:000149c4  jmp [lp]
*/
