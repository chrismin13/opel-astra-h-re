// FUN_ram_000189be @ ram:000189be  (212 bytes)

void FUN_ram_000189be(void)

{
  FUN_ram_0000a558();
  DAT_ram_0104634d = DAT_ram_0104634d | 0xf8;
  DAT_ram_0104634e = DAT_ram_0104634e | 0x2f;
  DAT_ram_01045954 = DAT_ram_01045954 & 0x19 | 0x80;
  DAT_ram_0104594c = DAT_ram_0104594c & 0xfb;
  DAT_ram_01045951 = 0;
  DAT_ram_01045952 = DAT_ram_01045952 & 0xe0;
  DAT_ram_01045953 = DAT_ram_01045953 & 0xe0;
  DAT_ram_0104595c = DAT_ram_0104595c & 0xf7;
  FUN_ram_0000a526();
  FUN_ram_00025f48();
  FUN_ram_0002659a();
  return;
}


/* ---- disassembly ----
ram:000189be  add -0x4,sp
ram:000189c0  st.w lp,0x0[sp]
ram:000189c4  jarl 0x0000a558,lp
ram:000189c8  mov 0x104633b,r16
ram:000189ce  addi 0x12,r16,r17
ram:000189d2  ld.bu 0x0[r17],r15
ram:000189d6  ori 0xf8,r15,r15
ram:000189da  st.b r15,0x0[r17]
ram:000189de  mov 0x104633b,r13
ram:000189e4  addi 0x13,r13,r14
ram:000189e8  ld.bu 0x0[r14],r12
ram:000189ec  ori 0xf,r12,r12
ram:000189f0  st.b r12,0x0[r14]
ram:000189f4  mov 0x104633b,r10
ram:000189fa  addi 0x13,r10,r11
ram:000189fe  mov r11,r17
ram:00018a00  set1 0x5,0x0[r17]
ram:00018a04  mov 0x1045954,r16
ram:00018a0a  ld.bu 0x0[r16],r15
ram:00018a0e  andi 0x19,r15,r15
ram:00018a12  st.b r15,0x0[r16]
ram:00018a16  mov 0x1045954,r14
ram:00018a1c  set1 0x7,0x0[r14]
ram:00018a20  mov 0x104594c,r13
ram:00018a26  ld.bu 0x0[r13],r12
ram:00018a2a  andi 0xfb,r12,r12
ram:00018a2e  st.b r12,0x0[r13]
ram:00018a32  mov 0x104594c,r10
ram:00018a38  addi 0x5,r10,r11
ram:00018a3c  st.b r0,0x0[r11]
ram:00018a40  mov 0x104594c,r16
ram:00018a46  addi 0x6,r16,r17
ram:00018a4a  ld.bu 0x0[r17],r15
ram:00018a4e  andi 0xe0,r15,r15
ram:00018a52  st.b r15,0x0[r17]
ram:00018a56  mov 0x104594c,r13
ram:00018a5c  addi 0x7,r13,r14
ram:00018a60  ld.bu 0x0[r14],r12
ram:00018a64  andi 0xe0,r12,r12
ram:00018a68  st.b r12,0x0[r14]
ram:00018a6c  mov 0x104595c,r11
ram:00018a72  ld.bu 0x0[r11],r10
ram:00018a76  andi 0xf7,r10,r10
ram:00018a7a  st.b r10,0x0[r11]
ram:00018a7e  jarl 0x0000a526,lp
ram:00018a82  jarl 0x00025f48,lp
ram:00018a86  jarl 0x0002659a,lp
ram:00018a8a  ld.w 0x0[sp],lp
ram:00018a8e  add 0x4,sp
ram:00018a90  jmp [lp]
*/
