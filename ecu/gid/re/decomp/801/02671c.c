// FUN_ram_0002671c @ ram:0002671c  (54 bytes)

void FUN_ram_0002671c(void)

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
ram:0002671c  addi -0x14,sp,sp
ram:00026720  st.w lp,0x10[sp]
ram:00026724  movea 0x800,r0,r17
ram:00026728  st.h r17,0x8[sp]
ram:0002672c  mov 0x8,r16
ram:0002672e  st.w r16,0x4[sp]
ram:00026732  mov 0x3,r15
ram:00026734  st.w r15,0xc[sp]
ram:00026738  movea 0x0,sp,r7
ram:0002673c  movea 0xbf,r0,r6
ram:00026740  movea 0x10,r0,r8
ram:00026744  jarl 0x0003a250,lp
ram:00026748  ld.w 0x10[sp],lp
ram:0002674c  addi 0x14,sp,sp
ram:00026750  jmp [lp]
*/
