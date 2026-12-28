// GL_DispChar @ ram:000b1066  (100 bytes)

/* Draws one character, 0A = next line, 0D ignored */

void GL_DispChar(short param_1)

{
  if (param_1 == 10) {
    GUI_DispNextLine();
  }
  else if (param_1 != 0xd) {
    (*(code *)*DAT_ram_010d46cc)(param_1);
    if (DAT_ram_010d4868 != (code *)0x0) {
      (*DAT_ram_010d4868)(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000b1066  add -0xc,sp
ram:000b1068  st.w lp,0x8[sp]
ram:000b106c  st.w r28,0x4[sp]
ram:000b1070  st.w r29,0x0[sp]
ram:000b1074  andi 0xffff,r6,r29
ram:000b1078  cmp 0xa,r29
ram:000b107a  bne 0x000b1082
ram:000b107c  jarl 0x000b1032,lp
ram:000b1080  br 0x000b10ba
ram:000b1082  LAB_ram_000b1082: cmp 0xd,r29
ram:000b1084  be 0x000b10ba
ram:000b1086  movhi 0x10d,r0,r14
ram:000b108a  ld.w 0x46cc[r14],r14
ram:000b108e  movhi 0xb,r0,lp
ram:000b1092  mov r29,r15
ram:000b1094  ld.w 0x0[r14],r14
ram:000b1098  movea 0x10a0,lp,lp
ram:000b109c  mov r15,r6
ram:000b109e  jmp [r14]
ram:000b10a0  movhi 0x10d,r0,r28
ram:000b10a4  ld.w 0x4868[r28],r28
ram:000b10a8  cmp r0,r28
ram:000b10aa  be 0x000b10ba
ram:000b10ac  mov r29,r13
ram:000b10ae  mov r13,r6
ram:000b10b0  movhi 0xb,r0,lp
ram:000b10b4  movea 0x10ba,lp,lp
ram:000b10b8  jmp [r28]
ram:000b10ba  LAB_ram_000b10ba: ld.w 0x4[sp],r28
ram:000b10be  ld.w 0x0[sp],r29
ram:000b10c2  ld.w 0x8[sp],lp
ram:000b10c6  add 0xc,sp
ram:000b10c8  jmp [lp]
*/
