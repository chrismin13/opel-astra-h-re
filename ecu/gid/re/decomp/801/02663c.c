// FUN_ram_0002663c @ ram:0002663c  (54 bytes)

void FUN_ram_0002663c(void)

{
  undefined1 auStack_14 [4];
  undefined4 uStack_10;
  undefined2 uStack_c;
  undefined4 uStack_8;
  
  uStack_c = 0x800;
  uStack_10 = 8;
  uStack_8 = 0xe;
  cs_post_message(0xbf,auStack_14,0x10);
  return;
}


/* ---- disassembly ----
ram:0002663c  addi -0x14,sp,sp
ram:00026640  st.w lp,0x10[sp]
ram:00026644  movea 0x800,r0,r17
ram:00026648  st.h r17,0x8[sp]
ram:0002664c  mov 0x8,r16
ram:0002664e  st.w r16,0x4[sp]
ram:00026652  mov 0xe,r15
ram:00026654  st.w r15,0xc[sp]
ram:00026658  movea 0x0,sp,r7
ram:0002665c  movea 0xbf,r0,r6
ram:00026660  movea 0x10,r0,r8
ram:00026664  jarl 0x0003a250,lp
ram:00026668  ld.w 0x10[sp],lp
ram:0002666c  addi 0x14,sp,sp
ram:00026670  jmp [lp]
*/
