// FUN_ram_0002c7e0 @ ram:0002c7e0  (114 bytes)

void FUN_ram_0002c7e0(void)

{
  DAT_ram_01003584 = 0;
  DAT_ram_01003585 = 1;
  DAT_ram_01003586 = 0;
  DAT_ram_01003587 = 1;
  DAT_ram_01003588 = &DAT_ram_01003584;
  DAT_ram_0100358c = &DAT_ram_01003584;
  DAT_ram_0100357c = &DAT_ram_01044ff8;
  DAT_ram_01003580 = FUN_ram_00026074;
  DAT_ram_01003590 = 0;
  return;
}


/* ---- disassembly ----
ram:0002c7e0  movhi 0x100,r0,r1
ram:0002c7e4  st.b r0,0x3584[r1]
ram:0002c7e8  mov 0x1,r17
ram:0002c7ea  movhi 0x100,r0,r1
ram:0002c7ee  st.b r17,0x3585[r1]
ram:0002c7f2  mov 0x1003584,r15
ram:0002c7f8  addi 0x2,r15,r16
ram:0002c7fc  st.b r0,0x0[r16]
ram:0002c800  mov 0x1003584,r13
ram:0002c806  addi 0x2,r13,r14
ram:0002c80a  mov 0x1,r12
ram:0002c80c  st.b r12,0x1[r14]
ram:0002c810  mov 0x1003584,r11
ram:0002c816  movhi 0x100,r0,r1
ram:0002c81a  st.w r11,0x3588[r1]
ram:0002c81e  mov 0x1003584,r10
ram:0002c824  movhi 0x100,r0,r1
ram:0002c828  st.w r10,0x358c[r1]
ram:0002c82c  mov 0x1044ff8,r17
ram:0002c832  movhi 0x100,r0,r1
ram:0002c836  st.w r17,0x357c[r1]
ram:0002c83a  mov 0x26074,r16
ram:0002c840  movhi 0x100,r0,r1
ram:0002c844  st.w r16,0x3580[r1]
ram:0002c848  movhi 0x100,r0,r1
ram:0002c84c  st.h r0,0x3590[r1]
ram:0002c850  jmp [lp]
*/
