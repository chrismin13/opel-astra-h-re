// cxx_register_static_dtor @ ram:000b010e  (104 bytes)

/* Puts the destructor record of a function-local static object on list 2 */

void cxx_register_static_dtor(int *param_1)

{
  int unaff_gp;
  
  if (*(int *)(unaff_gp + 0x3a8b4) != 0) {
    fprintf(unaff_gp + 0x4d070,unaff_gp + -0x53cc);
    abort();
  }
  if ((*param_1 == 0) && (param_1 != *(int **)(unaff_gp + 0x3a8b8))) {
    *param_1 = (int)*(int **)(unaff_gp + 0x3a8b8);
    *(int **)(unaff_gp + 0x3a8b8) = param_1;
  }
  return;
}


/* ---- disassembly ----
ram:000b010e  add -0xc,sp
ram:000b0110  st.w lp,0x8[sp]
ram:000b0114  st.w r28,0x4[sp]
ram:000b0118  st.w r29,0x0[sp]
ram:000b011c  movhi 0x4,gp,r12
ram:000b0120  ld.w -0x574c[r12],r12
ram:000b0124  addi 0x4,sp,r28
ram:000b0128  mov r6,r29
ram:000b012a  cmp r0,r12
ram:000b012c  be 0x000b0146
ram:000b012e  movhi 0x5,gp,r6
ram:000b0132  movea -0x2f90,r6,r6
ram:000b0136  movhi 0x0,gp,r7
ram:000b013a  movea -0x53cc,r7,r7
ram:000b013e  jarl 0x000b8314,lp
ram:000b0142  jarl 0x000b97b6,lp
ram:000b0146  LAB_ram_000b0146: ld.w 0x0[r29],r11
ram:000b014a  cmp r0,r11
ram:000b014c  bne 0x000b0166
ram:000b014e  movhi 0x4,gp,r6
ram:000b0152  ld.w -0x5748[r6],r6
ram:000b0156  cmp r6,r29
ram:000b0158  be 0x000b0166
ram:000b015a  st.w r6,0x0[r29]
ram:000b015e  movhi 0x4,gp,r1
ram:000b0162  st.w r29,-0x5748[r1]
ram:000b0166  LAB_ram_000b0166: ld.w 0x0[sp],r29
ram:000b016a  ld.w 0x8[sp],lp
ram:000b016e  ld.w 0x4[sp],r28
ram:000b0172  add 0xc,sp
ram:000b0174  jmp [lp]
*/
