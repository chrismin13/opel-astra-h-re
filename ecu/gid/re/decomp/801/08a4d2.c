// FUN_ram_0008a4d2 @ ram:0008a4d2  (124 bytes)

void FUN_ram_0008a4d2(int param_1,char param_2)

{
  if (param_2 == '\0') {
    if (*(int *)(param_1 + 0x5a8) == 2) {
      *(undefined4 *)(param_1 + 0x5a8) = 1;
    }
  }
  else if (*(int *)(param_1 + 0x5a8) == 1) {
    *(undefined4 *)(param_1 + 0x5a8) = 2;
    *(int *)(param_1 + 0xa0c) = DAT_ram_01045708 + 10000;
    FUN_ram_0008a54e(param_1);
    if (*(int *)(param_1 + 0xa00) == 0) {
      FUN_ram_0002ebe2("assert failed line %d ",0x21f);
    }
    else {
      *(int *)(*(int *)(param_1 + 0xa00) + 0x14) = DAT_ram_01045708;
    }
  }
  return;
}


/* ---- disassembly ----
ram:0008a4d2  add -0x8,sp
ram:0008a4d4  st.w lp,0x4[sp]
ram:0008a4d8  st.w r29,0x0[sp]
ram:0008a4dc  mov r6,r29
ram:0008a4de  zxb r7
ram:0008a4e0  mov r7,r17
ram:0008a4e2  cmp r0,r17
ram:0008a4e4  be 0x0008a534
ram:0008a4e6  ld.w 0x5a8[r29],r16
ram:0008a4ea  cmp 0x1,r16
ram:0008a4ec  bne 0x0008a542
ram:0008a4ee  mov 0x2,r15
ram:0008a4f0  st.w r15,0x5a8[r29]
ram:0008a4f4  movhi 0x104,r0,r14
ram:0008a4f8  ld.w 0x5708[r14],r14
ram:0008a4fc  addi 0x2710,r14,r14
ram:0008a500  st.w r14,0xa0c[r29]
ram:0008a504  mov r29,r6
ram:0008a506  jarl 0x0008a54e,lp
ram:0008a50a  ld.w 0xa00[r29],r13
ram:0008a50e  cmp r0,r13
ram:0008a510  bne 0x0008a522
ram:0008a512  mov 0xd9948,r6
ram:0008a518  movea 0x21f,r0,r7
ram:0008a51c  jarl 0x0002ebe2,lp
ram:0008a520  br 0x0008a542
ram:0008a522  LAB_ram_0008a522: ld.w 0xa00[r29],r12
ram:0008a526  movhi 0x104,r0,r11
ram:0008a52a  ld.w 0x5708[r11],r11
ram:0008a52e  st.w r11,0x14[r12]
ram:0008a532  br 0x0008a542
ram:0008a534  LAB_ram_0008a534: ld.w 0x5a8[r29],r10
ram:0008a538  cmp 0x2,r10
ram:0008a53a  bne 0x0008a542
ram:0008a53c  mov 0x1,r17
ram:0008a53e  st.w r17,0x5a8[r29]
ram:0008a542  LAB_ram_0008a542: ld.w 0x4[sp],lp
ram:0008a546  ld.w 0x0[sp],r29
ram:0008a54a  add 0x8,sp
ram:0008a54c  jmp [lp]
*/
