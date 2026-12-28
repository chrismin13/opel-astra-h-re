// CTextBase_DrawString @ ram:0006049e  (74 bytes)

void CTextBase_DrawString(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  LongText_read_last(param_3,&DAT_ram_010a9058,0x100,1);
  CTextBase_DrawStyled(param_1,param_2,&DAT_ram_010a9058);
  return;
}


/* ---- disassembly ----
ram:0006049e  add -0x10,sp
ram:000604a0  st.w lp,0xc[sp]
ram:000604a4  st.w r27,0x8[sp]
ram:000604a8  mov r7,r27
ram:000604aa  st.w r29,0x0[sp]
ram:000604ae  mov 0x10a9058,r29
ram:000604b4  mov r29,r7
ram:000604b6  st.w r28,0x4[sp]
ram:000604ba  mov r6,r28
ram:000604bc  mov r8,r6
ram:000604be  movea 0x100,r0,r8
ram:000604c2  mov 0x1,r9
ram:000604c4  jarl 0x000388c0,lp
ram:000604c8  mov r28,r6
ram:000604ca  mov r27,r7
ram:000604cc  mov r29,r8
ram:000604ce  jarl 0x00060428,lp
ram:000604d2  ld.w 0x8[sp],r27
ram:000604d6  ld.w 0x4[sp],r28
ram:000604da  ld.w 0x0[sp],r29
ram:000604de  ld.w 0xc[sp],lp
ram:000604e2  addi 0x10,sp,sp
ram:000604e6  jmp [lp]
*/
