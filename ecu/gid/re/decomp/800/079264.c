// FUN_ram_00079264 @ ram:00079264  (40 bytes)

void FUN_ram_00079264(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_ram_000a4962(&DAT_ram_010418b0,7);
  *(undefined4 *)(param_1 + 0x58) = uVar1;
  return;
}


/* ---- disassembly ----
ram:00079264  add -0x8,sp
ram:00079266  st.w lp,0x4[sp]
ram:0007926a  st.w r29,0x0[sp]
ram:0007926e  mov r6,r29
ram:00079270  mov 0x10418b0,r6
ram:00079276  mov 0x7,r7
ram:00079278  jarl 0x000a4962,lp
ram:0007927c  st.w r10,0x58[r29]
ram:00079280  ld.w 0x4[sp],lp
ram:00079284  ld.w 0x0[sp],r29
ram:00079288  add 0x8,sp
ram:0007928a  jmp [lp]
*/
