// FUN_ram_0002caf0 @ ram:0002caf0  (54 bytes)

void FUN_ram_0002caf0(void)

{
  DAT_ram_01045a1b = DAT_ram_01045a1b & 0xfc;
  DAT_ram_01003590 = 0;
  return;
}


/* ---- disassembly ----
ram:0002caf0  mov 0x1045a0f,r16
ram:0002caf6  addi 0xc,r16,r17
ram:0002cafa  ld.bu 0x0[r17],r15
ram:0002cafe  andi 0xfe,r15,r15
ram:0002cb02  st.b r15,0x0[r17]
ram:0002cb06  mov 0x1045a0f,r13
ram:0002cb0c  addi 0xc,r13,r14
ram:0002cb10  ld.bu 0x0[r14],r12
ram:0002cb14  andi 0xfd,r12,r12
ram:0002cb18  st.b r12,0x0[r14]
ram:0002cb1c  movhi 0x100,r0,r1
ram:0002cb20  st.h r0,0x3590[r1]
ram:0002cb24  jmp [lp]
*/
