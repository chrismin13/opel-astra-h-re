// FUN_ram_0006bd4a @ ram:0006bd4a  (198 bytes)

void FUN_ram_0006bd4a(uint param_1,undefined4 param_2,undefined2 param_3)

{
  FUN_ram_000a52a4();
  DAT_ram_01029d88 = '\0';
  DAT_ram_01029d89 = '\0';
  DAT_ram_01029d60 = 3;
  DAT_ram_01029d61 = (undefined1)((param_1 & 0xffff) >> 8);
  DAT_ram_01029d62 = (undefined1)(param_1 & 0xffff);
  FUN_ram_000a8928(&DAT_ram_01029d60,3);
  do {
  } while (DAT_ram_01029d88 == '\0');
  DAT_ram_01029d88 = 0;
  FUN_ram_000a88d2(param_2,param_3);
  do {
  } while (DAT_ram_01029d89 == '\0');
  DAT_ram_01029d89 = 0;
  FUN_ram_000a52b2();
  return;
}


/* ---- disassembly ----
ram:0006bd4a  add -0x10,sp
ram:0006bd4c  st.w lp,0xc[sp]
ram:0006bd50  st.w r27,0x8[sp]
ram:0006bd54  st.w r28,0x4[sp]
ram:0006bd58  st.w r29,0x0[sp]
ram:0006bd5c  mov r6,r29
ram:0006bd5e  zxh r29
ram:0006bd60  mov r7,r27
ram:0006bd62  mov r8,r28
ram:0006bd64  zxh r28
ram:0006bd66  jarl 0x000a52a4,lp
ram:0006bd6a  movhi 0x103,r0,r1
ram:0006bd6e  st.b r0,-0x6278[r1]
ram:0006bd72  movhi 0x103,r0,r1
ram:0006bd76  st.b r0,-0x6277[r1]
ram:0006bd7a  mov 0x3,r17
ram:0006bd7c  movhi 0x103,r0,r1
ram:0006bd80  st.b r17,-0x62a0[r1]
ram:0006bd84  mov 0x1029d60,r15
ram:0006bd8a  addi 0x1,r15,r16
ram:0006bd8e  mov r29,r14
ram:0006bd90  mov r14,r13
ram:0006bd92  sar 0x8,r13
ram:0006bd94  andi 0xff,r13,r12
ram:0006bd98  mov r12,r11
ram:0006bd9a  zxb r11
ram:0006bd9c  st.b r11,0x0[r16]
ram:0006bda0  mov 0x1029d60,r17
ram:0006bda6  addi 0x2,r17,r10
ram:0006bdaa  mov r29,r16
ram:0006bdac  andi 0xff,r16,r15
ram:0006bdb0  mov r15,r14
ram:0006bdb2  zxb r14
ram:0006bdb4  st.b r14,0x0[r10]
ram:0006bdb8  mov 0x1029d60,r6
ram:0006bdbe  mov 0x3,r7
ram:0006bdc0  jarl 0x000a8928,lp
ram:0006bdc4  LAB_ram_0006bdc4: movhi 0x103,r0,r13
ram:0006bdc8  ld.bu -0x6278[r13],r13
ram:0006bdcc  cmp r0,r13
ram:0006bdce  be 0x0006bdc4
ram:0006bdd0  movhi 0x103,r0,r1
ram:0006bdd4  st.b r0,-0x6278[r1]
ram:0006bdd8  mov r27,r6
ram:0006bdda  mov r28,r12
ram:0006bddc  mov r12,r7
ram:0006bdde  jarl 0x000a88d2,lp
ram:0006bde2  LAB_ram_0006bde2: movhi 0x103,r0,r11
ram:0006bde6  ld.bu -0x6277[r11],r11
ram:0006bdea  cmp r0,r11
ram:0006bdec  be 0x0006bde2
ram:0006bdee  movhi 0x103,r0,r1
ram:0006bdf2  st.b r0,-0x6277[r1]
ram:0006bdf6  jarl 0x000a52b2,lp
ram:0006bdfa  ld.w 0xc[sp],lp
ram:0006bdfe  ld.w 0x0[sp],r29
ram:0006be02  ld.w 0x4[sp],r28
ram:0006be06  ld.w 0x8[sp],r27
ram:0006be0a  addi 0x10,sp,sp
ram:0006be0e  jmp [lp]
*/
