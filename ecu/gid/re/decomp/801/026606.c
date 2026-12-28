// FUN_ram_00026606 @ ram:00026606  (54 bytes)

void FUN_ram_00026606(void)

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
ram:00026606  addi -0x14,sp,sp
ram:0002660a  st.w lp,0x10[sp]
ram:0002660e  movea 0x800,r0,r17
ram:00026612  st.h r17,0x8[sp]
ram:00026616  mov 0x8,r16
ram:00026618  st.w r16,0x4[sp]
ram:0002661c  mov 0xc,r15
ram:0002661e  st.w r15,0xc[sp]
ram:00026622  movea 0x0,sp,r7
ram:00026626  movea 0xbf,r0,r6
ram:0002662a  movea 0x10,r0,r8
ram:0002662e  jarl 0x0003a250,lp
ram:00026632  ld.w 0x10[sp],lp
ram:00026636  addi 0x14,sp,sp
ram:0002663a  jmp [lp]
*/
