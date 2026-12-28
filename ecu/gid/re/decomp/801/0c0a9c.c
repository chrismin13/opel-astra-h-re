// FUN_ram_000c0a9c @ ram:000c0a9c  (144 bytes)

void FUN_ram_000c0a9c(void)

{
  int unaff_gp;
  
  *(byte *)(unaff_gp + 0x3de4f) = *(byte *)(unaff_gp + 0x3de4f) | 0x20;
  *(byte *)(unaff_gp + 0x3de5f) = *(byte *)(unaff_gp + 0x3de5f) | 0x40;
  *(ushort *)(unaff_gp + 0x3de5c) = *(ushort *)(unaff_gp + 0x3de5c) & 0xc000 | 1;
  *(byte *)(unaff_gp + 0x3de6f) = *(byte *)(unaff_gp + 0x3de6f) | 0x40;
  *(ushort *)(unaff_gp + 0x3de6c) = *(ushort *)(unaff_gp + 0x3de6c) & 0xc000 | 2;
  FUN_ram_000be6ca();
  FUN_ram_000be6ca(unaff_gp + 0x3de50);
  FUN_ram_000be6ca(unaff_gp + 0x3de60);
  return;
}


/* ---- disassembly ----
ram:000c0a9c  add -0x10,sp
ram:000c0a9e  st.w lp,0xc[sp]
ram:000c0aa2  st.w r28,0x8[sp]
ram:000c0aa6  st.w r27,0x4[sp]
ram:000c0aaa  st.w r29,0x0[sp]
ram:000c0aae  movhi 0x4,gp,r6
ram:000c0ab2  movea -0x21c0,r6,r6
ram:000c0ab6  ld.b 0xf[r6],r12
ram:000c0aba  addi 0x8,sp,r28
ram:000c0abe  ld.b 0x1f[r6],r10
ram:000c0ac2  addi 0x10,r6,r29
ram:000c0ac6  ori 0x20,r12,r12
ram:000c0aca  st.b r12,0xf[r6]
ram:000c0ace  ld.b 0x2f[r6],r8
ram:000c0ad2  ld.h 0x1c[r6],r7
ram:000c0ad6  ori 0x40,r10,r10
ram:000c0ada  st.b r10,0x1f[r6]
ram:000c0ade  movea -0x4000,r0,r13
ram:000c0ae2  and r13,r7
ram:000c0ae4  ori 0x1,r7,r7
ram:000c0ae8  st.h r7,0x1c[r6]
ram:000c0aec  ld.h 0x2c[r6],r7
ram:000c0af0  addi 0x20,r6,r27
ram:000c0af4  ori 0x40,r8,r8
ram:000c0af8  st.b r8,0x2f[r6]
ram:000c0afc  and r13,r7
ram:000c0afe  ori 0x2,r7,r7
ram:000c0b02  st.h r7,0x2c[r6]
ram:000c0b06  jarl 0x000be6ca,lp
ram:000c0b0a  mov r29,r6
ram:000c0b0c  jarl 0x000be6ca,lp
ram:000c0b10  mov r27,r6
ram:000c0b12  jarl 0x000be6ca,lp
ram:000c0b16  ld.w 0x4[sp],r27
ram:000c0b1a  ld.w 0x0[sp],r29
ram:000c0b1e  ld.w 0xc[sp],lp
ram:000c0b22  ld.w 0x8[sp],r28
ram:000c0b26  addi 0x10,sp,sp
ram:000c0b2a  jmp [lp]
*/
