// FUN_ram_00027218 @ ram:00027218  (68 bytes)

void FUN_ram_00027218(void)

{
  undefined1 auStack_14 [4];
  undefined4 uStack_10;
  undefined2 uStack_c;
  undefined4 uStack_8;
  
  FUN_ram_00024868(&DAT_ram_01045900);
  uStack_c = 0x800;
  uStack_10 = 8;
  uStack_8 = 0x10;
  cs_post_message(0xbf,auStack_14,0x10);
  return;
}


/* ---- disassembly ----
ram:00027218  addi -0x14,sp,sp
ram:0002721c  st.w lp,0x10[sp]
ram:00027220  mov 0x1045900,r10
ram:00027226  mov r10,r6
ram:00027228  jarl 0x00024868,lp
ram:0002722c  movea 0x800,r0,r17
ram:00027230  st.h r17,0x8[sp]
ram:00027234  mov 0x8,r16
ram:00027236  st.w r16,0x4[sp]
ram:0002723a  movea 0x10,r0,r15
ram:0002723e  st.w r15,0xc[sp]
ram:00027242  movea 0x0,sp,r7
ram:00027246  movea 0xbf,r0,r6
ram:0002724a  movea 0x10,r0,r8
ram:0002724e  jarl 0x0003a250,lp
ram:00027252  ld.w 0x10[sp],lp
ram:00027256  addi 0x14,sp,sp
ram:0002725a  jmp [lp]
*/
