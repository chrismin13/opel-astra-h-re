// FUN_ram_00018eee @ ram:00018eee  (70 bytes)

void FUN_ram_00018eee(void)

{
  DAT_ram_010459b4 = DAT_ram_010459b4 | 0x18;
  DAT_ram_010459cb = DAT_ram_010459cb | 0x18;
  DAT_ram_01045a24 = DAT_ram_01045a24 & 0xe7;
  return;
}


/* ---- disassembly ----
ram:00018eee  zxh r6
ram:00018ef0  mov 0x104599f,r16
ram:00018ef6  addi 0x15,r16,r17
ram:00018efa  ld.bu 0x0[r17],r15
ram:00018efe  ori 0x18,r15,r15
ram:00018f02  st.b r15,0x0[r17]
ram:00018f06  mov 0x10459b6,r13
ram:00018f0c  addi 0x15,r13,r14
ram:00018f10  ld.bu 0x0[r14],r12
ram:00018f14  ori 0x18,r12,r12
ram:00018f18  st.b r12,0x0[r14]
ram:00018f1c  mov 0x1045a0f,r10
ram:00018f22  addi 0x15,r10,r11
ram:00018f26  ld.bu 0x0[r11],r17
ram:00018f2a  andi 0xe7,r17,r17
ram:00018f2e  st.b r17,0x0[r11]
ram:00018f32  jmp [lp]
*/
