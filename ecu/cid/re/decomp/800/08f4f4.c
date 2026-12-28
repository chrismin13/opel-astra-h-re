// CFuBase_ReleaseBuffer @ ram:0008f4f4  (32 bytes)

/* Returns an unused message buffer */

void CFuBase_ReleaseBuffer(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_8;
  
  local_8 = param_2;
  cs_call_subscribers(0x74,&local_8,4);
  return;
}


/* ---- disassembly ----
ram:0008f4f4  add -0x8,sp
ram:0008f4f6  st.w lp,0x4[sp]
ram:0008f4fa  st.w r7,0x0[sp]
ram:0008f4fe  movea 0x0,sp,r7
ram:0008f502  movea 0x74,r0,r6
ram:0008f506  mov 0x4,r8
ram:0008f508  jarl 0x00039a90,lp
ram:0008f50c  ld.w 0x4[sp],lp
ram:0008f510  add 0x8,sp
ram:0008f512  jmp [lp]
*/
