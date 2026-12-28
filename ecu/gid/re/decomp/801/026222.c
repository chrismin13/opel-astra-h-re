// FUN_ram_00026222 @ ram:00026222  (54 bytes)

void FUN_ram_00026222(void)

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
ram:00026222  addi -0x14,sp,sp
ram:00026226  st.w lp,0x10[sp]
ram:0002622a  movea 0x800,r0,r17
ram:0002622e  st.h r17,0x8[sp]
ram:00026232  mov 0x8,r16
ram:00026234  st.w r16,0x4[sp]
ram:00026238  mov 0x8,r15
ram:0002623a  st.w r15,0xc[sp]
ram:0002623e  movea 0x0,sp,r7
ram:00026242  movea 0xbf,r0,r6
ram:00026246  movea 0x10,r0,r8
ram:0002624a  jarl 0x0003a250,lp
ram:0002624e  ld.w 0x10[sp],lp
ram:00026252  addi 0x14,sp,sp
ram:00026256  jmp [lp]
*/
