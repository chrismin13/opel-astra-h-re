// FUN_ram_00026562 @ ram:00026562  (54 bytes)

void FUN_ram_00026562(void)

{
  undefined1 auStack_14 [4];
  undefined4 uStack_10;
  undefined2 uStack_c;
  undefined4 uStack_8;
  
  uStack_c = 0x800;
  uStack_10 = 8;
  uStack_8 = 0xb;
  cs_post_message(0xbf,auStack_14,0x10);
  return;
}


/* ---- disassembly ----
ram:00026562  addi -0x14,sp,sp
ram:00026566  st.w lp,0x10[sp]
ram:0002656a  movea 0x800,r0,r17
ram:0002656e  st.h r17,0x8[sp]
ram:00026572  mov 0x8,r16
ram:00026574  st.w r16,0x4[sp]
ram:00026578  mov 0xb,r15
ram:0002657a  st.w r15,0xc[sp]
ram:0002657e  movea 0x0,sp,r7
ram:00026582  movea 0xbf,r0,r6
ram:00026586  movea 0x10,r0,r8
ram:0002658a  jarl 0x0003a4e6,lp
ram:0002658e  ld.w 0x10[sp],lp
ram:00026592  addi 0x14,sp,sp
ram:00026596  jmp [lp]
*/
