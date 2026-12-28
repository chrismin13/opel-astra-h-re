// FUN_ram_0002cbc8 @ ram:0002cbc8  (54 bytes)

void FUN_ram_0002cbc8(void)

{
  undefined1 auStack_14 [4];
  undefined4 uStack_10;
  undefined2 uStack_c;
  undefined4 uStack_8;
  
  uStack_c = 0x800;
  uStack_10 = 8;
  uStack_8 = 5;
  cs_post_message(0xbf,auStack_14,0x10);
  return;
}


/* ---- disassembly ----
ram:0002cbc8  addi -0x14,sp,sp
ram:0002cbcc  st.w lp,0x10[sp]
ram:0002cbd0  movea 0x800,r0,r17
ram:0002cbd4  st.h r17,0x8[sp]
ram:0002cbd8  mov 0x8,r16
ram:0002cbda  st.w r16,0x4[sp]
ram:0002cbde  mov 0x5,r15
ram:0002cbe0  st.w r15,0xc[sp]
ram:0002cbe4  movea 0x0,sp,r7
ram:0002cbe8  movea 0xbf,r0,r6
ram:0002cbec  movea 0x10,r0,r8
ram:0002cbf0  jarl 0x0003a250,lp
ram:0002cbf4  ld.w 0x10[sp],lp
ram:0002cbf8  addi 0x14,sp,sp
ram:0002cbfc  jmp [lp]
*/
