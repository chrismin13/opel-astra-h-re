// GL_DispChar @ ram:000b1f16  (100 bytes)

/* Draws one character, 0A = next line, 0D ignored */

void GL_DispChar(short param_1)

{
  if (param_1 == 10) {
    GUI_DispNextLine();
  }
  else if (param_1 != 0xd) {
    (*(code *)*DAT_ram_010d4ff4)(param_1);
    if (DAT_ram_010d5190 != (code *)0x0) {
      (*DAT_ram_010d5190)(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000b1f16  add -0xc,sp
ram:000b1f18  st.w lp,0x8[sp]
ram:000b1f1c  st.w r28,0x4[sp]
ram:000b1f20  st.w r29,0x0[sp]
ram:000b1f24  andi 0xffff,r6,r29
ram:000b1f28  cmp 0xa,r29
ram:000b1f2a  bne 0x000b1f32
ram:000b1f2c  jarl 0x000b1ee2,lp
ram:000b1f30  br 0x000b1f6a
ram:000b1f32  LAB_ram_000b1f32: cmp 0xd,r29
ram:000b1f34  be 0x000b1f6a
ram:000b1f36  movhi 0x10d,r0,r14
ram:000b1f3a  ld.w 0x4ff4[r14],r14
ram:000b1f3e  movhi 0xb,r0,lp
ram:000b1f42  mov r29,r15
ram:000b1f44  ld.w 0x0[r14],r14
ram:000b1f48  movea 0x1f50,lp,lp
ram:000b1f4c  mov r15,r6
ram:000b1f4e  jmp [r14]
ram:000b1f50  movhi 0x10d,r0,r28
ram:000b1f54  ld.w 0x5190[r28],r28
ram:000b1f58  cmp r0,r28
ram:000b1f5a  be 0x000b1f6a
ram:000b1f5c  mov r29,r13
ram:000b1f5e  mov r13,r6
ram:000b1f60  movhi 0xb,r0,lp
ram:000b1f64  movea 0x1f6a,lp,lp
ram:000b1f68  jmp [r28]
ram:000b1f6a  LAB_ram_000b1f6a: ld.w 0x4[sp],r28
ram:000b1f6e  ld.w 0x0[sp],r29
ram:000b1f72  ld.w 0x8[sp],lp
ram:000b1f76  add 0xc,sp
ram:000b1f78  jmp [lp]
*/
