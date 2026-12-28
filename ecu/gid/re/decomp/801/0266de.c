// FUN_ram_000266de @ ram:000266de  (54 bytes)

void FUN_ram_000266de(void)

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
ram:000266de  addi -0x14,sp,sp
ram:000266e2  st.w lp,0x10[sp]
ram:000266e6  movea 0x800,r0,r17
ram:000266ea  st.h r17,0x8[sp]
ram:000266ee  mov 0x8,r16
ram:000266f0  st.w r16,0x4[sp]
ram:000266f4  mov 0xd,r15
ram:000266f6  st.w r15,0xc[sp]
ram:000266fa  movea 0x0,sp,r7
ram:000266fe  movea 0xbf,r0,r6
ram:00026702  movea 0x10,r0,r8
ram:00026706  jarl 0x0003a250,lp
ram:0002670a  ld.w 0x10[sp],lp
ram:0002670e  addi 0x14,sp,sp
ram:00026712  jmp [lp]
*/
