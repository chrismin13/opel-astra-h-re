// FUN_ram_0001871e @ ram:0001871e  (158 bytes)

void FUN_ram_0001871e(void)

{
  FUN_ram_0000a558();
  DAT_ram_0104634c = DAT_ram_0104634c | 0xf8;
  DAT_ram_0104634d = DAT_ram_0104634d | 3;
  DAT_ram_01045942 = DAT_ram_01045942 & 0xfc | 1;
  DAT_ram_01045943 = 0;
  DAT_ram_01045944 = 0;
  DAT_ram_01045946 = DAT_ram_01045946 & 0xe0;
  FUN_ram_0000a526();
  FUN_ram_00026606();
  return;
}


/* ---- disassembly ----
ram:0001871e  add -0x4,sp
ram:00018720  st.w lp,0x0[sp]
ram:00018724  jarl 0x0000a558,lp
ram:00018728  mov 0x104633b,r16
ram:0001872e  addi 0x11,r16,r17
ram:00018732  ld.bu 0x0[r17],r15
ram:00018736  ori 0xf8,r15,r15
ram:0001873a  st.b r15,0x0[r17]
ram:0001873e  mov 0x104633b,r13
ram:00018744  addi 0x12,r13,r14
ram:00018748  ld.bu 0x0[r14],r12
ram:0001874c  ori 0x3,r12,r12
ram:00018750  st.b r12,0x0[r14]
ram:00018754  mov 0x1045940,r10
ram:0001875a  addi 0x2,r10,r11
ram:0001875e  ld.bu 0x0[r11],r17
ram:00018762  andi 0xfc,r17,r17
ram:00018766  st.b r17,0x0[r11]
ram:0001876a  mov 0x1045940,r15
ram:00018770  addi 0x2,r15,r16
ram:00018774  mov r16,r14
ram:00018776  set1 0x0,0x0[r14]
ram:0001877a  mov 0x1045940,r12
ram:00018780  addi 0x3,r12,r13
ram:00018784  st.b r0,0x0[r13]
ram:00018788  mov 0x1045940,r10
ram:0001878e  addi 0x4,r10,r11
ram:00018792  st.b r0,0x0[r11]
ram:00018796  mov 0x1045940,r16
ram:0001879c  addi 0x6,r16,r17
ram:000187a0  ld.bu 0x0[r17],r15
ram:000187a4  andi 0xe0,r15,r15
ram:000187a8  st.b r15,0x0[r17]
ram:000187ac  jarl 0x0000a526,lp
ram:000187b0  jarl 0x00026606,lp
ram:000187b4  ld.w 0x0[sp],lp
ram:000187b8  add 0x4,sp
ram:000187ba  jmp [lp]
*/
