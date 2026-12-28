// FUN_ram_00017bec @ ram:00017bec  (114 bytes)

void FUN_ram_00017bec(void)

{
  DAT_ram_010459a6 = DAT_ram_010459a6 | 0xf0;
  DAT_ram_010459a7 = 0xff;
  DAT_ram_010459bd = DAT_ram_010459bd | 0xf0;
  DAT_ram_010459be = 0xff;
  FUN_ram_000271e0();
  return;
}


/* ---- disassembly ----
ram:00017bec  add -0x8,sp
ram:00017bee  st.w lp,0x4[sp]
ram:00017bf2  st.w r29,0x0[sp]
ram:00017bf6  mov r6,r29
ram:00017bf8  zxh r29
ram:00017bfa  mov 0x104599f,r16
ram:00017c00  addi 0x7,r16,r17
ram:00017c04  ld.bu 0x0[r17],r15
ram:00017c08  ori 0xf0,r15,r15
ram:00017c0c  st.b r15,0x0[r17]
ram:00017c10  mov 0x104599f,r13
ram:00017c16  addi 0x8,r13,r14
ram:00017c1a  movea 0xff,r0,r12
ram:00017c1e  st.b r12,0x0[r14]
ram:00017c22  mov 0x10459b6,r10
ram:00017c28  addi 0x7,r10,r11
ram:00017c2c  ld.bu 0x0[r11],r17
ram:00017c30  ori 0xf0,r17,r17
ram:00017c34  st.b r17,0x0[r11]
ram:00017c38  mov 0x10459b6,r15
ram:00017c3e  addi 0x8,r15,r16
ram:00017c42  movea 0xff,r0,r14
ram:00017c46  st.b r14,0x0[r16]
ram:00017c4a  jarl 0x000271e0,lp
ram:00017c4e  mov r29,r6
ram:00017c50  mov r6,r29
ram:00017c52  ld.w 0x4[sp],lp
ram:00017c56  ld.w 0x0[sp],r29
ram:00017c5a  add 0x8,sp
ram:00017c5c  jmp [lp]
*/
