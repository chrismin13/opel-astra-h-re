// FUN_ram_00040cd4 @ ram:00040cd4  (32 bytes)

void FUN_ram_00040cd4(undefined1 *param_1)

{
  undefined1 uVar1;
  
  uVar1 = dpid_5E_theft();
  *param_1 = uVar1;
  return;
}


/* ---- disassembly ----
ram:00040cd4  add -0x8,sp
ram:00040cd6  st.w lp,0x4[sp]
ram:00040cda  st.w r29,0x0[sp]
ram:00040cde  mov r6,r29
ram:00040ce0  jarl 0x00021148,lp
ram:00040ce4  st.b r10,0x0[r29]
ram:00040ce8  ld.w 0x4[sp],lp
ram:00040cec  ld.w 0x0[sp],r29
ram:00040cf0  add 0x8,sp
ram:00040cf2  jmp [lp]
*/
