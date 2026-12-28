// cxx_register_static_dtor_1 @ ram:000af1f6  (104 bytes)

/* Puts a destructor record on list 1 (terminates when called during shutdown) */

void cxx_register_static_dtor_1(int *param_1)

{
  int unaff_gp;
  
  if (*(int *)(unaff_gp + 0x39f90) != 0) {
    fprintf(unaff_gp + 0x4c748,unaff_gp + -0x5414);
    abort();
  }
  if ((*param_1 == 0) && (param_1 != *(int **)(unaff_gp + 0x39f8c))) {
    *param_1 = (int)*(int **)(unaff_gp + 0x39f8c);
    *(int **)(unaff_gp + 0x39f8c) = param_1;
  }
  return;
}


/* ---- disassembly ----
ram:000af1f6  add -0xc,sp
ram:000af1f8  st.w lp,0x8[sp]
ram:000af1fc  st.w r28,0x4[sp]
ram:000af200  st.w r29,0x0[sp]
ram:000af204  movhi 0x4,gp,r12
ram:000af208  ld.w -0x6070[r12],r12
ram:000af20c  addi 0x4,sp,r28
ram:000af210  mov r6,r29
ram:000af212  cmp r0,r12
ram:000af214  be 0x000af22e
ram:000af216  movhi 0x5,gp,r6
ram:000af21a  movea -0x38b8,r6,r6
ram:000af21e  movhi 0x0,gp,r7
ram:000af222  movea -0x5414,r7,r7
ram:000af226  jarl 0x000b7464,lp
ram:000af22a  jarl 0x000b8906,lp
ram:000af22e  LAB_ram_000af22e: ld.w 0x0[r29],r11
ram:000af232  cmp r0,r11
ram:000af234  bne 0x000af24e
ram:000af236  movhi 0x4,gp,r6
ram:000af23a  ld.w -0x6074[r6],r6
ram:000af23e  cmp r6,r29
ram:000af240  be 0x000af24e
ram:000af242  st.w r6,0x0[r29]
ram:000af246  movhi 0x4,gp,r1
ram:000af24a  st.w r29,-0x6074[r1]
ram:000af24e  LAB_ram_000af24e: ld.w 0x0[sp],r29
ram:000af252  ld.w 0x8[sp],lp
ram:000af256  ld.w 0x4[sp],r28
ram:000af25a  add 0xc,sp
ram:000af25c  jmp [lp]
*/
