// FUN_ram_00019082 @ ram:00019082  (100 bytes)

void FUN_ram_00019082(void)

{
  DAT_ram_010459b5 = DAT_ram_010459b5 | 0x1e;
  DAT_ram_010459cc = DAT_ram_010459cc | 0x1e;
  DAT_ram_01045a25 = DAT_ram_01045a25 & 0xe1;
  FUN_ram_000260c4();
  return;
}


/* ---- disassembly ----
ram:00019082  add -0x8,sp
ram:00019084  st.w lp,0x4[sp]
ram:00019088  st.w r29,0x0[sp]
ram:0001908c  mov r6,r29
ram:0001908e  zxh r29
ram:00019090  mov 0x104599f,r16
ram:00019096  addi 0x16,r16,r17
ram:0001909a  ld.bu 0x0[r17],r15
ram:0001909e  ori 0x1e,r15,r15
ram:000190a2  st.b r15,0x0[r17]
ram:000190a6  mov 0x10459b6,r13
ram:000190ac  addi 0x16,r13,r14
ram:000190b0  ld.bu 0x0[r14],r12
ram:000190b4  ori 0x1e,r12,r12
ram:000190b8  st.b r12,0x0[r14]
ram:000190bc  mov 0x1045a0f,r10
ram:000190c2  addi 0x16,r10,r11
ram:000190c6  ld.bu 0x0[r11],r17
ram:000190ca  andi 0xe1,r17,r17
ram:000190ce  st.b r17,0x0[r11]
ram:000190d2  jarl 0x000260c4,lp
ram:000190d6  mov r29,r6
ram:000190d8  mov r6,r29
ram:000190da  ld.w 0x4[sp],lp
ram:000190de  ld.w 0x0[sp],r29
ram:000190e2  add 0x8,sp
ram:000190e4  jmp [lp]
*/
