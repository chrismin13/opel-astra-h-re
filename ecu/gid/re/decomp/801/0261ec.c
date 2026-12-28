// FUN_ram_000261ec @ ram:000261ec  (54 bytes)

void FUN_ram_000261ec(void)

{
  undefined1 auStack_14 [4];
  undefined4 uStack_10;
  undefined2 uStack_c;
  undefined4 uStack_8;
  
  uStack_c = 0x800;
  uStack_10 = 8;
  uStack_8 = 8;
  cs_post_message(0xbf,auStack_14,0x10);
  return;
}


/* ---- disassembly ----
ram:000261ec  addi -0x14,sp,sp
ram:000261f0  st.w lp,0x10[sp]
ram:000261f4  movea 0x800,r0,r17
ram:000261f8  st.h r17,0x8[sp]
ram:000261fc  mov 0x8,r16
ram:000261fe  st.w r16,0x4[sp]
ram:00026202  mov 0x8,r15
ram:00026204  st.w r15,0xc[sp]
ram:00026208  movea 0x0,sp,r7
ram:0002620c  movea 0xbf,r0,r6
ram:00026210  movea 0x10,r0,r8
ram:00026214  jarl 0x0003a250,lp
ram:00026218  ld.w 0x10[sp],lp
ram:0002621c  addi 0x14,sp,sp
ram:00026220  jmp [lp]
*/
