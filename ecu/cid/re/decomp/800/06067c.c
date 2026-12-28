// CTextBase_DrawString_copy @ ram:0006067c  (74 bytes)

/* copy of CTextBase_DrawString (61aea), same code */

void CTextBase_DrawString_copy(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  LongText_read_last(param_3,&DAT_ram_010a9258,0x100,1);
  CTextBase_DrawPlain(param_1,param_2,&DAT_ram_010a9258);
  return;
}


/* ---- disassembly ----
ram:0006067c  add -0x10,sp
ram:0006067e  st.w lp,0xc[sp]
ram:00060682  st.w r27,0x8[sp]
ram:00060686  mov r7,r27
ram:00060688  st.w r29,0x0[sp]
ram:0006068c  mov 0x10a9258,r29
ram:00060692  mov r29,r7
ram:00060694  st.w r28,0x4[sp]
ram:00060698  mov r6,r28
ram:0006069a  mov r8,r6
ram:0006069c  movea 0x100,r0,r8
ram:000606a0  mov 0x1,r9
ram:000606a2  jarl 0x000388c0,lp
ram:000606a6  mov r28,r6
ram:000606a8  mov r27,r7
ram:000606aa  mov r29,r8
ram:000606ac  jarl 0x00060522,lp
ram:000606b0  ld.w 0x8[sp],r27
ram:000606b4  ld.w 0x4[sp],r28
ram:000606b8  ld.w 0x0[sp],r29
ram:000606bc  ld.w 0xc[sp],lp
ram:000606c0  addi 0x10,sp,sp
ram:000606c4  jmp [lp]
*/
