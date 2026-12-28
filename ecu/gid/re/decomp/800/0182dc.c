// FUN_ram_000182dc @ ram:000182dc  (188 bytes)

void FUN_ram_000182dc(void)

{
  FUN_ram_0000a558();
  DAT_ram_01045a1d = DAT_ram_01045a1d | 0xf0;
  DAT_ram_01045a1e = DAT_ram_01045a1e | 7;
  DAT_ram_01045004 = DAT_ram_01045004 & 0x65 | 8;
  DAT_ram_01045005 = DAT_ram_01045005 & 0xe0 | 4;
  DAT_ram_01045006 = 0;
  DAT_ram_01045007 = DAT_ram_01045007 & 0xf8 | 4;
  FUN_ram_0000a526();
  FUN_ram_000264ce();
  return;
}


/* ---- disassembly ----
ram:000182dc  add -0x4,sp
ram:000182de  st.w lp,0x0[sp]
ram:000182e2  jarl 0x0000a558,lp
ram:000182e6  mov 0x1045a0f,r16
ram:000182ec  addi 0xe,r16,r17
ram:000182f0  ld.bu 0x0[r17],r15
ram:000182f4  ori 0xf0,r15,r15
ram:000182f8  st.b r15,0x0[r17]
ram:000182fc  mov 0x1045a0f,r13
ram:00018302  addi 0xf,r13,r14
ram:00018306  ld.bu 0x0[r14],r12
ram:0001830a  ori 0x7,r12,r12
ram:0001830e  st.b r12,0x0[r14]
ram:00018312  mov 0x1045004,r11
ram:00018318  ld.bu 0x0[r11],r10
ram:0001831c  andi 0x65,r10,r10
ram:00018320  st.b r10,0x0[r11]
ram:00018324  mov 0x1045004,r17
ram:0001832a  set1 0x3,0x0[r17]
ram:0001832e  mov 0x1045004,r15
ram:00018334  addi 0x1,r15,r16
ram:00018338  ld.bu 0x0[r16],r14
ram:0001833c  andi 0xe0,r14,r14
ram:00018340  st.b r14,0x0[r16]
ram:00018344  mov 0x1045004,r12
ram:0001834a  addi 0x1,r12,r13
ram:0001834e  mov r13,r11
ram:00018350  set1 0x2,0x0[r11]
ram:00018354  mov 0x1045004,r17
ram:0001835a  addi 0x2,r17,r10
ram:0001835e  st.b r0,0x0[r10]
ram:00018362  mov 0x1045004,r15
ram:00018368  addi 0x3,r15,r16
ram:0001836c  ld.bu 0x0[r16],r14
ram:00018370  andi 0xf8,r14,r14
ram:00018374  st.b r14,0x0[r16]
ram:00018378  mov 0x1045004,r12
ram:0001837e  addi 0x3,r12,r13
ram:00018382  mov r13,r11
ram:00018384  set1 0x2,0x0[r11]
ram:00018388  jarl 0x0000a526,lp
ram:0001838c  jarl 0x000264ce,lp
ram:00018390  ld.w 0x0[sp],lp
ram:00018394  add 0x4,sp
ram:00018396  jmp [lp]
*/
