// FUN_ram_0003c1da @ ram:0003c1da  (48 bytes)

void FUN_ram_0003c1da(short param_1)

{
  if ((DAT_ram_01000248 != '\0') && (param_1 == DAT_ram_010084dc)) {
    FUN_ram_0003c2c2(1);
  }
  return;
}


/* ---- disassembly ----
ram:0003c1da  add -0x4,sp
ram:0003c1dc  st.w lp,0x0[sp]
ram:0003c1e0  zxh r6
ram:0003c1e2  movhi 0x100,r0,r17
ram:0003c1e6  ld.bu 0x248[r17],r17
ram:0003c1ea  cmp r0,r17
ram:0003c1ec  be 0x0003c202
ram:0003c1ee  mov r6,r16
ram:0003c1f0  movhi 0x101,r0,r15
ram:0003c1f4  ld.hu -0x7b24[r15],r15
ram:0003c1f8  cmp r15,r16
ram:0003c1fa  bne 0x0003c202
ram:0003c1fc  mov 0x1,r6
ram:0003c1fe  jarl 0x0003c2c2,lp
ram:0003c202  LAB_ram_0003c202: ld.w 0x0[sp],lp
ram:0003c206  add 0x4,sp
ram:0003c208  jmp [lp]
*/
