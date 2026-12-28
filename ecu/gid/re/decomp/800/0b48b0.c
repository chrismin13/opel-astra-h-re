// FUN_ram_000b48b0 @ ram:000b48b0  (104 bytes)

void FUN_ram_000b48b0(int *param_1)

{
  int unaff_gp;
  
  if (*(int *)(unaff_gp + 0x39998) != 0) {
    FUN_ram_000bc9e0(unaff_gp + 0x3d534,unaff_gp + -0x5800);
    FUN_ram_000bde82();
  }
  if ((*param_1 == 0) && (param_1 != *(int **)(unaff_gp + 0x39994))) {
    *param_1 = (int)*(int **)(unaff_gp + 0x39994);
    *(int **)(unaff_gp + 0x39994) = param_1;
  }
  return;
}


/* ---- disassembly ----
ram:000b48b0  add -0xc,sp
ram:000b48b2  st.w lp,0x8[sp]
ram:000b48b6  st.w r28,0x4[sp]
ram:000b48ba  st.w r29,0x0[sp]
ram:000b48be  movhi 0x4,gp,r12
ram:000b48c2  ld.w -0x6668[r12],r12
ram:000b48c6  addi 0x4,sp,r28
ram:000b48ca  mov r6,r29
ram:000b48cc  cmp r0,r12
ram:000b48ce  be 0x000b48e8
ram:000b48d0  movhi 0x4,gp,r6
ram:000b48d4  movea -0x2acc,r6,r6
ram:000b48d8  movhi 0x0,gp,r7
ram:000b48dc  movea -0x5800,r7,r7
ram:000b48e0  jarl 0x000bc9e0,lp
ram:000b48e4  jarl 0x000bde82,lp
ram:000b48e8  LAB_ram_000b48e8: ld.w 0x0[r29],r11
ram:000b48ec  cmp r0,r11
ram:000b48ee  bne 0x000b4908
ram:000b48f0  movhi 0x4,gp,r6
ram:000b48f4  ld.w -0x666c[r6],r6
ram:000b48f8  cmp r6,r29
ram:000b48fa  be 0x000b4908
ram:000b48fc  st.w r6,0x0[r29]
ram:000b4900  movhi 0x4,gp,r1
ram:000b4904  st.w r29,-0x666c[r1]
ram:000b4908  LAB_ram_000b4908: ld.w 0x0[sp],r29
ram:000b490c  ld.w 0x8[sp],lp
ram:000b4910  ld.w 0x4[sp],r28
ram:000b4914  add 0xc,sp
ram:000b4916  jmp [lp]
*/
