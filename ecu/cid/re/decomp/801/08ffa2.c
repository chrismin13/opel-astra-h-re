// CFuBase_ReleaseBuffer @ ram:0008ffa2  (32 bytes)

/* Returns an unused message buffer */

void CFuBase_ReleaseBuffer(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_8;
  
  local_8 = param_2;
  cs_call_subscribers(0x74,&local_8,4);
  return;
}


/* ---- disassembly ----
ram:0008ffa2  add -0x8,sp
ram:0008ffa4  st.w lp,0x4[sp]
ram:0008ffa8  st.w r7,0x0[sp]
ram:0008ffac  movea 0x0,sp,r7
ram:0008ffb0  movea 0x74,r0,r6
ram:0008ffb4  mov 0x4,r8
ram:0008ffb6  jarl 0x00039aae,lp
ram:0008ffba  ld.w 0x4[sp],lp
ram:0008ffbe  add 0x8,sp
ram:0008ffc0  jmp [lp]
*/
