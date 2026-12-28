// FUN_ram_000181b6 @ ram:000181b6  (128 bytes)

void FUN_ram_000181b6(void)

{
  FUN_ram_0000a558();
  DAT_ram_01046347 = DAT_ram_01046347 | 0xf8;
  DAT_ram_01046348 = 0xff;
  DAT_ram_01046349 = DAT_ram_01046349 | 0xf;
  DAT_ram_01045928 = 0;
  DAT_ram_01045929 = 0;
  DAT_ram_0104592a = DAT_ram_0104592a & 0x7f;
  FUN_ram_0000a526();
  return;
}


/* ---- disassembly ----
ram:000181b6  add -0x4,sp
ram:000181b8  st.w lp,0x0[sp]
ram:000181bc  jarl 0x0000a558,lp
ram:000181c0  mov 0x104633b,r16
ram:000181c6  addi 0xc,r16,r17
ram:000181ca  ld.bu 0x0[r17],r15
ram:000181ce  ori 0xf8,r15,r15
ram:000181d2  st.b r15,0x0[r17]
ram:000181d6  mov 0x104633b,r13
ram:000181dc  addi 0xd,r13,r14
ram:000181e0  movea 0xff,r0,r12
ram:000181e4  st.b r12,0x0[r14]
ram:000181e8  mov 0x104633b,r10
ram:000181ee  addi 0xe,r10,r11
ram:000181f2  ld.bu 0x0[r11],r17
ram:000181f6  ori 0xf,r17,r17
ram:000181fa  st.b r17,0x0[r11]
ram:000181fe  movhi 0x104,r0,r1
ram:00018202  st.b r0,0x5928[r1]
ram:00018206  mov 0x1045928,r15
ram:0001820c  addi 0x1,r15,r16
ram:00018210  st.b r0,0x0[r16]
ram:00018214  mov 0x1045928,r13
ram:0001821a  addi 0x2,r13,r14
ram:0001821e  ld.bu 0x0[r14],r12
ram:00018222  andi 0x7f,r12,r12
ram:00018226  st.b r12,0x0[r14]
ram:0001822a  jarl 0x0000a526,lp
ram:0001822e  ld.w 0x0[sp],lp
ram:00018232  add 0x4,sp
ram:00018234  jmp [lp]
*/
