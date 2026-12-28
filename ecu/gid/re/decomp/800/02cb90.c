// FUN_ram_0002cb90 @ ram:0002cb90  (54 bytes)

void FUN_ram_0002cb90(void)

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
ram:0002cb90  addi -0x14,sp,sp
ram:0002cb94  st.w lp,0x10[sp]
ram:0002cb98  movea 0x800,r0,r17
ram:0002cb9c  st.h r17,0x8[sp]
ram:0002cba0  mov 0x8,r16
ram:0002cba2  st.w r16,0x4[sp]
ram:0002cba6  mov 0x5,r15
ram:0002cba8  st.w r15,0xc[sp]
ram:0002cbac  movea 0x0,sp,r7
ram:0002cbb0  movea 0xbf,r0,r6
ram:0002cbb4  movea 0x10,r0,r8
ram:0002cbb8  jarl 0x0003a4e6,lp
ram:0002cbbc  ld.w 0x10[sp],lp
ram:0002cbc0  addi 0x14,sp,sp
ram:0002cbc4  jmp [lp]
*/
