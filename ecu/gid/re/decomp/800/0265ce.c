// FUN_ram_000265ce @ ram:000265ce  (54 bytes)

void FUN_ram_000265ce(void)

{
  undefined1 auStack_14 [4];
  undefined4 uStack_10;
  undefined2 uStack_c;
  undefined4 uStack_8;
  
  uStack_c = 0x800;
  uStack_10 = 8;
  uStack_8 = 0xc;
  cs_post_message(0xbf,auStack_14,0x10);
  return;
}


/* ---- disassembly ----
ram:000265ce  addi -0x14,sp,sp
ram:000265d2  st.w lp,0x10[sp]
ram:000265d6  movea 0x800,r0,r17
ram:000265da  st.h r17,0x8[sp]
ram:000265de  mov 0x8,r16
ram:000265e0  st.w r16,0x4[sp]
ram:000265e4  mov 0xc,r15
ram:000265e6  st.w r15,0xc[sp]
ram:000265ea  movea 0x0,sp,r7
ram:000265ee  movea 0xbf,r0,r6
ram:000265f2  movea 0x10,r0,r8
ram:000265f6  jarl 0x0003a4e6,lp
ram:000265fa  ld.w 0x10[sp],lp
ram:000265fe  addi 0x14,sp,sp
ram:00026602  jmp [lp]
*/
