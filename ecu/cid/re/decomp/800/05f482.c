// CListItem_dtor @ ram:0005f482  (54 bytes)

/* copy of Pool_Dtor1 (50848), same code */

void CListItem_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && (CItem_dtor(param_1,0), (param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0005f482  add -0xc,sp
ram:0005f484  st.w lp,0x8[sp]
ram:0005f488  st.w r28,0x4[sp]
ram:0005f48c  st.w r29,0x0[sp]
ram:0005f490  mov r6,r29
ram:0005f492  mov r7,r28
ram:0005f494  cmp r0,r29
ram:0005f496  be 0x0005f4a8
ram:0005f498  mov 0x0,r7
ram:0005f49a  jarl 0x0005f434,lp
ram:0005f49e  shr 0x1,r28
ram:0005f4a0  bnc 0x0005f4a8
ram:0005f4a2  mov r29,r6
ram:0005f4a4  jarl 0x000afd6e,lp
ram:0005f4a8  LAB_ram_0005f4a8: ld.w 0x4[sp],r28
ram:0005f4ac  ld.w 0x0[sp],r29
ram:0005f4b0  ld.w 0x8[sp],lp
ram:0005f4b4  add 0xc,sp
ram:0005f4b6  jmp [lp]
*/
