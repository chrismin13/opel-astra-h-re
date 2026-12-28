// FUN_ram_00026558 @ ram:00026558  (66 bytes)

void FUN_ram_00026558(void)

{
  undefined1 auStack_14 [4];
  undefined4 uStack_10;
  undefined2 uStack_c;
  undefined4 uStack_8;
  
  uStack_c = 0x800;
  uStack_10 = 8;
  uStack_8 = 0xb;
  cs_post_message(0xbf,auStack_14,0x10);
  FUN_ram_0003a3a2(0x2f,0,0);
  return;
}


/* ---- disassembly ----
ram:00026558  addi -0x14,sp,sp
ram:0002655c  st.w lp,0x10[sp]
ram:00026560  movea 0x800,r0,r17
ram:00026564  st.h r17,0x8[sp]
ram:00026568  mov 0x8,r16
ram:0002656a  st.w r16,0x4[sp]
ram:0002656e  mov 0xb,r15
ram:00026570  st.w r15,0xc[sp]
ram:00026574  movea 0x0,sp,r7
ram:00026578  movea 0xbf,r0,r6
ram:0002657c  movea 0x10,r0,r8
ram:00026580  jarl 0x0003a250,lp
ram:00026584  movea 0x2f,r0,r6
ram:00026588  mov 0x0,r7
ram:0002658a  mov 0x0,r8
ram:0002658c  jarl 0x0003a3a2,lp
ram:00026590  ld.w 0x10[sp],lp
ram:00026594  addi 0x14,sp,sp
ram:00026598  jmp [lp]
*/
