// CWodList_dtor @ ram:0008a502  (116 bytes)

/* Destructor */

void CWodList_dtor(int param_1,uint param_2)

{
  if (param_1 != 0) {
    cxx_vec_delete_default(param_1 + 0x1ba4,0x19,0x110,CWodTextItem_dtor,0,0);
    cxx_vec_delete_default(param_1 + 0x114,0x19,0x110,CWodTextItem_dtor,0,0);
    if ((param_2 & 1) != 0) {
      operator_delete(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0008a502  addi -0x14,sp,sp
ram:0008a506  st.w lp,0x10[sp]
ram:0008a50a  st.w r28,0xc[sp]
ram:0008a50e  st.w r29,0x8[sp]
ram:0008a512  mov r6,r29
ram:0008a514  mov r7,r28
ram:0008a516  cmp r0,r29
ram:0008a518  be 0x0008a564
ram:0008a51a  movea 0x1ba4,r29,r6
ram:0008a51e  mov 0x8a490,r9
ram:0008a524  st.w r0,0x0[sp]
ram:0008a528  st.w r0,0x4[sp]
ram:0008a52c  movea 0x19,r0,r7
ram:0008a530  movea 0x110,r0,r8
ram:0008a534  jarl 0x000b04c2,lp
ram:0008a538  movea 0x114,r29,r6
ram:0008a53c  mov 0x8a490,r9
ram:0008a542  st.w r0,0x0[sp]
ram:0008a546  st.w r0,0x4[sp]
ram:0008a54a  movea 0x19,r0,r7
ram:0008a54e  movea 0x110,r0,r8
ram:0008a552  jarl 0x000b04c2,lp
ram:0008a556  andi 0x1,r28,r17
ram:0008a55a  cmp r0,r17
ram:0008a55c  be 0x0008a564
ram:0008a55e  mov r29,r6
ram:0008a560  jarl 0x000b0c1e,lp
ram:0008a564  LAB_ram_0008a564: ld.w 0x10[sp],lp
ram:0008a568  ld.w 0x8[sp],r29
ram:0008a56c  ld.w 0xc[sp],r28
ram:0008a570  addi 0x14,sp,sp
ram:0008a574  jmp [lp]
*/
