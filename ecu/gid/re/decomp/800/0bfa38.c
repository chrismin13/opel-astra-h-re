// FUN_ram_000bfa38 @ ram:000bfa38  (44 bytes)

void FUN_ram_000bfa38(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  FUN_ram_000bf9ec(param_1,param_2,param_3 | -(uint)(param_4 != 0));
  return;
}


/* ---- disassembly ----
ram:000bfa38  add -0xc,sp
ram:000bfa3a  st.w lp,0x8[sp]
ram:000bfa3e  st.w r28,0x4[sp]
ram:000bfa42  st.w r29,0x0[sp]
ram:000bfa46  cmp r0,r9
ram:000bfa48  setfne r9
ram:000bfa4c  subr r0,r9
ram:000bfa4e  or r9,r8
ram:000bfa50  jarl 0x000bf9ec,lp
ram:000bfa54  ld.w 0x4[sp],r28
ram:000bfa58  ld.w 0x0[sp],r29
ram:000bfa5c  ld.w 0x8[sp],lp
ram:000bfa60  add 0xc,sp
ram:000bfa62  jmp [lp]
*/
