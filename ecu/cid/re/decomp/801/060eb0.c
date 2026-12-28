// CGIText_dtor @ ram:00060eb0  (58 bytes)

/* takes the object apart */

void CGIText_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && (CItem_dtor(param_1 + 0x14,2), (param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00060eb0  add -0xc,sp
ram:00060eb2  st.w lp,0x8[sp]
ram:00060eb6  st.w r28,0x4[sp]
ram:00060eba  st.w r29,0x0[sp]
ram:00060ebe  mov r6,r29
ram:00060ec0  mov r7,r28
ram:00060ec2  cmp r0,r29
ram:00060ec4  be 0x00060eda
ram:00060ec6  movea 0x14,r29,r6
ram:00060eca  mov 0x2,r7
ram:00060ecc  jarl 0x0005f556,lp
ram:00060ed0  shr 0x1,r28
ram:00060ed2  bnc 0x00060eda
ram:00060ed4  mov r29,r6
ram:00060ed6  jarl 0x000b0c1e,lp
ram:00060eda  LAB_ram_00060eda: ld.w 0x4[sp],r28
ram:00060ede  ld.w 0x0[sp],r29
ram:00060ee2  ld.w 0x8[sp],lp
ram:00060ee6  add 0xc,sp
ram:00060ee8  jmp [lp]
*/
