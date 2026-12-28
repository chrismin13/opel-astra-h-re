// FUN_ram_00017f36 @ ram:00017f36  (94 bytes)

void FUN_ram_00017f36(void)

{
  FUN_ram_0000a558();
  DAT_ram_01046346 = DAT_ram_01046346 | 0xe0;
  DAT_ram_0104591c = DAT_ram_0104591c & 0xfe;
  DAT_ram_0104591d = 0;
  DAT_ram_0104591e = 0;
  FUN_ram_0000a526();
  FUN_ram_000266de();
  return;
}


/* ---- disassembly ----
ram:00017f36  add -0x4,sp
ram:00017f38  st.w lp,0x0[sp]
ram:00017f3c  jarl 0x0000a558,lp
ram:00017f40  mov 0x104633b,r16
ram:00017f46  addi 0xb,r16,r17
ram:00017f4a  ld.bu 0x0[r17],r15
ram:00017f4e  ori 0xe0,r15,r15
ram:00017f52  st.b r15,0x0[r17]
ram:00017f56  mov 0x104591c,r14
ram:00017f5c  ld.bu 0x0[r14],r13
ram:00017f60  andi 0xfe,r13,r13
ram:00017f64  st.b r13,0x0[r14]
ram:00017f68  mov 0x104591c,r11
ram:00017f6e  addi 0x1,r11,r12
ram:00017f72  st.b r0,0x0[r12]
ram:00017f76  mov 0x104591c,r17
ram:00017f7c  addi 0x2,r17,r10
ram:00017f80  st.b r0,0x0[r10]
ram:00017f84  jarl 0x0000a526,lp
ram:00017f88  jarl 0x000266de,lp
ram:00017f8c  ld.w 0x0[sp],lp
ram:00017f90  add 0x4,sp
ram:00017f92  jmp [lp]
*/
