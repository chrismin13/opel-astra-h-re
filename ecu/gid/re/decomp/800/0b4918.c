// FUN_ram_000b4918 @ ram:000b4918  (104 bytes)

void FUN_ram_000b4918(int *param_1)

{
  int unaff_gp;
  
  if (*(int *)(unaff_gp + 0x39994) != 0) {
    FUN_ram_000bc9e0(unaff_gp + 0x3d534,unaff_gp + -0x57b8);
    FUN_ram_000bde82();
  }
  if ((*param_1 == 0) && (param_1 != *(int **)(unaff_gp + 0x39998))) {
    *param_1 = (int)*(int **)(unaff_gp + 0x39998);
    *(int **)(unaff_gp + 0x39998) = param_1;
  }
  return;
}


/* ---- disassembly ----
ram:000b4918  add -0xc,sp
ram:000b491a  st.w lp,0x8[sp]
ram:000b491e  st.w r28,0x4[sp]
ram:000b4922  st.w r29,0x0[sp]
ram:000b4926  movhi 0x4,gp,r12
ram:000b492a  ld.w -0x666c[r12],r12
ram:000b492e  addi 0x4,sp,r28
ram:000b4932  mov r6,r29
ram:000b4934  cmp r0,r12
ram:000b4936  be 0x000b4950
ram:000b4938  movhi 0x4,gp,r6
ram:000b493c  movea -0x2acc,r6,r6
ram:000b4940  movhi 0x0,gp,r7
ram:000b4944  movea -0x57b8,r7,r7
ram:000b4948  jarl 0x000bc9e0,lp
ram:000b494c  jarl 0x000bde82,lp
ram:000b4950  LAB_ram_000b4950: ld.w 0x0[r29],r11
ram:000b4954  cmp r0,r11
ram:000b4956  bne 0x000b4970
ram:000b4958  movhi 0x4,gp,r6
ram:000b495c  ld.w -0x6668[r6],r6
ram:000b4960  cmp r6,r29
ram:000b4962  be 0x000b4970
ram:000b4964  st.w r6,0x0[r29]
ram:000b4968  movhi 0x4,gp,r1
ram:000b496c  st.w r29,-0x6668[r1]
ram:000b4970  LAB_ram_000b4970: ld.w 0x0[sp],r29
ram:000b4974  ld.w 0x8[sp],lp
ram:000b4978  ld.w 0x4[sp],r28
ram:000b497c  add 0xc,sp
ram:000b497e  jmp [lp]
*/
