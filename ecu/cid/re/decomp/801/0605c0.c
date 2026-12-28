// CTextBase_DrawString @ ram:000605c0  (74 bytes)

void CTextBase_DrawString(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  LongText_read_last(param_3,&DAT_ram_010a9184,0x100,1);
  CTextBase_DrawStyled(param_1,param_2,&DAT_ram_010a9184);
  return;
}


/* ---- disassembly ----
ram:000605c0  add -0x10,sp
ram:000605c2  st.w lp,0xc[sp]
ram:000605c6  st.w r27,0x8[sp]
ram:000605ca  mov r7,r27
ram:000605cc  st.w r29,0x0[sp]
ram:000605d0  mov 0x10a9184,r29
ram:000605d6  mov r29,r7
ram:000605d8  st.w r28,0x4[sp]
ram:000605dc  mov r6,r28
ram:000605de  mov r8,r6
ram:000605e0  movea 0x100,r0,r8
ram:000605e4  mov 0x1,r9
ram:000605e6  jarl 0x000388d2,lp
ram:000605ea  mov r28,r6
ram:000605ec  mov r27,r7
ram:000605ee  mov r29,r8
ram:000605f0  jarl 0x0006054a,lp
ram:000605f4  ld.w 0x8[sp],r27
ram:000605f8  ld.w 0x4[sp],r28
ram:000605fc  ld.w 0x0[sp],r29
ram:00060600  ld.w 0xc[sp],lp
ram:00060604  addi 0x10,sp,sp
ram:00060608  jmp [lp]
*/
