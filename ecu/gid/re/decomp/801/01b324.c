// FUN_ram_0001b324 @ ram:0001b324  (154 bytes)

void FUN_ram_0001b324(void)

{
  DAT_ram_01003175 = 1;
  DAT_ram_0100316c = 0xffff;
  DAT_ram_01003176 = 1;
  DAT_ram_01003177 = 1;
  DAT_ram_01003183 = 1;
  DAT_ram_01003179 = 1;
  DAT_ram_01003186 = 1;
  DAT_ram_01003166 = 0x1f9;
  DAT_ram_01003168 = 800;
  DAT_ram_01003160 = 1;
  DAT_ram_01003158 = 2;
  *DAT_ram_01003198 = 0x74;
  DAT_ram_0100319c = 1;
  DAT_ram_010031a3 = 1;
  return;
}


/* ---- disassembly ----
ram:0001b324  mov 0x1,r17
ram:0001b326  movhi 0x100,r0,r1
ram:0001b32a  st.b r17,0x3175[r1]
ram:0001b32e  ori 0xffff,r0,r16
ram:0001b332  movhi 0x100,r0,r1
ram:0001b336  st.h r16,0x316c[r1]
ram:0001b33a  mov 0x1,r15
ram:0001b33c  movhi 0x100,r0,r1
ram:0001b340  st.b r15,0x3176[r1]
ram:0001b344  mov 0x1,r14
ram:0001b346  movhi 0x100,r0,r1
ram:0001b34a  st.b r14,0x3177[r1]
ram:0001b34e  mov 0x1,r13
ram:0001b350  movhi 0x100,r0,r1
ram:0001b354  st.b r13,0x3183[r1]
ram:0001b358  mov 0x1,r12
ram:0001b35a  movhi 0x100,r0,r1
ram:0001b35e  st.b r12,0x3179[r1]
ram:0001b362  mov 0x1,r11
ram:0001b364  movhi 0x100,r0,r1
ram:0001b368  st.b r11,0x3186[r1]
ram:0001b36c  movea 0x1f9,r0,r10
ram:0001b370  movhi 0x100,r0,r1
ram:0001b374  st.h r10,0x3166[r1]
ram:0001b378  movea 0x320,r0,r17
ram:0001b37c  movhi 0x100,r0,r1
ram:0001b380  st.h r17,0x3168[r1]
ram:0001b384  mov 0x1,r16
ram:0001b386  movhi 0x100,r0,r1
ram:0001b38a  st.w r16,0x3160[r1]
ram:0001b38e  mov 0x2,r15
ram:0001b390  movhi 0x100,r0,r1
ram:0001b394  st.w r15,0x3158[r1]
ram:0001b398  movhi 0x100,r0,r14
ram:0001b39c  ld.w 0x3198[r14],r14
ram:0001b3a0  movea 0x74,r0,r13
ram:0001b3a4  st.b r13,0x0[r14]
ram:0001b3a8  mov 0x1,r12
ram:0001b3aa  movhi 0x100,r0,r1
ram:0001b3ae  st.h r12,0x319c[r1]
ram:0001b3b2  mov 0x1,r11
ram:0001b3b4  movhi 0x100,r0,r1
ram:0001b3b8  st.b r11,0x31a3[r1]
ram:0001b3bc  jmp [lp]
*/
