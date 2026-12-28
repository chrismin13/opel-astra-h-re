// FUN_ram_0006c1b8 @ ram:0006c1b8  (466 bytes)

void FUN_ram_0006c1b8(undefined1 param_1,undefined1 param_2)

{
  byte bVar1;
  uint uVar2;
  
  FUN_ram_000a612a();
  DAT_ram_01029eb4 = 0;
  bVar1 = 0;
  do {
    bVar1 = bVar1 + 1;
  } while (bVar1 < 0x10);
  bVar1 = 0;
  do {
    bVar1 = bVar1 + 1;
  } while (bVar1 < 0x10);
  FUN_ram_000a611c();
  DAT_ram_01029eb4 = '\0';
  DAT_ram_01029e8c = 6;
  DAT_ram_01029e8d = 0;
  FUN_ram_000a97a0(&DAT_ram_01029e8c,1);
  do {
  } while (DAT_ram_01029eb4 == '\0');
  DAT_ram_01029eb4 = '\0';
  FUN_ram_000a612a();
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
  FUN_ram_000a611c();
  DAT_ram_01029e8c = param_1;
  DAT_ram_01029e8d = param_2;
  FUN_ram_000a97a0(&DAT_ram_01029e8c,2);
  do {
  } while (DAT_ram_01029eb4 == '\0');
  DAT_ram_01029eb4 = 0;
  FUN_ram_000a612a();
  do {
    uVar2 = FUN_ram_0006beb6();
  } while ((uVar2 & 1) != 0);
  return;
}


/* ---- disassembly ----
ram:0006c1b8  add -0xc,sp
ram:0006c1ba  st.w lp,0x8[sp]
ram:0006c1be  st.w r28,0x4[sp]
ram:0006c1c2  st.w r29,0x0[sp]
ram:0006c1c6  mov r6,r29
ram:0006c1c8  zxb r29
ram:0006c1ca  mov r7,r28
ram:0006c1cc  zxb r28
ram:0006c1ce  jarl 0x000a612a,lp
ram:0006c1d2  movhi 0x103,r0,r1
ram:0006c1d6  st.b r0,-0x614c[r1]
ram:0006c1da  mov 0x0,r10
ram:0006c1dc  LAB_ram_0006c1dc: nop
ram:0006c1de  nop
ram:0006c1e0  nop
ram:0006c1e2  nop
ram:0006c1e4  nop
ram:0006c1e6  nop
ram:0006c1e8  nop
ram:0006c1ea  nop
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
ram:0006c204  add 0x1,r10
ram:0006c206  zxb r10
ram:0006c208  mov r10,r17
ram:0006c20a  addi -0x10,r17,r0
ram:0006c20e  bnc 0x0006c1dc
ram:0006c210  mov 0x0,r10
ram:0006c212  LAB_ram_0006c212: nop
ram:0006c214  nop
ram:0006c216  nop
ram:0006c218  nop
ram:0006c21a  nop
ram:0006c21c  nop
ram:0006c21e  nop
ram:0006c220  nop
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
ram:0006c23a  add 0x1,r10
ram:0006c23c  zxb r10
ram:0006c23e  mov r10,r16
ram:0006c240  addi -0x10,r16,r0
ram:0006c244  bnc 0x0006c212
ram:0006c246  jarl 0x000a611c,lp
ram:0006c24a  movhi 0x103,r0,r1
ram:0006c24e  st.b r0,-0x614c[r1]
ram:0006c252  mov 0x6,r15
ram:0006c254  movhi 0x103,r0,r1
ram:0006c258  st.b r15,-0x6174[r1]
ram:0006c25c  mov 0x1029e8c,r13
ram:0006c262  addi 0x1,r13,r14
ram:0006c266  st.b r0,0x0[r14]
ram:0006c26a  mov 0x1029e8c,r6
ram:0006c270  mov 0x1,r7
ram:0006c272  jarl 0x000a97a0,lp
ram:0006c276  LAB_ram_0006c276: movhi 0x103,r0,r12
ram:0006c27a  ld.bu -0x614c[r12],r12
ram:0006c27e  cmp r0,r12
ram:0006c280  be 0x0006c276
ram:0006c282  movhi 0x103,r0,r1
ram:0006c286  st.b r0,-0x614c[r1]
ram:0006c28a  jarl 0x000a612a,lp
ram:0006c28e  mov 0x0,r10
ram:0006c290  LAB_ram_0006c290: nop
ram:0006c292  nop
ram:0006c294  nop
ram:0006c296  nop
ram:0006c298  nop
ram:0006c29a  nop
ram:0006c29c  nop
ram:0006c29e  nop
ram:0006c2a0  nop
ram:0006c2a2  nop
ram:0006c2a4  nop
ram:0006c2a6  nop
ram:0006c2a8  nop
ram:0006c2aa  nop
ram:0006c2ac  nop
ram:0006c2ae  nop
ram:0006c2b0  nop
ram:0006c2b2  nop
ram:0006c2b4  nop
ram:0006c2b6  nop
ram:0006c2b8  add 0x1,r10
ram:0006c2ba  zxb r10
ram:0006c2bc  mov r10,r11
ram:0006c2be  addi -0x10,r11,r0
ram:0006c2c2  bnc 0x0006c290
ram:0006c2c4  mov 0x0,r11
ram:0006c2c6  LAB_ram_0006c2c6: nop
ram:0006c2c8  nop
ram:0006c2ca  nop
ram:0006c2cc  nop
ram:0006c2ce  nop
ram:0006c2d0  nop
ram:0006c2d2  nop
ram:0006c2d4  nop
ram:0006c2d6  nop
ram:0006c2d8  nop
ram:0006c2da  nop
ram:0006c2dc  nop
ram:0006c2de  nop
ram:0006c2e0  nop
ram:0006c2e2  nop
ram:0006c2e4  nop
ram:0006c2e6  nop
ram:0006c2e8  nop
ram:0006c2ea  nop
ram:0006c2ec  nop
ram:0006c2ee  add 0x1,r11
ram:0006c2f0  zxb r11
ram:0006c2f2  mov r11,r10
ram:0006c2f4  addi -0x10,r10,r0
ram:0006c2f8  bnc 0x0006c2c6
ram:0006c2fa  mov 0x0,r10
ram:0006c2fc  LAB_ram_0006c2fc: nop
ram:0006c2fe  nop
ram:0006c300  nop
ram:0006c302  nop
ram:0006c304  nop
ram:0006c306  nop
ram:0006c308  nop
ram:0006c30a  nop
ram:0006c30c  nop
ram:0006c30e  nop
ram:0006c310  nop
ram:0006c312  nop
ram:0006c314  nop
ram:0006c316  nop
ram:0006c318  nop
ram:0006c31a  nop
ram:0006c31c  nop
ram:0006c31e  nop
ram:0006c320  nop
ram:0006c322  nop
ram:0006c324  add 0x1,r10
ram:0006c326  zxb r10
ram:0006c328  mov r10,r17
ram:0006c32a  addi -0x10,r17,r0
ram:0006c32e  bnc 0x0006c2fc
ram:0006c330  jarl 0x000a611c,lp
ram:0006c334  movhi 0x103,r0,r1
ram:0006c338  st.b r29,-0x6174[r1]
ram:0006c33c  mov 0x1029e8c,r15
ram:0006c342  addi 0x1,r15,r16
ram:0006c346  st.b r28,0x0[r16]
ram:0006c34a  mov 0x1029e8c,r6
ram:0006c350  mov 0x2,r7
ram:0006c352  jarl 0x000a97a0,lp
ram:0006c356  LAB_ram_0006c356: movhi 0x103,r0,r14
ram:0006c35a  ld.bu -0x614c[r14],r14
ram:0006c35e  cmp r0,r14
ram:0006c360  be 0x0006c356
ram:0006c362  movhi 0x103,r0,r1
ram:0006c366  st.b r0,-0x614c[r1]
ram:0006c36a  jarl 0x000a612a,lp
ram:0006c36e  LAB_ram_0006c36e: jarl 0x0006beb6,lp
ram:0006c372  andi 0x1,r10,r10
ram:0006c376  cmp r0,r10
ram:0006c378  bne 0x0006c36e
ram:0006c37a  ld.w 0x8[sp],lp
ram:0006c37e  ld.w 0x0[sp],r29
ram:0006c382  ld.w 0x4[sp],r28
ram:0006c386  add 0xc,sp
ram:0006c388  jmp [lp]
*/
