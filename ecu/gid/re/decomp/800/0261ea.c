// FUN_ram_000261ea @ ram:000261ea  (54 bytes)

void FUN_ram_000261ea(void)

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
ram:000261ea  addi -0x14,sp,sp
ram:000261ee  st.w lp,0x10[sp]
ram:000261f2  movea 0x800,r0,r17
ram:000261f6  st.h r17,0x8[sp]
ram:000261fa  mov 0x8,r16
ram:000261fc  st.w r16,0x4[sp]
ram:00026200  mov 0x8,r15
ram:00026202  st.w r15,0xc[sp]
ram:00026206  movea 0x0,sp,r7
ram:0002620a  movea 0xbf,r0,r6
ram:0002620e  movea 0x10,r0,r8
ram:00026212  jarl 0x0003a4e6,lp
ram:00026216  ld.w 0x10[sp],lp
ram:0002621a  addi 0x14,sp,sp
ram:0002621e  jmp [lp]
*/
