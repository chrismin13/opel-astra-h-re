// gw425_init @ ram:0002c684  (114 bytes)

/* Two-slot queue for LS 425 */

void gw425_init(void)

{
  DAT_ram_01083d60 = 0;
  DAT_ram_01083d61 = 1;
  DAT_ram_01083d62 = 0;
  DAT_ram_01083d63 = 1;
  DAT_ram_01083d64 = &DAT_ram_01083d60;
  DAT_ram_01083d68 = &DAT_ram_01083d60;
  DAT_ram_01083d58 = &DAT_ram_010d4aec;
  DAT_ram_01083d5c = gw_on_425;
  DAT_ram_01083d6c = 0;
  return;
}


/* ---- disassembly ----
ram:0002c684  movhi 0x108,r0,r1
ram:0002c688  st.b r0,0x3d60[r1]
ram:0002c68c  mov 0x1,r17
ram:0002c68e  movhi 0x108,r0,r1
ram:0002c692  st.b r17,0x3d61[r1]
ram:0002c696  mov 0x1083d60,r15
ram:0002c69c  addi 0x2,r15,r16
ram:0002c6a0  st.b r0,0x0[r16]
ram:0002c6a4  mov 0x1083d60,r13
ram:0002c6aa  addi 0x2,r13,r14
ram:0002c6ae  mov 0x1,r12
ram:0002c6b0  st.b r12,0x1[r14]
ram:0002c6b4  mov 0x1083d60,r11
ram:0002c6ba  movhi 0x108,r0,r1
ram:0002c6be  st.w r11,0x3d64[r1]
ram:0002c6c2  mov 0x1083d60,r10
ram:0002c6c8  movhi 0x108,r0,r1
ram:0002c6cc  st.w r10,0x3d68[r1]
ram:0002c6d0  mov 0x10d4aec,r17
ram:0002c6d6  movhi 0x108,r0,r1
ram:0002c6da  st.w r17,0x3d58[r1]
ram:0002c6de  mov 0x25f18,r16
ram:0002c6e4  movhi 0x108,r0,r1
ram:0002c6e8  st.w r16,0x3d5c[r1]
ram:0002c6ec  movhi 0x108,r0,r1
ram:0002c6f0  st.h r0,0x3d6c[r1]
ram:0002c6f4  jmp [lp]
*/
