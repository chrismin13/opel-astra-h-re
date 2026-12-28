// cxx_register_static_dtor @ ram:000af25e  (104 bytes)

/* Puts the destructor record of a function-local static object on list 2 */

void cxx_register_static_dtor(int *param_1)

{
  int unaff_gp;
  
  if (*(int *)(unaff_gp + 0x39f8c) != 0) {
    fprintf(unaff_gp + 0x4c748,unaff_gp + -0x53cc);
    abort();
  }
  if ((*param_1 == 0) && (param_1 != *(int **)(unaff_gp + 0x39f90))) {
    *param_1 = (int)*(int **)(unaff_gp + 0x39f90);
    *(int **)(unaff_gp + 0x39f90) = param_1;
  }
  return;
}


/* ---- disassembly ----
ram:000af25e  add -0xc,sp
ram:000af260  st.w lp,0x8[sp]
ram:000af264  st.w r28,0x4[sp]
ram:000af268  st.w r29,0x0[sp]
ram:000af26c  movhi 0x4,gp,r12
ram:000af270  ld.w -0x6074[r12],r12
ram:000af274  addi 0x4,sp,r28
ram:000af278  mov r6,r29
ram:000af27a  cmp r0,r12
ram:000af27c  be 0x000af296
ram:000af27e  movhi 0x5,gp,r6
ram:000af282  movea -0x38b8,r6,r6
ram:000af286  movhi 0x0,gp,r7
ram:000af28a  movea -0x53cc,r7,r7
ram:000af28e  jarl 0x000b7464,lp
ram:000af292  jarl 0x000b8906,lp
ram:000af296  LAB_ram_000af296: ld.w 0x0[r29],r11
ram:000af29a  cmp r0,r11
ram:000af29c  bne 0x000af2b6
ram:000af29e  movhi 0x4,gp,r6
ram:000af2a2  ld.w -0x6070[r6],r6
ram:000af2a6  cmp r6,r29
ram:000af2a8  be 0x000af2b6
ram:000af2aa  st.w r6,0x0[r29]
ram:000af2ae  movhi 0x4,gp,r1
ram:000af2b2  st.w r29,-0x6070[r1]
ram:000af2b6  LAB_ram_000af2b6: ld.w 0x0[sp],r29
ram:000af2ba  ld.w 0x8[sp],lp
ram:000af2be  ld.w 0x4[sp],r28
ram:000af2c2  add 0xc,sp
ram:000af2c4  jmp [lp]
*/
