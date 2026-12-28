// CTextBase_DrawString_copy @ ram:0006079e  (74 bytes)

/* copy of CTextBase_DrawString (61aea), same code */

void CTextBase_DrawString_copy(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  LongText_read_last(param_3,&DAT_ram_010a9384,0x100,1);
  CTextBase_DrawPlain(param_1,param_2,&DAT_ram_010a9384);
  return;
}


/* ---- disassembly ----
ram:0006079e  add -0x10,sp
ram:000607a0  st.w lp,0xc[sp]
ram:000607a4  st.w r27,0x8[sp]
ram:000607a8  mov r7,r27
ram:000607aa  st.w r29,0x0[sp]
ram:000607ae  mov 0x10a9384,r29
ram:000607b4  mov r29,r7
ram:000607b6  st.w r28,0x4[sp]
ram:000607ba  mov r6,r28
ram:000607bc  mov r8,r6
ram:000607be  movea 0x100,r0,r8
ram:000607c2  mov 0x1,r9
ram:000607c4  jarl 0x000388d2,lp
ram:000607c8  mov r28,r6
ram:000607ca  mov r27,r7
ram:000607cc  mov r29,r8
ram:000607ce  jarl 0x00060644,lp
ram:000607d2  ld.w 0x8[sp],r27
ram:000607d6  ld.w 0x4[sp],r28
ram:000607da  ld.w 0x0[sp],r29
ram:000607de  ld.w 0xc[sp],lp
ram:000607e2  addi 0x10,sp,sp
ram:000607e6  jmp [lp]
*/
