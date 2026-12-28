// gw425_init @ ram:0002c672  (114 bytes)

/* Two-slot queue for LS 425 */

void gw425_init(void)

{
  DAT_ram_01083d60 = 0;
  DAT_ram_01083d61 = 1;
  DAT_ram_01083d62 = 0;
  DAT_ram_01083d63 = 1;
  DAT_ram_01083d64 = &DAT_ram_01083d60;
  DAT_ram_01083d68 = &DAT_ram_01083d60;
  DAT_ram_01083d58 = &DAT_ram_010d41c4;
  DAT_ram_01083d5c = gw_on_425;
  DAT_ram_01083d6c = 0;
  return;
}


/* ---- disassembly ----
ram:0002c672  movhi 0x108,r0,r1
ram:0002c676  st.b r0,0x3d60[r1]
ram:0002c67a  mov 0x1,r17
ram:0002c67c  movhi 0x108,r0,r1
ram:0002c680  st.b r17,0x3d61[r1]
ram:0002c684  mov 0x1083d60,r15
ram:0002c68a  addi 0x2,r15,r16
ram:0002c68e  st.b r0,0x0[r16]
ram:0002c692  mov 0x1083d60,r13
ram:0002c698  addi 0x2,r13,r14
ram:0002c69c  mov 0x1,r12
ram:0002c69e  st.b r12,0x1[r14]
ram:0002c6a2  mov 0x1083d60,r11
ram:0002c6a8  movhi 0x108,r0,r1
ram:0002c6ac  st.w r11,0x3d64[r1]
ram:0002c6b0  mov 0x1083d60,r10
ram:0002c6b6  movhi 0x108,r0,r1
ram:0002c6ba  st.w r10,0x3d68[r1]
ram:0002c6be  mov 0x10d41c4,r17
ram:0002c6c4  movhi 0x108,r0,r1
ram:0002c6c8  st.w r17,0x3d58[r1]
ram:0002c6cc  mov 0x25f06,r16
ram:0002c6d2  movhi 0x108,r0,r1
ram:0002c6d6  st.w r16,0x3d5c[r1]
ram:0002c6da  movhi 0x108,r0,r1
ram:0002c6de  st.h r0,0x3d6c[r1]
ram:0002c6e2  jmp [lp]
*/
