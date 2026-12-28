// FUN_ram_000271e0 @ ram:000271e0  (68 bytes)

void FUN_ram_000271e0(void)

{
  undefined1 auStack_14 [4];
  undefined4 uStack_10;
  undefined2 uStack_c;
  undefined4 uStack_8;
  
  FUN_ram_00024830(&DAT_ram_01044fd8);
  uStack_c = 0x800;
  uStack_10 = 8;
  uStack_8 = 0x10;
  cs_post_message(0xbf,auStack_14,0x10);
  return;
}


/* ---- disassembly ----
ram:000271e0  addi -0x14,sp,sp
ram:000271e4  st.w lp,0x10[sp]
ram:000271e8  mov 0x1044fd8,r10
ram:000271ee  mov r10,r6
ram:000271f0  jarl 0x00024830,lp
ram:000271f4  movea 0x800,r0,r17
ram:000271f8  st.h r17,0x8[sp]
ram:000271fc  mov 0x8,r16
ram:000271fe  st.w r16,0x4[sp]
ram:00027202  movea 0x10,r0,r15
ram:00027206  st.w r15,0xc[sp]
ram:0002720a  movea 0x0,sp,r7
ram:0002720e  movea 0xbf,r0,r6
ram:00027212  movea 0x10,r0,r8
ram:00027216  jarl 0x0003a4e6,lp
ram:0002721a  ld.w 0x10[sp],lp
ram:0002721e  addi 0x14,sp,sp
ram:00027222  jmp [lp]
*/
