// CWodList_dtor @ ram:00089a54  (116 bytes)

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
ram:00089a54  addi -0x14,sp,sp
ram:00089a58  st.w lp,0x10[sp]
ram:00089a5c  st.w r28,0xc[sp]
ram:00089a60  st.w r29,0x8[sp]
ram:00089a64  mov r6,r29
ram:00089a66  mov r7,r28
ram:00089a68  cmp r0,r29
ram:00089a6a  be 0x00089ab6
ram:00089a6c  movea 0x1ba4,r29,r6
ram:00089a70  mov 0x899e2,r9
ram:00089a76  st.w r0,0x0[sp]
ram:00089a7a  st.w r0,0x4[sp]
ram:00089a7e  movea 0x19,r0,r7
ram:00089a82  movea 0x110,r0,r8
ram:00089a86  jarl 0x000af612,lp
ram:00089a8a  movea 0x114,r29,r6
ram:00089a8e  mov 0x899e2,r9
ram:00089a94  st.w r0,0x0[sp]
ram:00089a98  st.w r0,0x4[sp]
ram:00089a9c  movea 0x19,r0,r7
ram:00089aa0  movea 0x110,r0,r8
ram:00089aa4  jarl 0x000af612,lp
ram:00089aa8  andi 0x1,r28,r17
ram:00089aac  cmp r0,r17
ram:00089aae  be 0x00089ab6
ram:00089ab0  mov r29,r6
ram:00089ab2  jarl 0x000afd6e,lp
ram:00089ab6  LAB_ram_00089ab6: ld.w 0x10[sp],lp
ram:00089aba  ld.w 0x8[sp],r29
ram:00089abe  ld.w 0xc[sp],r28
ram:00089ac2  addi 0x14,sp,sp
ram:00089ac6  jmp [lp]
*/
