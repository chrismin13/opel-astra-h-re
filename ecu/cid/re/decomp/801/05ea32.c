// CTestScreenBase_dtor @ ram:0005ea32  (54 bytes)

/* copy of Pool_Dtor1 (50848), same code */

void CTestScreenBase_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && (CWnd_dtor(param_1,0), (param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0005ea32  add -0xc,sp
ram:0005ea34  st.w lp,0x8[sp]
ram:0005ea38  st.w r28,0x4[sp]
ram:0005ea3c  st.w r29,0x0[sp]
ram:0005ea40  mov r6,r29
ram:0005ea42  mov r7,r28
ram:0005ea44  cmp r0,r29
ram:0005ea46  be 0x0005ea58
ram:0005ea48  mov 0x0,r7
ram:0005ea4a  jarl 0x00067af8,lp
ram:0005ea4e  shr 0x1,r28
ram:0005ea50  bnc 0x0005ea58
ram:0005ea52  mov r29,r6
ram:0005ea54  jarl 0x000b0c1e,lp
ram:0005ea58  LAB_ram_0005ea58: ld.w 0x4[sp],r28
ram:0005ea5c  ld.w 0x0[sp],r29
ram:0005ea60  ld.w 0x8[sp],lp
ram:0005ea64  add 0xc,sp
ram:0005ea66  jmp [lp]
*/
