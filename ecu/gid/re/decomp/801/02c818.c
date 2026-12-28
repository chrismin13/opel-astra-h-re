// FUN_ram_0002c818 @ ram:0002c818  (114 bytes)

void FUN_ram_0002c818(void)

{
  DAT_ram_01003588 = 0;
  DAT_ram_01003589 = 1;
  DAT_ram_0100358a = 0;
  DAT_ram_0100358b = 1;
  DAT_ram_0100358c = &DAT_ram_01003588;
  DAT_ram_01003590 = &DAT_ram_01003588;
  DAT_ram_01003580 = &DAT_ram_01045920;
  DAT_ram_01003584 = FUN_ram_000260ac;
  DAT_ram_01003594 = 0;
  return;
}


/* ---- disassembly ----
ram:0002c818  movhi 0x100,r0,r1
ram:0002c81c  st.b r0,0x3588[r1]
ram:0002c820  mov 0x1,r17
ram:0002c822  movhi 0x100,r0,r1
ram:0002c826  st.b r17,0x3589[r1]
ram:0002c82a  mov 0x1003588,r15
ram:0002c830  addi 0x2,r15,r16
ram:0002c834  st.b r0,0x0[r16]
ram:0002c838  mov 0x1003588,r13
ram:0002c83e  addi 0x2,r13,r14
ram:0002c842  mov 0x1,r12
ram:0002c844  st.b r12,0x1[r14]
ram:0002c848  mov 0x1003588,r11
ram:0002c84e  movhi 0x100,r0,r1
ram:0002c852  st.w r11,0x358c[r1]
ram:0002c856  mov 0x1003588,r10
ram:0002c85c  movhi 0x100,r0,r1
ram:0002c860  st.w r10,0x3590[r1]
ram:0002c864  mov 0x1045920,r17
ram:0002c86a  movhi 0x100,r0,r1
ram:0002c86e  st.w r17,0x3580[r1]
ram:0002c872  mov 0x260ac,r16
ram:0002c878  movhi 0x100,r0,r1
ram:0002c87c  st.w r16,0x3584[r1]
ram:0002c880  movhi 0x100,r0,r1
ram:0002c884  st.h r0,0x3594[r1]
ram:0002c888  jmp [lp]
*/
