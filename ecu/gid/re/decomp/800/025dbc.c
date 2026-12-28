// FUN_ram_00025dbc @ ram:00025dbc  (54 bytes)

void FUN_ram_00025dbc(void)

{
  undefined1 auStack_14 [4];
  undefined4 uStack_10;
  undefined2 uStack_c;
  undefined4 uStack_8;
  
  uStack_c = 0x800;
  uStack_10 = 8;
  uStack_8 = 1;
  cs_post_message(0xbf,auStack_14,0x10);
  return;
}


/* ---- disassembly ----
ram:00025dbc  addi -0x14,sp,sp
ram:00025dc0  st.w lp,0x10[sp]
ram:00025dc4  movea 0x800,r0,r17
ram:00025dc8  st.h r17,0x8[sp]
ram:00025dcc  mov 0x8,r16
ram:00025dce  st.w r16,0x4[sp]
ram:00025dd2  mov 0x1,r15
ram:00025dd4  st.w r15,0xc[sp]
ram:00025dd8  movea 0x0,sp,r7
ram:00025ddc  movea 0xbf,r0,r6
ram:00025de0  movea 0x10,r0,r8
ram:00025de4  jarl 0x0003a4e6,lp
ram:00025de8  ld.w 0x10[sp],lp
ram:00025dec  addi 0x14,sp,sp
ram:00025df0  jmp [lp]
*/
