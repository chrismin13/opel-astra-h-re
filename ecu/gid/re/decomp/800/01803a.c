// FUN_ram_0001803a @ ram:0001803a  (88 bytes)

void FUN_ram_0001803a(void)

{
  DAT_ram_010459ab = DAT_ram_010459ab | 4;
  DAT_ram_010459c2 = DAT_ram_010459c2 | 4;
  DAT_ram_01045a1b = DAT_ram_01045a1b & 0xfb;
  FUN_ram_000266e0();
  return;
}


/* ---- disassembly ----
ram:0001803a  add -0x8,sp
ram:0001803c  st.w lp,0x4[sp]
ram:00018040  st.w r29,0x0[sp]
ram:00018044  mov r6,r29
ram:00018046  zxh r29
ram:00018048  mov 0x104599f,r16
ram:0001804e  addi 0xc,r16,r17
ram:00018052  mov r17,r15
ram:00018054  set1 0x2,0x0[r15]
ram:00018058  mov 0x10459b6,r13
ram:0001805e  addi 0xc,r13,r14
ram:00018062  mov r14,r12
ram:00018064  set1 0x2,0x0[r12]
ram:00018068  mov 0x1045a0f,r10
ram:0001806e  addi 0xc,r10,r11
ram:00018072  ld.bu 0x0[r11],r17
ram:00018076  andi 0xfb,r17,r17
ram:0001807a  st.b r17,0x0[r11]
ram:0001807e  jarl 0x000266e0,lp
ram:00018082  mov r29,r6
ram:00018084  mov r6,r29
ram:00018086  ld.w 0x4[sp],lp
ram:0001808a  ld.w 0x0[sp],r29
ram:0001808e  add 0x8,sp
ram:00018090  jmp [lp]
*/
