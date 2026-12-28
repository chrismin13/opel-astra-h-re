// CPopupInfoStringPanel_dtor @ ram:00058f42  (54 bytes)

/* copy of Pool_Dtor1 (50848), same code */

void CPopupInfoStringPanel_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && (CCtrlPanel_dtor(param_1,0), (param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00058f42  add -0xc,sp
ram:00058f44  st.w lp,0x8[sp]
ram:00058f48  st.w r28,0x4[sp]
ram:00058f4c  st.w r29,0x0[sp]
ram:00058f50  mov r6,r29
ram:00058f52  mov r7,r28
ram:00058f54  cmp r0,r29
ram:00058f56  be 0x00058f68
ram:00058f58  mov 0x0,r7
ram:00058f5a  jarl 0x0004cb8a,lp
ram:00058f5e  shr 0x1,r28
ram:00058f60  bnc 0x00058f68
ram:00058f62  mov r29,r6
ram:00058f64  jarl 0x000b0c1e,lp
ram:00058f68  LAB_ram_00058f68: ld.w 0x4[sp],r28
ram:00058f6c  ld.w 0x0[sp],r29
ram:00058f70  ld.w 0x8[sp],lp
ram:00058f74  add 0xc,sp
ram:00058f76  jmp [lp]
*/
