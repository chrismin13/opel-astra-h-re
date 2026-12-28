// FUN_ram_000a546a @ ram:000a546a  (92 bytes)

void FUN_ram_000a546a(void)

{
  if ((((DAT_ram_01041e11 != '\0') && (DAT_ram_01041e0c != 0)) &&
      (FUN_ram_000a4e84(DAT_ram_01041e0c), DAT_ram_01041e0c != 0x83)) && (DAT_ram_01041e0c != 0x93))
  {
    FUN_ram_0003a7de(0xbd,100,0xd);
  }
  return;
}


/* ---- disassembly ----
ram:000a546a  add -0x4,sp
ram:000a546c  st.w lp,0x0[sp]
ram:000a5470  movhi 0x104,r0,r17
ram:000a5474  ld.bu 0x1e11[r17],r17
ram:000a5478  cmp r0,r17
ram:000a547a  be 0x000a54be
ram:000a547c  movhi 0x104,r0,r16
ram:000a5480  ld.w 0x1e0c[r16],r16
ram:000a5484  cmp r0,r16
ram:000a5486  be 0x000a54be
ram:000a5488  movhi 0x104,r0,r6
ram:000a548c  ld.w 0x1e0c[r6],r6
ram:000a5490  jarl 0x000a4e84,lp
ram:000a5494  movhi 0x104,r0,r15
ram:000a5498  ld.w 0x1e0c[r15],r15
ram:000a549c  addi -0x83,r15,r0
ram:000a54a0  be 0x000a54be
ram:000a54a2  movhi 0x104,r0,r14
ram:000a54a6  ld.w 0x1e0c[r14],r14
ram:000a54aa  addi -0x93,r14,r0
ram:000a54ae  be 0x000a54be
ram:000a54b0  movea 0xbd,r0,r6
ram:000a54b4  movea 0x64,r0,r7
ram:000a54b8  mov 0xd,r8
ram:000a54ba  jarl 0x0003a7de,lp
ram:000a54be  LAB_ram_000a54be: ld.w 0x0[sp],lp
ram:000a54c2  add 0x4,sp
ram:000a54c4  jmp [lp]
*/
