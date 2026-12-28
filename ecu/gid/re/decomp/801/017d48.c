// FUN_ram_00017d48 @ ram:00017d48  (228 bytes)

void FUN_ram_00017d48(void)

{
  FUN_ram_0000a558();
  DAT_ram_01046345 = 0xff;
  DAT_ram_01046346 = DAT_ram_01046346 | 0xf;
  DAT_ram_01045910 = 0x88;
  DAT_ram_01045911 = 0x88;
  DAT_ram_01045912 = 0;
  DAT_ram_01045913 = 0;
  DAT_ram_01045914 = 0;
  DAT_ram_01045915 = 0;
  DAT_ram_01045916 = DAT_ram_01045916 & 0x87;
  DAT_ram_01045917 = DAT_ram_01045917 & 0xd0;
  FUN_ram_0000a526();
  FUN_ram_00026716();
  return;
}


/* ---- disassembly ----
ram:00017d48  add -0x4,sp
ram:00017d4a  st.w lp,0x0[sp]
ram:00017d4e  jarl 0x0000a558,lp
ram:00017d52  mov 0x104633b,r16
ram:00017d58  addi 0xa,r16,r17
ram:00017d5c  movea 0xff,r0,r15
ram:00017d60  st.b r15,0x0[r17]
ram:00017d64  mov 0x104633b,r13
ram:00017d6a  addi 0xb,r13,r14
ram:00017d6e  ld.bu 0x0[r14],r12
ram:00017d72  ori 0xf,r12,r12
ram:00017d76  st.b r12,0x0[r14]
ram:00017d7a  movhi 0x104,r0,r1
ram:00017d7e  st.b r0,0x5910[r1]
ram:00017d82  mov 0x1045910,r11
ram:00017d88  ld.bu 0x0[r11],r10
ram:00017d8c  ori 0x88,r10,r10
ram:00017d90  st.b r10,0x0[r11]
ram:00017d94  mov 0x1045910,r16
ram:00017d9a  addi 0x1,r16,r17
ram:00017d9e  st.b r0,0x0[r17]
ram:00017da2  mov 0x1045910,r14
ram:00017da8  addi 0x1,r14,r15
ram:00017dac  ld.bu 0x0[r15],r13
ram:00017db0  ori 0x88,r13,r13
ram:00017db4  st.b r13,0x0[r15]
ram:00017db8  mov 0x1045910,r11
ram:00017dbe  addi 0x2,r11,r12
ram:00017dc2  st.b r0,0x0[r12]
ram:00017dc6  mov 0x1045910,r17
ram:00017dcc  addi 0x3,r17,r10
ram:00017dd0  st.b r0,0x0[r10]
ram:00017dd4  mov 0x1045910,r15
ram:00017dda  addi 0x4,r15,r16
ram:00017dde  st.b r0,0x0[r16]
ram:00017de2  mov 0x1045910,r13
ram:00017de8  addi 0x5,r13,r14
ram:00017dec  st.b r0,0x0[r14]
ram:00017df0  mov 0x1045910,r11
ram:00017df6  addi 0x6,r11,r12
ram:00017dfa  ld.bu 0x0[r12],r10
ram:00017dfe  andi 0x87,r10,r10
ram:00017e02  st.b r10,0x0[r12]
ram:00017e06  mov 0x1045910,r16
ram:00017e0c  addi 0x7,r16,r17
ram:00017e10  ld.bu 0x0[r17],r15
ram:00017e14  andi 0xd0,r15,r15
ram:00017e18  st.b r15,0x0[r17]
ram:00017e1c  jarl 0x0000a526,lp
ram:00017e20  jarl 0x00026716,lp
ram:00017e24  ld.w 0x0[sp],lp
ram:00017e28  add 0x4,sp
ram:00017e2a  jmp [lp]
*/
