// CGIText_dtor @ ram:00060d8e  (58 bytes)

/* takes the object apart */

void CGIText_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && (CItem_dtor(param_1 + 0x14,2), (param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00060d8e  add -0xc,sp
ram:00060d90  st.w lp,0x8[sp]
ram:00060d94  st.w r28,0x4[sp]
ram:00060d98  st.w r29,0x0[sp]
ram:00060d9c  mov r6,r29
ram:00060d9e  mov r7,r28
ram:00060da0  cmp r0,r29
ram:00060da2  be 0x00060db8
ram:00060da4  movea 0x14,r29,r6
ram:00060da8  mov 0x2,r7
ram:00060daa  jarl 0x0005f434,lp
ram:00060dae  shr 0x1,r28
ram:00060db0  bnc 0x00060db8
ram:00060db2  mov r29,r6
ram:00060db4  jarl 0x000afd6e,lp
ram:00060db8  LAB_ram_00060db8: ld.w 0x4[sp],r28
ram:00060dbc  ld.w 0x0[sp],r29
ram:00060dc0  ld.w 0x8[sp],lp
ram:00060dc4  add 0xc,sp
ram:00060dc6  jmp [lp]
*/
