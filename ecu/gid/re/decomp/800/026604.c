// FUN_ram_00026604 @ ram:00026604  (54 bytes)

void FUN_ram_00026604(void)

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
ram:00026604  addi -0x14,sp,sp
ram:00026608  st.w lp,0x10[sp]
ram:0002660c  movea 0x800,r0,r17
ram:00026610  st.h r17,0x8[sp]
ram:00026614  mov 0x8,r16
ram:00026616  st.w r16,0x4[sp]
ram:0002661a  mov 0xe,r15
ram:0002661c  st.w r15,0xc[sp]
ram:00026620  movea 0x0,sp,r7
ram:00026624  movea 0xbf,r0,r6
ram:00026628  movea 0x10,r0,r8
ram:0002662c  jarl 0x0003a4e6,lp
ram:00026630  ld.w 0x10[sp],lp
ram:00026634  addi 0x14,sp,sp
ram:00026638  jmp [lp]
*/
