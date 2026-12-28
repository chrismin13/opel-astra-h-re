// CPageCtrlPanel_ctor @ ram:00057ef0  (76 bytes)

/* builds the object, start values */

int CPageCtrlPanel_ctor(int param_1)

{
  if ((param_1 != 0) || (param_1 = operator_new(400), param_1 != 0)) {
    CCtrlPanel_ctor(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000c9d70;
    *(undefined4 *)(param_1 + 0x188) = 0;
    *(undefined1 *)(param_1 + 0x18c) = 0;
    *(undefined1 *)(param_1 + 0x184) = 0;
    *(undefined2 *)(param_1 + 0x186) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:00057ef0  add -0x8,sp
ram:00057ef2  st.w lp,0x4[sp]
ram:00057ef6  st.w r29,0x0[sp]
ram:00057efa  mov r6,r29
ram:00057efc  cmp r0,r29
ram:00057efe  bne 0x00057f0e
ram:00057f00  movea 0x190,r0,r6
ram:00057f04  jarl 0x000b0a9c,lp
ram:00057f08  mov r10,r29
ram:00057f0a  cmp r0,r29
ram:00057f0c  be 0x00057f2e
ram:00057f0e  LAB_ram_00057f0e: mov r29,r6
ram:00057f10  jarl 0x0004cc16,lp
ram:00057f14  mov 0xc9d70,r17
ram:00057f1a  st.w r17,0x2c[r29]
ram:00057f1e  st.w r0,0x188[r29]
ram:00057f22  st.b r0,0x18c[r29]
ram:00057f26  st.b r0,0x184[r29]
ram:00057f2a  st.h r0,0x186[r29]
ram:00057f2e  LAB_ram_00057f2e: mov r29,r10
ram:00057f30  ld.w 0x0[sp],r29
ram:00057f34  ld.w 0x4[sp],lp
ram:00057f38  add 0x8,sp
ram:00057f3a  jmp [lp]
*/
