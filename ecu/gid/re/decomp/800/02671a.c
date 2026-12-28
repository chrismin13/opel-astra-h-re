// FUN_ram_0002671a @ ram:0002671a  (54 bytes)

void FUN_ram_0002671a(void)

{
  undefined1 auStack_14 [4];
  undefined4 uStack_10;
  undefined2 uStack_c;
  undefined4 uStack_8;
  
  uStack_c = 0x800;
  uStack_10 = 8;
  uStack_8 = 3;
  cs_post_message(0xbf,auStack_14,0x10);
  return;
}


/* ---- disassembly ----
ram:0002671a  addi -0x14,sp,sp
ram:0002671e  st.w lp,0x10[sp]
ram:00026722  movea 0x800,r0,r17
ram:00026726  st.h r17,0x8[sp]
ram:0002672a  mov 0x8,r16
ram:0002672c  st.w r16,0x4[sp]
ram:00026730  mov 0x3,r15
ram:00026732  st.w r15,0xc[sp]
ram:00026736  movea 0x0,sp,r7
ram:0002673a  movea 0xbf,r0,r6
ram:0002673e  movea 0x10,r0,r8
ram:00026742  jarl 0x0003a4e6,lp
ram:00026746  ld.w 0x10[sp],lp
ram:0002674a  addi 0x14,sp,sp
ram:0002674e  jmp [lp]
*/
