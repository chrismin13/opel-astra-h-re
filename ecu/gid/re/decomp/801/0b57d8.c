// FUN_ram_000b57d8 @ ram:000b57d8  (104 bytes)

void FUN_ram_000b57d8(int *param_1)

{
  int unaff_gp;
  
  if (*(int *)(unaff_gp + 0x3a2bc) != 0) {
    FUN_ram_000bd8a0(unaff_gp + 0x3de60,unaff_gp + -0x57b4);
    FUN_ram_000bed42();
  }
  if ((*param_1 == 0) && (param_1 != *(int **)(unaff_gp + 0x3a2c0))) {
    *param_1 = (int)*(int **)(unaff_gp + 0x3a2c0);
    *(int **)(unaff_gp + 0x3a2c0) = param_1;
  }
  return;
}


/* ---- disassembly ----
ram:000b57d8  add -0xc,sp
ram:000b57da  st.w lp,0x8[sp]
ram:000b57de  st.w r28,0x4[sp]
ram:000b57e2  st.w r29,0x0[sp]
ram:000b57e6  movhi 0x4,gp,r12
ram:000b57ea  ld.w -0x5d44[r12],r12
ram:000b57ee  addi 0x4,sp,r28
ram:000b57f2  mov r6,r29
ram:000b57f4  cmp r0,r12
ram:000b57f6  be 0x000b5810
ram:000b57f8  movhi 0x4,gp,r6
ram:000b57fc  movea -0x21a0,r6,r6
ram:000b5800  movhi 0x0,gp,r7
ram:000b5804  movea -0x57b4,r7,r7
ram:000b5808  jarl 0x000bd8a0,lp
ram:000b580c  jarl 0x000bed42,lp
ram:000b5810  LAB_ram_000b5810: ld.w 0x0[r29],r11
ram:000b5814  cmp r0,r11
ram:000b5816  bne 0x000b5830
ram:000b5818  movhi 0x4,gp,r6
ram:000b581c  ld.w -0x5d40[r6],r6
ram:000b5820  cmp r6,r29
ram:000b5822  be 0x000b5830
ram:000b5824  st.w r6,0x0[r29]
ram:000b5828  movhi 0x4,gp,r1
ram:000b582c  st.w r29,-0x5d40[r1]
ram:000b5830  LAB_ram_000b5830: ld.w 0x0[sp],r29
ram:000b5834  ld.w 0x8[sp],lp
ram:000b5838  ld.w 0x4[sp],r28
ram:000b583c  add 0xc,sp
ram:000b583e  jmp [lp]
*/
