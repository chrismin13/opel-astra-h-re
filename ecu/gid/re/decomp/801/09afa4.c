// FUN_ram_0009afa4 @ ram:0009afa4  (32 bytes)

void FUN_ram_0009afa4(undefined4 param_1,undefined1 param_2)

{
  undefined1 uStack_5;
  
  uStack_5 = param_2;
  cs_post_message(0x7b,&uStack_5,1);
  return;
}


/* ---- disassembly ----
ram:0009afa4  add -0x8,sp
ram:0009afa6  st.w lp,0x4[sp]
ram:0009afaa  st.b r7,0x3[sp]
ram:0009afae  movea 0x3,sp,r7
ram:0009afb2  movea 0x7b,r0,r6
ram:0009afb6  mov 0x1,r8
ram:0009afb8  jarl 0x0003a250,lp
ram:0009afbc  ld.w 0x4[sp],lp
ram:0009afc0  add 0x8,sp
ram:0009afc2  jmp [lp]
*/
