// CFuBase_dtor @ ram:0008ded6  (52 bytes)

/* Destructor */

void CFuBase_dtor(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x70) = &CFuBase_vt;
    *(undefined4 *)(param_1 + 0x60) = 0;
    *(undefined4 *)(param_1 + 100) = 0;
    if ((param_2 & 1) != 0) {
      operator_delete(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0008ded6  add -0x4,sp
ram:0008ded8  st.w lp,0x0[sp]
ram:0008dedc  mov r6,r10
ram:0008dede  cmp r0,r10
ram:0008dee0  be 0x0008df02
ram:0008dee2  mov 0xd47b4,r17
ram:0008dee8  st.w r17,0x70[r10]
ram:0008deec  st.w r0,0x60[r10]
ram:0008def0  st.w r0,0x64[r10]
ram:0008def4  andi 0x1,r7,r16
ram:0008def8  cmp r0,r16
ram:0008defa  be 0x0008df02
ram:0008defc  mov r10,r6
ram:0008defe  jarl 0x000afd6e,lp
ram:0008df02  LAB_ram_0008df02: ld.w 0x0[sp],lp
ram:0008df06  add 0x4,sp
ram:0008df08  jmp [lp]
*/
