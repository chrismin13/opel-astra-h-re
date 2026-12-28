// FUN_ram_00026670 @ ram:00026670  (54 bytes)

void FUN_ram_00026670(void)

{
  undefined1 auStack_14 [4];
  undefined4 uStack_10;
  undefined2 uStack_c;
  undefined4 uStack_8;
  
  uStack_c = 0x800;
  uStack_10 = 8;
  uStack_8 = 0xd;
  cs_post_message(0xbf,auStack_14,0x10);
  return;
}


/* ---- disassembly ----
ram:00026670  addi -0x14,sp,sp
ram:00026674  st.w lp,0x10[sp]
ram:00026678  movea 0x800,r0,r17
ram:0002667c  st.h r17,0x8[sp]
ram:00026680  mov 0x8,r16
ram:00026682  st.w r16,0x4[sp]
ram:00026686  mov 0xd,r15
ram:00026688  st.w r15,0xc[sp]
ram:0002668c  movea 0x0,sp,r7
ram:00026690  movea 0xbf,r0,r6
ram:00026694  movea 0x10,r0,r8
ram:00026698  jarl 0x0003a4e6,lp
ram:0002669c  ld.w 0x10[sp],lp
ram:000266a0  addi 0x14,sp,sp
ram:000266a4  jmp [lp]
*/
