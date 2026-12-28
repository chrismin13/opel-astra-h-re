// FUN_ram_00026752 @ ram:00026752  (54 bytes)

void FUN_ram_00026752(void)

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
ram:00026752  addi -0x14,sp,sp
ram:00026756  st.w lp,0x10[sp]
ram:0002675a  movea 0x800,r0,r17
ram:0002675e  st.h r17,0x8[sp]
ram:00026762  mov 0x8,r16
ram:00026764  st.w r16,0x4[sp]
ram:00026768  mov 0x3,r15
ram:0002676a  st.w r15,0xc[sp]
ram:0002676e  movea 0x0,sp,r7
ram:00026772  movea 0xbf,r0,r6
ram:00026776  movea 0x10,r0,r8
ram:0002677a  jarl 0x0003a250,lp
ram:0002677e  ld.w 0x10[sp],lp
ram:00026782  addi 0x14,sp,sp
ram:00026786  jmp [lp]
*/
