// FUN_ram_000b5770 @ ram:000b5770  (104 bytes)

void FUN_ram_000b5770(int *param_1)

{
  int unaff_gp;
  
  if (*(int *)(unaff_gp + 0x3a2c0) != 0) {
    FUN_ram_000bd8a0(unaff_gp + 0x3de60,unaff_gp + -0x57fc);
    FUN_ram_000bed42();
  }
  if ((*param_1 == 0) && (param_1 != *(int **)(unaff_gp + 0x3a2bc))) {
    *param_1 = (int)*(int **)(unaff_gp + 0x3a2bc);
    *(int **)(unaff_gp + 0x3a2bc) = param_1;
  }
  return;
}


/* ---- disassembly ----
ram:000b5770  add -0xc,sp
ram:000b5772  st.w lp,0x8[sp]
ram:000b5776  st.w r28,0x4[sp]
ram:000b577a  st.w r29,0x0[sp]
ram:000b577e  movhi 0x4,gp,r12
ram:000b5782  ld.w -0x5d40[r12],r12
ram:000b5786  addi 0x4,sp,r28
ram:000b578a  mov r6,r29
ram:000b578c  cmp r0,r12
ram:000b578e  be 0x000b57a8
ram:000b5790  movhi 0x4,gp,r6
ram:000b5794  movea -0x21a0,r6,r6
ram:000b5798  movhi 0x0,gp,r7
ram:000b579c  movea -0x57fc,r7,r7
ram:000b57a0  jarl 0x000bd8a0,lp
ram:000b57a4  jarl 0x000bed42,lp
ram:000b57a8  LAB_ram_000b57a8: ld.w 0x0[r29],r11
ram:000b57ac  cmp r0,r11
ram:000b57ae  bne 0x000b57c8
ram:000b57b0  movhi 0x4,gp,r6
ram:000b57b4  ld.w -0x5d44[r6],r6
ram:000b57b8  cmp r6,r29
ram:000b57ba  be 0x000b57c8
ram:000b57bc  st.w r6,0x0[r29]
ram:000b57c0  movhi 0x4,gp,r1
ram:000b57c4  st.w r29,-0x5d44[r1]
ram:000b57c8  LAB_ram_000b57c8: ld.w 0x0[sp],r29
ram:000b57cc  ld.w 0x8[sp],lp
ram:000b57d0  ld.w 0x4[sp],r28
ram:000b57d4  add 0xc,sp
ram:000b57d6  jmp [lp]
*/
