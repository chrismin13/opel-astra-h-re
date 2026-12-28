// FUN_ram_00026786 @ ram:00026786  (54 bytes)

void FUN_ram_00026786(void)

{
  undefined1 auStack_14 [4];
  undefined4 uStack_10;
  undefined2 uStack_c;
  undefined4 uStack_8;
  
  uStack_c = 0x800;
  uStack_10 = 8;
  uStack_8 = 0xf;
  cs_post_message(0xbf,auStack_14,0x10);
  return;
}


/* ---- disassembly ----
ram:00026786  addi -0x14,sp,sp
ram:0002678a  st.w lp,0x10[sp]
ram:0002678e  movea 0x800,r0,r17
ram:00026792  st.h r17,0x8[sp]
ram:00026796  mov 0x8,r16
ram:00026798  st.w r16,0x4[sp]
ram:0002679c  mov 0xf,r15
ram:0002679e  st.w r15,0xc[sp]
ram:000267a2  movea 0x0,sp,r7
ram:000267a6  movea 0xbf,r0,r6
ram:000267aa  movea 0x10,r0,r8
ram:000267ae  jarl 0x0003a4e6,lp
ram:000267b2  ld.w 0x10[sp],lp
ram:000267b6  addi 0x14,sp,sp
ram:000267ba  jmp [lp]
*/
