// FUN_ram_000267be @ ram:000267be  (54 bytes)

void FUN_ram_000267be(void)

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
ram:000267be  addi -0x14,sp,sp
ram:000267c2  st.w lp,0x10[sp]
ram:000267c6  movea 0x800,r0,r17
ram:000267ca  st.h r17,0x8[sp]
ram:000267ce  mov 0x8,r16
ram:000267d0  st.w r16,0x4[sp]
ram:000267d4  mov 0xf,r15
ram:000267d6  st.w r15,0xc[sp]
ram:000267da  movea 0x0,sp,r7
ram:000267de  movea 0xbf,r0,r6
ram:000267e2  movea 0x10,r0,r8
ram:000267e6  jarl 0x0003a250,lp
ram:000267ea  ld.w 0x10[sp],lp
ram:000267ee  addi 0x14,sp,sp
ram:000267f2  jmp [lp]
*/
