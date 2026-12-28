// cxx_register_static_dtor_1 @ ram:000b00a6  (104 bytes)

/* Puts a destructor record on list 1 (terminates when called during shutdown) */

void cxx_register_static_dtor_1(int *param_1)

{
  int unaff_gp;
  
  if (*(int *)(unaff_gp + 0x3a8b8) != 0) {
    fprintf(unaff_gp + 0x4d070,unaff_gp + -0x5414);
    abort();
  }
  if ((*param_1 == 0) && (param_1 != *(int **)(unaff_gp + 0x3a8b4))) {
    *param_1 = (int)*(int **)(unaff_gp + 0x3a8b4);
    *(int **)(unaff_gp + 0x3a8b4) = param_1;
  }
  return;
}


/* ---- disassembly ----
ram:000b00a6  add -0xc,sp
ram:000b00a8  st.w lp,0x8[sp]
ram:000b00ac  st.w r28,0x4[sp]
ram:000b00b0  st.w r29,0x0[sp]
ram:000b00b4  movhi 0x4,gp,r12
ram:000b00b8  ld.w -0x5748[r12],r12
ram:000b00bc  addi 0x4,sp,r28
ram:000b00c0  mov r6,r29
ram:000b00c2  cmp r0,r12
ram:000b00c4  be 0x000b00de
ram:000b00c6  movhi 0x5,gp,r6
ram:000b00ca  movea -0x2f90,r6,r6
ram:000b00ce  movhi 0x0,gp,r7
ram:000b00d2  movea -0x5414,r7,r7
ram:000b00d6  jarl 0x000b8314,lp
ram:000b00da  jarl 0x000b97b6,lp
ram:000b00de  LAB_ram_000b00de: ld.w 0x0[r29],r11
ram:000b00e2  cmp r0,r11
ram:000b00e4  bne 0x000b00fe
ram:000b00e6  movhi 0x4,gp,r6
ram:000b00ea  ld.w -0x574c[r6],r6
ram:000b00ee  cmp r6,r29
ram:000b00f0  be 0x000b00fe
ram:000b00f2  st.w r6,0x0[r29]
ram:000b00f6  movhi 0x4,gp,r1
ram:000b00fa  st.w r29,-0x574c[r1]
ram:000b00fe  LAB_ram_000b00fe: ld.w 0x0[sp],r29
ram:000b0102  ld.w 0x8[sp],lp
ram:000b0106  ld.w 0x4[sp],r28
ram:000b010a  add 0xc,sp
ram:000b010c  jmp [lp]
*/
