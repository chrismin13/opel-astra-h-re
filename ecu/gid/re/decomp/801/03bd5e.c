// FUN_ram_0003bd5e @ ram:0003bd5e  (176 bytes)

void FUN_ram_0003bd5e(void)

{
  uint uVar1;
  
  FUN_ram_000ab8e0(&DAT_ram_03ffa011,&DAT_ram_03ffa012,&DAT_ram_03ffa013);
  FUN_ram_000abce4(&DAT_ram_03ffa00e,&DAT_ram_03ffa00f,&DAT_ram_03ffa010);
  DAT_ram_03ffa00d = DAT_ram_01045700;
  DAT_ram_03ffa040 = 0;
  uVar1 = 0;
  do {
    DAT_ram_03ffa040 =
         DAT_ram_03ffa040 |
         (uint)(*(int *)(&PTR_DAT_ram_01046c90_ram_000c1630)[uVar1 * 4] != 0x12345678) <<
         (uVar1 & 0x1f);
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 0x14);
  FUN_ram_0003be0e(&DAT_ram_03ffa014);
  DAT_ram_03ffa048 = DAT_ram_03ffa048 | 2;
  return;
}


/* ---- disassembly ----
ram:0003bd5e  add -0x4,sp
ram:0003bd60  st.w lp,0x0[sp]
ram:0003bd64  mov 0x3ffa011,r6
ram:0003bd6a  mov 0x3ffa012,r7
ram:0003bd70  mov 0x3ffa013,r8
ram:0003bd76  jarl 0x000ab8e0,lp
ram:0003bd7a  mov 0x3ffa00e,r6
ram:0003bd80  mov 0x3ffa00f,r7
ram:0003bd86  mov 0x3ffa010,r8
ram:0003bd8c  jarl 0x000abce4,lp
ram:0003bd90  movhi 0x104,r0,r17
ram:0003bd94  ld.bu 0x5700[r17],r17
ram:0003bd98  movhi 0x400,r0,r1
ram:0003bd9c  st.b r17,-0x5ff3[r1]
ram:0003bda0  movhi 0x400,r0,r1
ram:0003bda4  st.w r0,-0x5fc0[r1]
ram:0003bda8  mov 0x0,r9
ram:0003bdaa  LAB_ram_0003bdaa: mov r9,r15
ram:0003bdac  shl 0x4,r15
ram:0003bdae  mov r15,r16
ram:0003bdb0  mov 0xc162c,r13
ram:0003bdb6  mov r16,r14
ram:0003bdb8  add r13,r14
ram:0003bdba  ld.w 0x4[r14],r12
ram:0003bdbe  mov 0x12345678,r11
ram:0003bdc4  ld.w 0x0[r12],r10
ram:0003bdc8  cmp r11,r10
ram:0003bdca  setfne r10
ram:0003bdce  mov r10,r17
ram:0003bdd0  mov r9,r16
ram:0003bdd2  mov r17,r15
ram:0003bdd4  shl r16,r15
ram:0003bdd8  mov 0x3ffa008,r10
ram:0003bdde  ld.w 0x38[r10],r14
ram:0003bde2  or r15,r14
ram:0003bde4  st.w r14,0x38[r10]
ram:0003bde8  add 0x1,r9
ram:0003bdea  zxb r9
ram:0003bdec  mov r9,r13
ram:0003bdee  addi -0x14,r13,r0
ram:0003bdf2  bnc 0x0003bdaa
ram:0003bdf4  mov 0x3ffa014,r6
ram:0003bdfa  jarl 0x0003be0e,lp
ram:0003bdfe  movhi 0x400,r0,r1
ram:0003be02  set1 0x1,-0x5fb8[r1]
ram:0003be06  ld.w 0x0[sp],lp
ram:0003be0a  add 0x4,sp
ram:0003be0c  jmp [lp]
*/
