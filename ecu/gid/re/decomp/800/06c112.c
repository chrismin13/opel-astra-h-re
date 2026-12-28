// FUN_ram_0006c112 @ ram:0006c112  (466 bytes)

void FUN_ram_0006c112(undefined1 param_1,undefined1 param_2)

{
  byte bVar1;
  uint uVar2;
  
  FUN_ram_000a52b2();
  DAT_ram_01029d88 = 0;
  bVar1 = 0;
  do {
    bVar1 = bVar1 + 1;
  } while (bVar1 < 0x10);
  bVar1 = 0;
  do {
    bVar1 = bVar1 + 1;
  } while (bVar1 < 0x10);
  FUN_ram_000a52a4();
  DAT_ram_01029d88 = '\0';
  DAT_ram_01029d60 = 6;
  DAT_ram_01029d61 = 0;
  FUN_ram_000a8928(&DAT_ram_01029d60,1);
  do {
  } while (DAT_ram_01029d88 == '\0');
  DAT_ram_01029d88 = '\0';
  FUN_ram_000a52b2();
  bVar1 = 0;
  do {
    bVar1 = bVar1 + 1;
  } while (bVar1 < 0x10);
  bVar1 = 0;
  do {
    bVar1 = bVar1 + 1;
  } while (bVar1 < 0x10);
  bVar1 = 0;
  do {
    bVar1 = bVar1 + 1;
  } while (bVar1 < 0x10);
  FUN_ram_000a52a4();
  DAT_ram_01029d60 = param_1;
  DAT_ram_01029d61 = param_2;
  FUN_ram_000a8928(&DAT_ram_01029d60,2);
  do {
  } while (DAT_ram_01029d88 == '\0');
  DAT_ram_01029d88 = 0;
  FUN_ram_000a52b2();
  do {
    uVar2 = FUN_ram_0006be10();
  } while ((uVar2 & 1) != 0);
  return;
}


/* ---- disassembly ----
ram:0006c112  add -0xc,sp
ram:0006c114  st.w lp,0x8[sp]
ram:0006c118  st.w r28,0x4[sp]
ram:0006c11c  st.w r29,0x0[sp]
ram:0006c120  mov r6,r29
ram:0006c122  zxb r29
ram:0006c124  mov r7,r28
ram:0006c126  zxb r28
ram:0006c128  jarl 0x000a52b2,lp
ram:0006c12c  movhi 0x103,r0,r1
ram:0006c130  st.b r0,-0x6278[r1]
ram:0006c134  mov 0x0,r10
ram:0006c136  LAB_ram_0006c136: nop
ram:0006c138  nop
ram:0006c13a  nop
ram:0006c13c  nop
ram:0006c13e  nop
ram:0006c140  nop
ram:0006c142  nop
ram:0006c144  nop
ram:0006c146  nop
ram:0006c148  nop
ram:0006c14a  nop
ram:0006c14c  nop
ram:0006c14e  nop
ram:0006c150  nop
ram:0006c152  nop
ram:0006c154  nop
ram:0006c156  nop
ram:0006c158  nop
ram:0006c15a  nop
ram:0006c15c  nop
ram:0006c15e  add 0x1,r10
ram:0006c160  zxb r10
ram:0006c162  mov r10,r17
ram:0006c164  addi -0x10,r17,r0
ram:0006c168  bnc 0x0006c136
ram:0006c16a  mov 0x0,r10
ram:0006c16c  LAB_ram_0006c16c: nop
ram:0006c16e  nop
ram:0006c170  nop
ram:0006c172  nop
ram:0006c174  nop
ram:0006c176  nop
ram:0006c178  nop
ram:0006c17a  nop
ram:0006c17c  nop
ram:0006c17e  nop
ram:0006c180  nop
ram:0006c182  nop
ram:0006c184  nop
ram:0006c186  nop
ram:0006c188  nop
ram:0006c18a  nop
ram:0006c18c  nop
ram:0006c18e  nop
ram:0006c190  nop
ram:0006c192  nop
ram:0006c194  add 0x1,r10
ram:0006c196  zxb r10
ram:0006c198  mov r10,r16
ram:0006c19a  addi -0x10,r16,r0
ram:0006c19e  bnc 0x0006c16c
ram:0006c1a0  jarl 0x000a52a4,lp
ram:0006c1a4  movhi 0x103,r0,r1
ram:0006c1a8  st.b r0,-0x6278[r1]
ram:0006c1ac  mov 0x6,r15
ram:0006c1ae  movhi 0x103,r0,r1
ram:0006c1b2  st.b r15,-0x62a0[r1]
ram:0006c1b6  mov 0x1029d60,r13
ram:0006c1bc  addi 0x1,r13,r14
ram:0006c1c0  st.b r0,0x0[r14]
ram:0006c1c4  mov 0x1029d60,r6
ram:0006c1ca  mov 0x1,r7
ram:0006c1cc  jarl 0x000a8928,lp
ram:0006c1d0  LAB_ram_0006c1d0: movhi 0x103,r0,r12
ram:0006c1d4  ld.bu -0x6278[r12],r12
ram:0006c1d8  cmp r0,r12
ram:0006c1da  be 0x0006c1d0
ram:0006c1dc  movhi 0x103,r0,r1
ram:0006c1e0  st.b r0,-0x6278[r1]
ram:0006c1e4  jarl 0x000a52b2,lp
ram:0006c1e8  mov 0x0,r10
ram:0006c1ea  LAB_ram_0006c1ea: nop
ram:0006c1ec  nop
ram:0006c1ee  nop
ram:0006c1f0  nop
ram:0006c1f2  nop
ram:0006c1f4  nop
ram:0006c1f6  nop
ram:0006c1f8  nop
ram:0006c1fa  nop
ram:0006c1fc  nop
ram:0006c1fe  nop
ram:0006c200  nop
ram:0006c202  nop
ram:0006c204  nop
ram:0006c206  nop
ram:0006c208  nop
ram:0006c20a  nop
ram:0006c20c  nop
ram:0006c20e  nop
ram:0006c210  nop
ram:0006c212  add 0x1,r10
ram:0006c214  zxb r10
ram:0006c216  mov r10,r11
ram:0006c218  addi -0x10,r11,r0
ram:0006c21c  bnc 0x0006c1ea
ram:0006c21e  mov 0x0,r11
ram:0006c220  LAB_ram_0006c220: nop
ram:0006c222  nop
ram:0006c224  nop
ram:0006c226  nop
ram:0006c228  nop
ram:0006c22a  nop
ram:0006c22c  nop
ram:0006c22e  nop
ram:0006c230  nop
ram:0006c232  nop
ram:0006c234  nop
ram:0006c236  nop
ram:0006c238  nop
ram:0006c23a  nop
ram:0006c23c  nop
ram:0006c23e  nop
ram:0006c240  nop
ram:0006c242  nop
ram:0006c244  nop
ram:0006c246  nop
ram:0006c248  add 0x1,r11
ram:0006c24a  zxb r11
ram:0006c24c  mov r11,r10
ram:0006c24e  addi -0x10,r10,r0
ram:0006c252  bnc 0x0006c220
ram:0006c254  mov 0x0,r10
ram:0006c256  LAB_ram_0006c256: nop
ram:0006c258  nop
ram:0006c25a  nop
ram:0006c25c  nop
ram:0006c25e  nop
ram:0006c260  nop
ram:0006c262  nop
ram:0006c264  nop
ram:0006c266  nop
ram:0006c268  nop
ram:0006c26a  nop
ram:0006c26c  nop
ram:0006c26e  nop
ram:0006c270  nop
ram:0006c272  nop
ram:0006c274  nop
ram:0006c276  nop
ram:0006c278  nop
ram:0006c27a  nop
ram:0006c27c  nop
ram:0006c27e  add 0x1,r10
ram:0006c280  zxb r10
ram:0006c282  mov r10,r17
ram:0006c284  addi -0x10,r17,r0
ram:0006c288  bnc 0x0006c256
ram:0006c28a  jarl 0x000a52a4,lp
ram:0006c28e  movhi 0x103,r0,r1
ram:0006c292  st.b r29,-0x62a0[r1]
ram:0006c296  mov 0x1029d60,r15
ram:0006c29c  addi 0x1,r15,r16
ram:0006c2a0  st.b r28,0x0[r16]
ram:0006c2a4  mov 0x1029d60,r6
ram:0006c2aa  mov 0x2,r7
ram:0006c2ac  jarl 0x000a8928,lp
ram:0006c2b0  LAB_ram_0006c2b0: movhi 0x103,r0,r14
ram:0006c2b4  ld.bu -0x6278[r14],r14
ram:0006c2b8  cmp r0,r14
ram:0006c2ba  be 0x0006c2b0
ram:0006c2bc  movhi 0x103,r0,r1
ram:0006c2c0  st.b r0,-0x6278[r1]
ram:0006c2c4  jarl 0x000a52b2,lp
ram:0006c2c8  LAB_ram_0006c2c8: jarl 0x0006be10,lp
ram:0006c2cc  andi 0x1,r10,r10
ram:0006c2d0  cmp r0,r10
ram:0006c2d2  bne 0x0006c2c8
ram:0006c2d4  ld.w 0x8[sp],lp
ram:0006c2d8  ld.w 0x0[sp],r29
ram:0006c2dc  ld.w 0x4[sp],r28
ram:0006c2e0  add 0xc,sp
ram:0006c2e2  jmp [lp]
*/
