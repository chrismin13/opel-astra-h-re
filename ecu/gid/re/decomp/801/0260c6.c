// FUN_ram_000260c6 @ ram:000260c6  (54 bytes)

void FUN_ram_000260c6(void)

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
ram:000260c6  addi -0x14,sp,sp
ram:000260ca  st.w lp,0x10[sp]
ram:000260ce  movea 0x800,r0,r17
ram:000260d2  st.h r17,0x8[sp]
ram:000260d6  mov 0x8,r16
ram:000260d8  st.w r16,0x4[sp]
ram:000260dc  mov 0x5,r15
ram:000260de  st.w r15,0xc[sp]
ram:000260e2  movea 0x0,sp,r7
ram:000260e6  movea 0xbf,r0,r6
ram:000260ea  movea 0x10,r0,r8
ram:000260ee  jarl 0x0003a250,lp
ram:000260f2  ld.w 0x10[sp],lp
ram:000260f6  addi 0x14,sp,sp
ram:000260fa  jmp [lp]
*/
