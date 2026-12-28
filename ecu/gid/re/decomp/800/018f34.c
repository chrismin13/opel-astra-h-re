// FUN_ram_00018f34 @ ram:00018f34  (80 bytes)

void FUN_ram_00018f34(void)

{
  FUN_ram_0000a558();
  DAT_ram_01045a24 = DAT_ram_01045a24 | 0x18;
  DAT_ram_0104504c = DAT_ram_0104504c & 0x33 | 0xc0;
  FUN_ram_0000a526();
  return;
}


/* ---- disassembly ----
ram:00018f34  add -0x4,sp
ram:00018f36  st.w lp,0x0[sp]
ram:00018f3a  jarl 0x0000a558,lp
ram:00018f3e  mov 0x1045a0f,r16
ram:00018f44  addi 0x15,r16,r17
ram:00018f48  ld.bu 0x0[r17],r15
ram:00018f4c  ori 0x18,r15,r15
ram:00018f50  st.b r15,0x0[r17]
ram:00018f54  mov 0x104504c,r14
ram:00018f5a  ld.bu 0x0[r14],r13
ram:00018f5e  andi 0x33,r13,r13
ram:00018f62  st.b r13,0x0[r14]
ram:00018f66  mov 0x104504c,r12
ram:00018f6c  ld.bu 0x0[r12],r11
ram:00018f70  ori 0xc0,r11,r11
ram:00018f74  st.b r11,0x0[r12]
ram:00018f78  jarl 0x0000a526,lp
ram:00018f7c  ld.w 0x0[sp],lp
ram:00018f80  add 0x4,sp
ram:00018f82  jmp [lp]
*/
