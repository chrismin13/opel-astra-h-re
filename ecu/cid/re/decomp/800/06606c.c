// CStartPictureBase_dtor @ ram:0006606c  (54 bytes)

/* copy of Pool_Dtor1 (50848), same code */

void CStartPictureBase_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && (CWnd_dtor(param_1,0), (param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0006606c  add -0xc,sp
ram:0006606e  st.w lp,0x8[sp]
ram:00066072  st.w r28,0x4[sp]
ram:00066076  st.w r29,0x0[sp]
ram:0006607a  mov r6,r29
ram:0006607c  mov r7,r28
ram:0006607e  cmp r0,r29
ram:00066080  be 0x00066092
ram:00066082  mov 0x0,r7
ram:00066084  jarl 0x000679d6,lp
ram:00066088  shr 0x1,r28
ram:0006608a  bnc 0x00066092
ram:0006608c  mov r29,r6
ram:0006608e  jarl 0x000afd6e,lp
ram:00066092  LAB_ram_00066092: ld.w 0x4[sp],r28
ram:00066096  ld.w 0x0[sp],r29
ram:0006609a  ld.w 0x8[sp],lp
ram:0006609e  add 0xc,sp
ram:000660a0  jmp [lp]
*/
