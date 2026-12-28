// CLensItem_dtor @ ram:0004a2ac  (54 bytes)

/* copy of Pool_Dtor1 (50848), same code */

void CLensItem_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && (CMenuItem_dtor(param_1,0), (param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0004a2ac  add -0xc,sp
ram:0004a2ae  st.w lp,0x8[sp]
ram:0004a2b2  st.w r28,0x4[sp]
ram:0004a2b6  st.w r29,0x0[sp]
ram:0004a2ba  mov r6,r29
ram:0004a2bc  mov r7,r28
ram:0004a2be  cmp r0,r29
ram:0004a2c0  be 0x0004a2d2
ram:0004a2c2  mov 0x0,r7
ram:0004a2c4  jarl 0x0005f128,lp
ram:0004a2c8  shr 0x1,r28
ram:0004a2ca  bnc 0x0004a2d2
ram:0004a2cc  mov r29,r6
ram:0004a2ce  jarl 0x000b0c1e,lp
ram:0004a2d2  LAB_ram_0004a2d2: ld.w 0x4[sp],r28
ram:0004a2d6  ld.w 0x0[sp],r29
ram:0004a2da  ld.w 0x8[sp],lp
ram:0004a2de  add 0xc,sp
ram:0004a2e0  jmp [lp]
*/
