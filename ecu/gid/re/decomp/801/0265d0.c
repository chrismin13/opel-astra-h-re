// FUN_ram_000265d0 @ ram:000265d0  (54 bytes)

void FUN_ram_000265d0(void)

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
ram:000265d0  addi -0x14,sp,sp
ram:000265d4  st.w lp,0x10[sp]
ram:000265d8  movea 0x800,r0,r17
ram:000265dc  st.h r17,0x8[sp]
ram:000265e0  mov 0x8,r16
ram:000265e2  st.w r16,0x4[sp]
ram:000265e6  mov 0xc,r15
ram:000265e8  st.w r15,0xc[sp]
ram:000265ec  movea 0x0,sp,r7
ram:000265f0  movea 0xbf,r0,r6
ram:000265f4  movea 0x10,r0,r8
ram:000265f8  jarl 0x0003a250,lp
ram:000265fc  ld.w 0x10[sp],lp
ram:00026600  addi 0x14,sp,sp
ram:00026604  jmp [lp]
*/
