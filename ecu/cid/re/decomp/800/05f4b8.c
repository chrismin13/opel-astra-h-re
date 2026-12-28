// CItem_ctor @ ram:0005f4b8  (96 bytes)

/* builds the object, start values */

int CItem_ctor(int param_1)

{
  if ((param_1 != 0) || (param_1 = operator_new(200), param_1 != 0)) {
    CTextBase_ctor(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000ca160;
    LongText_ctor(param_1 + 0x9c);
    *(undefined2 *)(param_1 + 0xbc) = 0;
    *(undefined1 *)(param_1 + 0xbe) = 0;
    *(undefined1 *)(param_1 + 0xbf) = 0;
    *(undefined4 *)(param_1 + 0x98) = 0;
    memset(param_1 + 0xc0,0,8);
  }
  return param_1;
}


/* ---- disassembly ----
ram:0005f4b8  add -0x8,sp
ram:0005f4ba  st.w lp,0x4[sp]
ram:0005f4be  st.w r29,0x0[sp]
ram:0005f4c2  mov r6,r29
ram:0005f4c4  cmp r0,r29
ram:0005f4c6  bne 0x0005f4d6
ram:0005f4c8  movea 0xc8,r0,r6
ram:0005f4cc  jarl 0x000afbec,lp
ram:0005f4d0  mov r10,r29
ram:0005f4d2  cmp r0,r29
ram:0005f4d4  be 0x0005f50a
ram:0005f4d6  LAB_ram_0005f4d6: mov r29,r6
ram:0005f4d8  jarl 0x00060914,lp
ram:0005f4dc  mov 0xca160,r17
ram:0005f4e2  st.w r17,0x2c[r29]
ram:0005f4e6  movea 0x9c,r29,r6
ram:0005f4ea  jarl 0x0003884e,lp
ram:0005f4ee  st.h r0,0xbc[r29]
ram:0005f4f2  st.b r0,0xbe[r29]
ram:0005f4f6  st.b r0,0xbf[r29]
ram:0005f4fa  st.w r0,0x98[r29]
ram:0005f4fe  movea 0xc0,r29,r6
ram:0005f502  mov 0x0,r7
ram:0005f504  mov 0x8,r8
ram:0005f506  jarl 0x000a9e92,lp
ram:0005f50a  LAB_ram_0005f50a: mov r29,r10
ram:0005f50c  ld.w 0x0[sp],r29
ram:0005f510  ld.w 0x4[sp],lp
ram:0005f514  add 0x8,sp
ram:0005f516  jmp [lp]
*/
