// FUN_ram_00026106 @ ram:00026106  (66 bytes)

void FUN_ram_00026106(void)

{
  undefined1 auStack_14 [4];
  undefined4 uStack_10;
  undefined2 uStack_c;
  undefined4 uStack_8;
  
  uStack_c = 0x800;
  uStack_10 = 8;
  uStack_8 = 6;
  cs_post_message(0xbf,auStack_14,0x10);
  FUN_ram_0003a638(0xd2,0,0);
  return;
}


/* ---- disassembly ----
ram:00026106  addi -0x14,sp,sp
ram:0002610a  st.w lp,0x10[sp]
ram:0002610e  movea 0x800,r0,r17
ram:00026112  st.h r17,0x8[sp]
ram:00026116  mov 0x8,r16
ram:00026118  st.w r16,0x4[sp]
ram:0002611c  mov 0x6,r15
ram:0002611e  st.w r15,0xc[sp]
ram:00026122  movea 0x0,sp,r7
ram:00026126  movea 0xbf,r0,r6
ram:0002612a  movea 0x10,r0,r8
ram:0002612e  jarl 0x0003a4e6,lp
ram:00026132  movea 0xd2,r0,r6
ram:00026136  mov 0x0,r7
ram:00026138  mov 0x0,r8
ram:0002613a  jarl 0x0003a638,lp
ram:0002613e  ld.w 0x10[sp],lp
ram:00026142  addi 0x14,sp,sp
ram:00026146  jmp [lp]
*/
