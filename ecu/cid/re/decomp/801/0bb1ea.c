// sbrk @ ram:000bb1ea  (140 bytes)

/* C heap end, fixed 128 bytes at the end of RAM used by the C heap; inferred: from the two limits
   compared, error 0C outside */

int sbrk(int param_1)

{
  int unaff_gp;
  uint uVar1;
  
  lib_lock();
  if (*(int *)(unaff_gp + 0x4c784) == 0) {
    *(int *)(unaff_gp + 0x4c784) = unaff_gp + 0x6a9a70;
  }
  uVar1 = *(int *)(unaff_gp + 0x4c784) + param_1;
  if ((uVar1 < unaff_gp + 0x6a9a70U) || (unaff_gp + 0x6a9af0U < uVar1)) {
    param_1 = -1;
    errno_set(0xc);
  }
  else {
    *(uint *)(unaff_gp + 0x4c784) = uVar1;
    param_1 = uVar1 - param_1;
  }
  lib_unlock();
  return param_1;
}


/* ---- disassembly ----
ram:000bb1ea  add -0x10,sp
ram:000bb1ec  st.w lp,0xc[sp]
ram:000bb1f0  st.w r28,0x8[sp]
ram:000bb1f4  addi 0x8,sp,r28
ram:000bb1f8  st.w r29,0x0[sp]
ram:000bb1fc  st.w r27,0x4[sp]
ram:000bb200  mov r6,r27
ram:000bb202  jarl 0x000bafd4,lp
ram:000bb206  movhi 0x5,gp,r14
ram:000bb20a  ld.w -0x387c[r14],r14
ram:000bb20e  cmp r0,r14
ram:000bb210  bne 0x000bb222
ram:000bb212  movhi 0x6b,gp,r14
ram:000bb216  movea -0x6590,r14,r14
ram:000bb21a  movhi 0x5,gp,r1
ram:000bb21e  st.w r14,-0x387c[r1]
ram:000bb222  LAB_ram_000bb222: movhi 0x5,gp,r6
ram:000bb226  ld.w -0x387c[r6],r6
ram:000bb22a  movhi 0x6b,gp,r12
ram:000bb22e  movea -0x6590,r12,r12
ram:000bb232  add r27,r6
ram:000bb234  cmp r6,r12
ram:000bb236  bh 0x000bb252
ram:000bb238  movhi 0x6b,gp,r11
ram:000bb23c  movea -0x6510,r11,r11
ram:000bb240  cmp r11,r6
ram:000bb242  bh 0x000bb252
ram:000bb244  movhi 0x5,gp,r1
ram:000bb248  st.w r6,-0x387c[r1]
ram:000bb24c  mov r6,r29
ram:000bb24e  sub r27,r29
ram:000bb250  br 0x000bb25a
ram:000bb252  LAB_ram_000bb252: mov -0x1,r29
ram:000bb254  mov 0xc,r6
ram:000bb256  jarl 0x000bb406,lp
ram:000bb25a  LAB_ram_000bb25a: jarl 0x000bafd2,lp
ram:000bb25e  mov r29,r10
ram:000bb260  ld.w 0x4[sp],r27
ram:000bb264  ld.w 0x0[sp],r29
ram:000bb268  ld.w 0x8[sp],r28
ram:000bb26c  ld.w 0xc[sp],lp
ram:000bb270  addi 0x10,sp,sp
ram:000bb274  jmp [lp]
*/
