// FUN_ram_00018236 @ ram:00018236  (166 bytes)

void FUN_ram_00018236(void)

{
  DAT_ram_010459ad = DAT_ram_010459ad | 0xf0;
  DAT_ram_010459ae = DAT_ram_010459ae | 7;
  DAT_ram_010459c4 = DAT_ram_010459c4 | 0xf0;
  DAT_ram_010459c5 = DAT_ram_010459c5 | 7;
  DAT_ram_01045a1d = DAT_ram_01045a1d & 0xf;
  DAT_ram_01045a1e = DAT_ram_01045a1e & 0xf8;
  FUN_ram_000263fe();
  return;
}


/* ---- disassembly ----
ram:00018236  add -0x8,sp
ram:00018238  st.w lp,0x4[sp]
ram:0001823c  st.w r29,0x0[sp]
ram:00018240  mov r6,r29
ram:00018242  zxh r29
ram:00018244  mov 0x104599f,r16
ram:0001824a  addi 0xe,r16,r17
ram:0001824e  ld.bu 0x0[r17],r15
ram:00018252  ori 0xf0,r15,r15
ram:00018256  st.b r15,0x0[r17]
ram:0001825a  mov 0x104599f,r13
ram:00018260  addi 0xf,r13,r14
ram:00018264  ld.bu 0x0[r14],r12
ram:00018268  ori 0x7,r12,r12
ram:0001826c  st.b r12,0x0[r14]
ram:00018270  mov 0x10459b6,r10
ram:00018276  addi 0xe,r10,r11
ram:0001827a  ld.bu 0x0[r11],r17
ram:0001827e  ori 0xf0,r17,r17
ram:00018282  st.b r17,0x0[r11]
ram:00018286  mov 0x10459b6,r15
ram:0001828c  addi 0xf,r15,r16
ram:00018290  ld.bu 0x0[r16],r14
ram:00018294  ori 0x7,r14,r14
ram:00018298  st.b r14,0x0[r16]
ram:0001829c  mov 0x1045a0f,r12
ram:000182a2  addi 0xe,r12,r13
ram:000182a6  ld.bu 0x0[r13],r11
ram:000182aa  andi 0xf,r11,r11
ram:000182ae  st.b r11,0x0[r13]
ram:000182b2  mov 0x1045a0f,r17
ram:000182b8  addi 0xf,r17,r10
ram:000182bc  ld.bu 0x0[r10],r16
ram:000182c0  andi 0xf8,r16,r16
ram:000182c4  st.b r16,0x0[r10]
ram:000182c8  jarl 0x000263fe,lp
ram:000182cc  mov r29,r6
ram:000182ce  mov r6,r29
ram:000182d0  ld.w 0x4[sp],lp
ram:000182d4  ld.w 0x0[sp],r29
ram:000182d8  add 0x8,sp
ram:000182da  jmp [lp]
*/
