// FUN_ram_00014466 @ ram:00014466  (54 bytes)

void FUN_ram_00014466(void)

{
  FUN_ram_0000a1c4();
  DAT_ram_01003134 = 0x32;
  DAT_ram_01003130 = 2;
  FUN_ram_0000c25c(0);
  DAT_ram_01044df4 = DAT_ram_01044df4 | 0x20;
  return;
}


/* ---- disassembly ----
ram:00014466  add -0x4,sp
ram:00014468  st.w lp,0x0[sp]
ram:0001446c  jarl 0x0000a1c4,lp
ram:00014470  movea 0x32,r0,r17
ram:00014474  movhi 0x100,r0,r1
ram:00014478  st.h r17,0x3134[r1]
ram:0001447c  mov 0x2,r16
ram:0001447e  movhi 0x100,r0,r1
ram:00014482  st.w r16,0x3130[r1]
ram:00014486  mov 0x0,r6
ram:00014488  jarl 0x0000c25c,lp
ram:0001448c  movhi 0x104,r0,r1
ram:00014490  set1 0x5,0x4df4[r1]
ram:00014494  ld.w 0x0[sp],lp
ram:00014498  add 0x4,sp
ram:0001449a  jmp [lp]
*/
