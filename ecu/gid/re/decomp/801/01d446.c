// FUN_ram_0001d446 @ ram:0001d446  (84 bytes)

bool FUN_ram_0001d446(void)

{
  bool bVar1;
  
  bVar1 = DAT_ram_01003172 != '\0';
  if (bVar1) {
    DAT_ram_01003172 = '\0';
    *DAT_ram_01003198 = 0x60;
    DAT_ram_0100319c = 1;
    DAT_ram_010031a3 = 1;
    FUN_ram_00023f6c(8);
  }
  return bVar1;
}


/* ---- disassembly ----
ram:0001d446  add -0x4,sp
ram:0001d448  st.w lp,0x0[sp]
ram:0001d44c  movhi 0x100,r0,r17
ram:0001d450  ld.bu 0x3172[r17],r17
ram:0001d454  cmp r0,r17
ram:0001d456  be 0x0001d48e
ram:0001d458  movhi 0x100,r0,r1
ram:0001d45c  st.b r0,0x3172[r1]
ram:0001d460  movhi 0x100,r0,r16
ram:0001d464  ld.w 0x3198[r16],r16
ram:0001d468  movea 0x60,r0,r15
ram:0001d46c  st.b r15,0x0[r16]
ram:0001d470  mov 0x1,r14
ram:0001d472  movhi 0x100,r0,r1
ram:0001d476  st.h r14,0x319c[r1]
ram:0001d47a  mov 0x1,r13
ram:0001d47c  movhi 0x100,r0,r1
ram:0001d480  st.b r13,0x31a3[r1]
ram:0001d484  mov 0x8,r6
ram:0001d486  jarl 0x00023f6c,lp
ram:0001d48a  mov 0x1,r11
ram:0001d48c  br 0x0001d490
ram:0001d48e  LAB_ram_0001d48e: mov 0x0,r11
ram:0001d490  LAB_ram_0001d490: mov r11,r10
ram:0001d492  ld.w 0x0[sp],lp
ram:0001d496  add 0x4,sp
ram:0001d498  jmp [lp]
*/
