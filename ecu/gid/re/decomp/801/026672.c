// FUN_ram_00026672 @ ram:00026672  (54 bytes)

void FUN_ram_00026672(void)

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
ram:00026672  addi -0x14,sp,sp
ram:00026676  st.w lp,0x10[sp]
ram:0002667a  movea 0x800,r0,r17
ram:0002667e  st.h r17,0x8[sp]
ram:00026682  mov 0x8,r16
ram:00026684  st.w r16,0x4[sp]
ram:00026688  mov 0xe,r15
ram:0002668a  st.w r15,0xc[sp]
ram:0002668e  movea 0x0,sp,r7
ram:00026692  movea 0xbf,r0,r6
ram:00026696  movea 0x10,r0,r8
ram:0002669a  jarl 0x0003a250,lp
ram:0002669e  ld.w 0x10[sp],lp
ram:000266a2  addi 0x14,sp,sp
ram:000266a6  jmp [lp]
*/
