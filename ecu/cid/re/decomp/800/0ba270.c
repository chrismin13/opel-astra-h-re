// stdio_init @ ram:000ba270  (144 bytes)

/* Standard streams 0, 1, 2 */

void stdio_init(void)

{
  int unaff_gp;
  
  *(byte *)(unaff_gp + 0x4c737) = *(byte *)(unaff_gp + 0x4c737) | 0x20;
  *(byte *)(unaff_gp + 0x4c747) = *(byte *)(unaff_gp + 0x4c747) | 0x40;
  *(ushort *)(unaff_gp + 0x4c744) = *(ushort *)(unaff_gp + 0x4c744) & 0xc000 | 1;
  *(byte *)(unaff_gp + 0x4c757) = *(byte *)(unaff_gp + 0x4c757) | 0x40;
  *(ushort *)(unaff_gp + 0x4c754) = *(ushort *)(unaff_gp + 0x4c754) & 0xc000 | 2;
  stream_lock_init();
  stream_lock_init(unaff_gp + 0x4c738);
  stream_lock_init(unaff_gp + 0x4c748);
  return;
}


/* ---- disassembly ----
ram:000ba270  add -0x10,sp
ram:000ba272  st.w lp,0xc[sp]
ram:000ba276  st.w r28,0x8[sp]
ram:000ba27a  st.w r27,0x4[sp]
ram:000ba27e  st.w r29,0x0[sp]
ram:000ba282  movhi 0x5,gp,r6
ram:000ba286  movea -0x38d8,r6,r6
ram:000ba28a  ld.b 0xf[r6],r12
ram:000ba28e  addi 0x8,sp,r28
ram:000ba292  ld.b 0x1f[r6],r10
ram:000ba296  addi 0x10,r6,r29
ram:000ba29a  ori 0x20,r12,r12
ram:000ba29e  st.b r12,0xf[r6]
ram:000ba2a2  ld.b 0x2f[r6],r8
ram:000ba2a6  ld.h 0x1c[r6],r7
ram:000ba2aa  ori 0x40,r10,r10
ram:000ba2ae  st.b r10,0x1f[r6]
ram:000ba2b2  movea -0x4000,r0,r13
ram:000ba2b6  and r13,r7
ram:000ba2b8  ori 0x1,r7,r7
ram:000ba2bc  st.h r7,0x1c[r6]
ram:000ba2c0  ld.h 0x2c[r6],r7
ram:000ba2c4  addi 0x20,r6,r27
ram:000ba2c8  ori 0x40,r8,r8
ram:000ba2cc  st.b r8,0x2f[r6]
ram:000ba2d0  and r13,r7
ram:000ba2d2  ori 0x2,r7,r7
ram:000ba2d6  st.h r7,0x2c[r6]
ram:000ba2da  jarl 0x000b828e,lp
ram:000ba2de  mov r29,r6
ram:000ba2e0  jarl 0x000b828e,lp
ram:000ba2e4  mov r27,r6
ram:000ba2e6  jarl 0x000b828e,lp
ram:000ba2ea  ld.w 0x4[sp],r27
ram:000ba2ee  ld.w 0x0[sp],r29
ram:000ba2f2  ld.w 0xc[sp],lp
ram:000ba2f6  ld.w 0x8[sp],r28
ram:000ba2fa  addi 0x10,sp,sp
ram:000ba2fe  jmp [lp]
*/
