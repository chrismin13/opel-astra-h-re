// FUN_ram_00014930 @ ram:00014930  (44 bytes)

void FUN_ram_00014930(void)

{
  DAT_ram_01046323 = DAT_ram_01046323 | 0xf0;
  DAT_ram_01046324 = 0xff;
  return;
}


/* ---- disassembly ----
ram:00014930  zxh r6
ram:00014932  mov 0x1046313,r16
ram:00014938  addi 0x10,r16,r17
ram:0001493c  ld.bu 0x0[r17],r15
ram:00014940  ori 0xf0,r15,r15
ram:00014944  st.b r15,0x0[r17]
ram:00014948  mov 0x1046313,r13
ram:0001494e  addi 0x11,r13,r14
ram:00014952  movea 0xff,r0,r12
ram:00014956  st.b r12,0x0[r14]
ram:0001495a  jmp [lp]
*/
