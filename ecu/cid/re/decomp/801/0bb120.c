// stdio_init @ ram:000bb120  (144 bytes)

/* Standard streams 0, 1, 2 */

void stdio_init(void)

{
  int unaff_gp;
  
  *(byte *)(unaff_gp + 0x4d05f) = *(byte *)(unaff_gp + 0x4d05f) | 0x20;
  *(byte *)(unaff_gp + 0x4d06f) = *(byte *)(unaff_gp + 0x4d06f) | 0x40;
  *(ushort *)(unaff_gp + 0x4d06c) = *(ushort *)(unaff_gp + 0x4d06c) & 0xc000 | 1;
  *(byte *)(unaff_gp + 0x4d07f) = *(byte *)(unaff_gp + 0x4d07f) | 0x40;
  *(ushort *)(unaff_gp + 0x4d07c) = *(ushort *)(unaff_gp + 0x4d07c) & 0xc000 | 2;
  stream_lock_init();
  stream_lock_init(unaff_gp + 0x4d060);
  stream_lock_init(unaff_gp + 0x4d070);
  return;
}


/* ---- disassembly ----
ram:000bb120  add -0x10,sp
ram:000bb122  st.w lp,0xc[sp]
ram:000bb126  st.w r28,0x8[sp]
ram:000bb12a  st.w r27,0x4[sp]
ram:000bb12e  st.w r29,0x0[sp]
ram:000bb132  movhi 0x5,gp,r6
ram:000bb136  movea -0x2fb0,r6,r6
ram:000bb13a  ld.b 0xf[r6],r12
ram:000bb13e  addi 0x8,sp,r28
ram:000bb142  ld.b 0x1f[r6],r10
ram:000bb146  addi 0x10,r6,r29
ram:000bb14a  ori 0x20,r12,r12
ram:000bb14e  st.b r12,0xf[r6]
ram:000bb152  ld.b 0x2f[r6],r8
ram:000bb156  ld.h 0x1c[r6],r7
ram:000bb15a  ori 0x40,r10,r10
ram:000bb15e  st.b r10,0x1f[r6]
ram:000bb162  movea -0x4000,r0,r13
ram:000bb166  and r13,r7
ram:000bb168  ori 0x1,r7,r7
ram:000bb16c  st.h r7,0x1c[r6]
ram:000bb170  ld.h 0x2c[r6],r7
ram:000bb174  addi 0x20,r6,r27
ram:000bb178  ori 0x40,r8,r8
ram:000bb17c  st.b r8,0x2f[r6]
ram:000bb180  and r13,r7
ram:000bb182  ori 0x2,r7,r7
ram:000bb186  st.h r7,0x2c[r6]
ram:000bb18a  jarl 0x000b913e,lp
ram:000bb18e  mov r29,r6
ram:000bb190  jarl 0x000b913e,lp
ram:000bb194  mov r27,r6
ram:000bb196  jarl 0x000b913e,lp
ram:000bb19a  ld.w 0x4[sp],r27
ram:000bb19e  ld.w 0x0[sp],r29
ram:000bb1a2  ld.w 0xc[sp],lp
ram:000bb1a6  ld.w 0x8[sp],r28
ram:000bb1aa  addi 0x10,sp,sp
ram:000bb1ae  jmp [lp]
*/
