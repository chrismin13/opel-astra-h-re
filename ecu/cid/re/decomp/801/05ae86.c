// CGraphicalScale3_ctor @ ram:0005ae86  (76 bytes)

/* builds the object, start values */

int CGraphicalScale3_ctor(int param_1)

{
  if ((param_1 != 0) || (param_1 = operator_new(0x31c), param_1 != 0)) {
    CGraphicalScale_ctor(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000ca9fc;
    *(undefined4 *)(param_1 + 0x248) = 0;
    CScaleText_ctor(param_1 + 0x24c);
    *(undefined4 *)(param_1 + 0x318) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0005ae86  add -0x8,sp
ram:0005ae88  st.w lp,0x4[sp]
ram:0005ae8c  st.w r29,0x0[sp]
ram:0005ae90  mov r6,r29
ram:0005ae92  cmp r0,r29
ram:0005ae94  bne 0x0005aea4
ram:0005ae96  movea 0x31c,r0,r6
ram:0005ae9a  jarl 0x000b0a9c,lp
ram:0005ae9e  mov r10,r29
ram:0005aea0  cmp r0,r29
ram:0005aea2  be 0x0005aec4
ram:0005aea4  LAB_ram_0005aea4: mov r29,r6
ram:0005aea6  jarl 0x0005adce,lp
ram:0005aeaa  mov 0xca9fc,r17
ram:0005aeb0  st.w r17,0x2c[r29]
ram:0005aeb4  st.w r0,0x248[r29]
ram:0005aeb8  movea 0x24c,r29,r6
ram:0005aebc  jarl 0x0005ad8e,lp
ram:0005aec0  st.w r0,0x318[r29]
ram:0005aec4  LAB_ram_0005aec4: mov r29,r10
ram:0005aec6  ld.w 0x0[sp],r29
ram:0005aeca  ld.w 0x4[sp],lp
ram:0005aece  add 0x8,sp
ram:0005aed0  jmp [lp]
*/
