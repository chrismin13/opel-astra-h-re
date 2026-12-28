// CItem_ctor @ ram:0005f5da  (96 bytes)

/* builds the object, start values */

int CItem_ctor(int param_1)

{
  if ((param_1 != 0) || (param_1 = operator_new(200), param_1 != 0)) {
    CTextBase_ctor(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000cb09c;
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
ram:0005f5da  add -0x8,sp
ram:0005f5dc  st.w lp,0x4[sp]
ram:0005f5e0  st.w r29,0x0[sp]
ram:0005f5e4  mov r6,r29
ram:0005f5e6  cmp r0,r29
ram:0005f5e8  bne 0x0005f5f8
ram:0005f5ea  movea 0xc8,r0,r6
ram:0005f5ee  jarl 0x000b0a9c,lp
ram:0005f5f2  mov r10,r29
ram:0005f5f4  cmp r0,r29
ram:0005f5f6  be 0x0005f62c
ram:0005f5f8  LAB_ram_0005f5f8: mov r29,r6
ram:0005f5fa  jarl 0x00060a36,lp
ram:0005f5fe  mov 0xcb09c,r17
ram:0005f604  st.w r17,0x2c[r29]
ram:0005f608  movea 0x9c,r29,r6
ram:0005f60c  jarl 0x00038860,lp
ram:0005f610  st.h r0,0xbc[r29]
ram:0005f614  st.b r0,0xbe[r29]
ram:0005f618  st.b r0,0xbf[r29]
ram:0005f61c  st.w r0,0x98[r29]
ram:0005f620  movea 0xc0,r29,r6
ram:0005f624  mov 0x0,r7
ram:0005f626  mov 0x8,r8
ram:0005f628  jarl 0x000aad42,lp
ram:0005f62c  LAB_ram_0005f62c: mov r29,r10
ram:0005f62e  ld.w 0x0[sp],r29
ram:0005f632  ld.w 0x4[sp],lp
ram:0005f636  add 0x8,sp
ram:0005f638  jmp [lp]
*/
