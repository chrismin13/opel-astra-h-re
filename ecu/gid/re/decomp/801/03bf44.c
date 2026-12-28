// FUN_ram_0003bf44 @ ram:0003bf44  (48 bytes)

void FUN_ram_0003bf44(short param_1)

{
  if ((DAT_ram_01000248 != '\0') && (param_1 == DAT_ram_010084e0)) {
    FUN_ram_0003c02c(1);
  }
  return;
}


/* ---- disassembly ----
ram:0003bf44  add -0x4,sp
ram:0003bf46  st.w lp,0x0[sp]
ram:0003bf4a  zxh r6
ram:0003bf4c  movhi 0x100,r0,r17
ram:0003bf50  ld.bu 0x248[r17],r17
ram:0003bf54  cmp r0,r17
ram:0003bf56  be 0x0003bf6c
ram:0003bf58  mov r6,r16
ram:0003bf5a  movhi 0x101,r0,r15
ram:0003bf5e  ld.hu -0x7b20[r15],r15
ram:0003bf62  cmp r15,r16
ram:0003bf64  bne 0x0003bf6c
ram:0003bf66  mov 0x1,r6
ram:0003bf68  jarl 0x0003c02c,lp
ram:0003bf6c  LAB_ram_0003bf6c: ld.w 0x0[sp],lp
ram:0003bf70  add 0x4,sp
ram:0003bf72  jmp [lp]
*/
