// FUN_ram_0006bf74 @ ram:0006bf74  (580 bytes)

void FUN_ram_0006bf74(uint param_1,int param_2,uint param_3)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  
  FUN_ram_000a612a();
  bVar2 = 0;
  do {
    bVar2 = bVar2 + 1;
  } while (bVar2 < 0x10);
  FUN_ram_000a611c();
  DAT_ram_01029eb4 = '\0';
  DAT_ram_01029e8c = 6;
  DAT_ram_01029e8d = 0;
  FUN_ram_000a97a0(&DAT_ram_01029e8c,1);
  do {
  } while (DAT_ram_01029eb4 == '\0');
  DAT_ram_01029eb4 = '\0';
  FUN_ram_000a612a();
  bVar2 = 0;
  do {
    bVar2 = bVar2 + 1;
  } while (bVar2 < 0x10);
  bVar2 = 0;
  do {
    bVar2 = bVar2 + 1;
  } while (bVar2 < 0x10);
  uVar3 = 0;
  FUN_ram_000a611c();
  do {
    DAT_ram_01029e8c = 2;
    DAT_ram_01029e8d = (undefined1)(uVar3 + (param_1 & 0xffff) >> 8);
    DAT_ram_01029e8e = (char)uVar3 + (char)(param_1 & 0xffff);
    for (uVar1 = 0; ((int)uVar1 < (int)((param_3 & 0xffff) - uVar3) && (uVar1 < 0x20));
        uVar1 = uVar1 + 1 & 0xffff) {
      (&DAT_ram_01029e8f)[uVar1] = *(undefined1 *)(uVar1 + uVar3 + param_2);
    }
    uVar3 = uVar3 + uVar1 & 0xffff;
    FUN_ram_000a97a0(&DAT_ram_01029e8c,uVar1 + 3 & 0xffff);
    do {
    } while (DAT_ram_01029eb4 == '\0');
    DAT_ram_01029eb4 = '\0';
    bVar2 = 0;
    do {
      bVar2 = bVar2 + 1;
    } while (bVar2 < 0x10);
    FUN_ram_000a612a();
    do {
      uVar1 = FUN_ram_0006beb6();
    } while ((uVar1 & 1) != 0);
  } while (uVar3 < (param_3 & 0xffff));
  return;
}


/* ---- disassembly ----
ram:0006bf74  addi -0x14,sp,sp
ram:0006bf78  st.w lp,0x10[sp]
ram:0006bf7c  st.w r26,0xc[sp]
ram:0006bf80  st.w r27,0x8[sp]
ram:0006bf84  st.w r28,0x4[sp]
ram:0006bf88  st.w r29,0x0[sp]
ram:0006bf8c  mov r6,r28
ram:0006bf8e  zxh r28
ram:0006bf90  mov r7,r26
ram:0006bf92  mov r8,r27
ram:0006bf94  zxh r27
ram:0006bf96  jarl 0x000a612a,lp
ram:0006bf9a  mov 0x0,r10
ram:0006bf9c  LAB_ram_0006bf9c: nop
ram:0006bf9e  nop
ram:0006bfa0  nop
ram:0006bfa2  nop
ram:0006bfa4  nop
ram:0006bfa6  nop
ram:0006bfa8  nop
ram:0006bfaa  nop
ram:0006bfac  nop
ram:0006bfae  nop
ram:0006bfb0  nop
ram:0006bfb2  nop
ram:0006bfb4  nop
ram:0006bfb6  nop
ram:0006bfb8  nop
ram:0006bfba  nop
ram:0006bfbc  nop
ram:0006bfbe  nop
ram:0006bfc0  nop
ram:0006bfc2  nop
ram:0006bfc4  add 0x1,r10
ram:0006bfc6  zxb r10
ram:0006bfc8  mov r10,r17
ram:0006bfca  addi -0x10,r17,r0
ram:0006bfce  bnc 0x0006bf9c
ram:0006bfd0  jarl 0x000a611c,lp
ram:0006bfd4  movhi 0x103,r0,r1
ram:0006bfd8  st.b r0,-0x614c[r1]
ram:0006bfdc  mov 0x6,r16
ram:0006bfde  movhi 0x103,r0,r1
ram:0006bfe2  st.b r16,-0x6174[r1]
ram:0006bfe6  mov 0x1029e8c,r14
ram:0006bfec  addi 0x1,r14,r15
ram:0006bff0  st.b r0,0x0[r15]
ram:0006bff4  mov 0x1029e8c,r6
ram:0006bffa  mov 0x1,r7
ram:0006bffc  jarl 0x000a97a0,lp
ram:0006c000  LAB_ram_0006c000: movhi 0x103,r0,r13
ram:0006c004  ld.bu -0x614c[r13],r13
ram:0006c008  cmp r0,r13
ram:0006c00a  be 0x0006c000
ram:0006c00c  movhi 0x103,r0,r1
ram:0006c010  st.b r0,-0x614c[r1]
ram:0006c014  jarl 0x000a612a,lp
ram:0006c018  mov 0x0,r10
ram:0006c01a  LAB_ram_0006c01a: nop
ram:0006c01c  nop
ram:0006c01e  nop
ram:0006c020  nop
ram:0006c022  nop
ram:0006c024  nop
ram:0006c026  nop
ram:0006c028  nop
ram:0006c02a  nop
ram:0006c02c  nop
ram:0006c02e  nop
ram:0006c030  nop
ram:0006c032  nop
ram:0006c034  nop
ram:0006c036  nop
ram:0006c038  nop
ram:0006c03a  nop
ram:0006c03c  nop
ram:0006c03e  nop
ram:0006c040  nop
ram:0006c042  add 0x1,r10
ram:0006c044  zxb r10
ram:0006c046  mov r10,r12
ram:0006c048  addi -0x10,r12,r0
ram:0006c04c  bnc 0x0006c01a
ram:0006c04e  mov 0x0,r10
ram:0006c050  LAB_ram_0006c050: nop
ram:0006c052  nop
ram:0006c054  nop
ram:0006c056  nop
ram:0006c058  nop
ram:0006c05a  nop
ram:0006c05c  nop
ram:0006c05e  nop
ram:0006c060  nop
ram:0006c062  nop
ram:0006c064  nop
ram:0006c066  nop
ram:0006c068  nop
ram:0006c06a  nop
ram:0006c06c  nop
ram:0006c06e  nop
ram:0006c070  nop
ram:0006c072  nop
ram:0006c074  nop
ram:0006c076  nop
ram:0006c078  add 0x1,r10
ram:0006c07a  zxb r10
ram:0006c07c  mov r10,r11
ram:0006c07e  addi -0x10,r11,r0
ram:0006c082  bnc 0x0006c050
ram:0006c084  mov 0x0,r29
ram:0006c086  jarl 0x000a611c,lp
ram:0006c08a  LAB_ram_0006c08a: mov 0x2,r10
ram:0006c08c  movhi 0x103,r0,r1
ram:0006c090  st.b r10,-0x6174[r1]
ram:0006c094  mov 0x1029e8c,r16
ram:0006c09a  addi 0x1,r16,r17
ram:0006c09e  mov r28,r15
ram:0006c0a0  mov r29,r14
ram:0006c0a2  mov r14,r13
ram:0006c0a4  add r15,r13
ram:0006c0a6  mov r13,r12
ram:0006c0a8  sar 0x8,r12
ram:0006c0aa  andi 0xff,r12,r11
ram:0006c0ae  mov r11,r10
ram:0006c0b0  zxb r10
ram:0006c0b2  st.b r10,0x0[r17]
ram:0006c0b6  mov 0x1029e8c,r16
ram:0006c0bc  addi 0x2,r16,r17
ram:0006c0c0  mov r28,r15
ram:0006c0c2  mov r29,r14
ram:0006c0c4  mov r14,r13
ram:0006c0c6  add r15,r13
ram:0006c0c8  andi 0xff,r13,r12
ram:0006c0cc  mov r12,r11
ram:0006c0ce  zxb r11
ram:0006c0d0  st.b r11,0x0[r17]
ram:0006c0d4  mov 0x0,r9
ram:0006c0d6  br 0x0006c100
ram:0006c0d8  LAB_ram_0006c0d8: mov 0x1029e8c,r17
ram:0006c0de  addi 0x3,r17,r10
ram:0006c0e2  mov r9,r16
ram:0006c0e4  mov r16,r15
ram:0006c0e6  add r10,r15
ram:0006c0e8  mov r29,r14
ram:0006c0ea  mov r9,r13
ram:0006c0ec  mov r13,r12
ram:0006c0ee  add r14,r12
ram:0006c0f0  mov r12,r11
ram:0006c0f2  add r26,r11
ram:0006c0f4  ld.bu 0x0[r11],r10
ram:0006c0f8  st.b r10,0x0[r15]
ram:0006c0fc  add 0x1,r9
ram:0006c0fe  zxh r9
ram:0006c100  LAB_ram_0006c100: mov r9,r17
ram:0006c102  mov r27,r16
ram:0006c104  mov r29,r15
ram:0006c106  mov r16,r14
ram:0006c108  sub r15,r14
ram:0006c10a  cmp r14,r17
ram:0006c10c  blt 0x0006c110
ram:0006c10e  br 0x0006c118
ram:0006c110  LAB_ram_0006c110: mov r9,r13
ram:0006c112  addi -0x20,r13,r0
ram:0006c116  bnc 0x0006c0d8
ram:0006c118  LAB_ram_0006c118: mov r9,r12
ram:0006c11a  mov r12,r11
ram:0006c11c  add r11,r29
ram:0006c11e  zxh r29
ram:0006c120  mov r9,r10
ram:0006c122  addi 0x3,r10,r17
ram:0006c126  mov r17,r16
ram:0006c128  zxh r16
ram:0006c12a  mov r16,r15
ram:0006c12c  mov r15,r7
ram:0006c12e  mov 0x1029e8c,r6
ram:0006c134  jarl 0x000a97a0,lp
ram:0006c138  LAB_ram_0006c138: movhi 0x103,r0,r14
ram:0006c13c  ld.bu -0x614c[r14],r14
ram:0006c140  cmp r0,r14
ram:0006c142  be 0x0006c138
ram:0006c144  movhi 0x103,r0,r1
ram:0006c148  st.b r0,-0x614c[r1]
ram:0006c14c  mov 0x0,r10
ram:0006c14e  LAB_ram_0006c14e: nop
ram:0006c150  nop
ram:0006c152  nop
ram:0006c154  nop
ram:0006c156  nop
ram:0006c158  nop
ram:0006c15a  nop
ram:0006c15c  nop
ram:0006c15e  nop
ram:0006c160  nop
ram:0006c162  nop
ram:0006c164  nop
ram:0006c166  nop
ram:0006c168  nop
ram:0006c16a  nop
ram:0006c16c  nop
ram:0006c16e  nop
ram:0006c170  nop
ram:0006c172  nop
ram:0006c174  nop
ram:0006c176  add 0x1,r10
ram:0006c178  zxb r10
ram:0006c17a  mov r10,r13
ram:0006c17c  addi -0x10,r13,r0
ram:0006c180  bnc 0x0006c14e
ram:0006c182  jarl 0x000a612a,lp
ram:0006c186  LAB_ram_0006c186: jarl 0x0006beb6,lp
ram:0006c18a  andi 0x1,r10,r10
ram:0006c18e  cmp r0,r10
ram:0006c190  bne 0x0006c186
ram:0006c192  mov r29,r12
ram:0006c194  mov r27,r11
ram:0006c196  cmp r11,r12
ram:0006c198  bnc 0x0006c19e
ram:0006c19a  jr 0x0006c08a
ram:0006c19e  LAB_ram_0006c19e: ld.w 0x10[sp],lp
ram:0006c1a2  ld.w 0x0[sp],r29
ram:0006c1a6  ld.w 0x4[sp],r28
ram:0006c1aa  ld.w 0x8[sp],r27
ram:0006c1ae  ld.w 0xc[sp],r26
ram:0006c1b2  addi 0x14,sp,sp
ram:0006c1b6  jmp [lp]
*/
