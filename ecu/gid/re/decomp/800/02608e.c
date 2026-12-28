// FUN_ram_0002608e @ ram:0002608e  (54 bytes)

void FUN_ram_0002608e(void)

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
ram:0002608e  addi -0x14,sp,sp
ram:00026092  st.w lp,0x10[sp]
ram:00026096  movea 0x800,r0,r17
ram:0002609a  st.h r17,0x8[sp]
ram:0002609e  mov 0x8,r16
ram:000260a0  st.w r16,0x4[sp]
ram:000260a4  mov 0x5,r15
ram:000260a6  st.w r15,0xc[sp]
ram:000260aa  movea 0x0,sp,r7
ram:000260ae  movea 0xbf,r0,r6
ram:000260b2  movea 0x10,r0,r8
ram:000260b6  jarl 0x0003a4e6,lp
ram:000260ba  ld.w 0x10[sp],lp
ram:000260be  addi 0x14,sp,sp
ram:000260c2  jmp [lp]
*/
