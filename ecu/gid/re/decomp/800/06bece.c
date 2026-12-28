// FUN_ram_0006bece @ ram:0006bece  (580 bytes)

void FUN_ram_0006bece(uint param_1,int param_2,uint param_3)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  
  FUN_ram_000a52b2();
  bVar2 = 0;
  do {
    bVar2 = bVar2 + 1;
  } while (bVar2 < 0x10);
  FUN_ram_000a52a4();
  DAT_ram_01029d88 = '\0';
  DAT_ram_01029d60 = 6;
  DAT_ram_01029d61 = 0;
  FUN_ram_000a8928(&DAT_ram_01029d60,1);
  do {
  } while (DAT_ram_01029d88 == '\0');
  DAT_ram_01029d88 = '\0';
  FUN_ram_000a52b2();
  bVar2 = 0;
  do {
    bVar2 = bVar2 + 1;
  } while (bVar2 < 0x10);
  bVar2 = 0;
  do {
    bVar2 = bVar2 + 1;
  } while (bVar2 < 0x10);
  uVar3 = 0;
  FUN_ram_000a52a4();
  do {
    DAT_ram_01029d60 = 2;
    DAT_ram_01029d61 = (undefined1)(uVar3 + (param_1 & 0xffff) >> 8);
    DAT_ram_01029d62 = (char)uVar3 + (char)(param_1 & 0xffff);
    for (uVar1 = 0; ((int)uVar1 < (int)((param_3 & 0xffff) - uVar3) && (uVar1 < 0x20));
        uVar1 = uVar1 + 1 & 0xffff) {
      (&DAT_ram_01029d63)[uVar1] = *(undefined1 *)(uVar1 + uVar3 + param_2);
    }
    uVar3 = uVar3 + uVar1 & 0xffff;
    FUN_ram_000a8928(&DAT_ram_01029d60,uVar1 + 3 & 0xffff);
    do {
    } while (DAT_ram_01029d88 == '\0');
    DAT_ram_01029d88 = '\0';
    bVar2 = 0;
    do {
      bVar2 = bVar2 + 1;
    } while (bVar2 < 0x10);
    FUN_ram_000a52b2();
    do {
      uVar1 = FUN_ram_0006be10();
    } while ((uVar1 & 1) != 0);
  } while (uVar3 < (param_3 & 0xffff));
  return;
}


/* ---- disassembly ----
ram:0006bece  addi -0x14,sp,sp
ram:0006bed2  st.w lp,0x10[sp]
ram:0006bed6  st.w r26,0xc[sp]
ram:0006beda  st.w r27,0x8[sp]
ram:0006bede  st.w r28,0x4[sp]
ram:0006bee2  st.w r29,0x0[sp]
ram:0006bee6  mov r6,r28
ram:0006bee8  zxh r28
ram:0006beea  mov r7,r26
ram:0006beec  mov r8,r27
ram:0006beee  zxh r27
ram:0006bef0  jarl 0x000a52b2,lp
ram:0006bef4  mov 0x0,r10
ram:0006bef6  LAB_ram_0006bef6: nop
ram:0006bef8  nop
ram:0006befa  nop
ram:0006befc  nop
ram:0006befe  nop
ram:0006bf00  nop
ram:0006bf02  nop
ram:0006bf04  nop
ram:0006bf06  nop
ram:0006bf08  nop
ram:0006bf0a  nop
ram:0006bf0c  nop
ram:0006bf0e  nop
ram:0006bf10  nop
ram:0006bf12  nop
ram:0006bf14  nop
ram:0006bf16  nop
ram:0006bf18  nop
ram:0006bf1a  nop
ram:0006bf1c  nop
ram:0006bf1e  add 0x1,r10
ram:0006bf20  zxb r10
ram:0006bf22  mov r10,r17
ram:0006bf24  addi -0x10,r17,r0
ram:0006bf28  bnc 0x0006bef6
ram:0006bf2a  jarl 0x000a52a4,lp
ram:0006bf2e  movhi 0x103,r0,r1
ram:0006bf32  st.b r0,-0x6278[r1]
ram:0006bf36  mov 0x6,r16
ram:0006bf38  movhi 0x103,r0,r1
ram:0006bf3c  st.b r16,-0x62a0[r1]
ram:0006bf40  mov 0x1029d60,r14
ram:0006bf46  addi 0x1,r14,r15
ram:0006bf4a  st.b r0,0x0[r15]
ram:0006bf4e  mov 0x1029d60,r6
ram:0006bf54  mov 0x1,r7
ram:0006bf56  jarl 0x000a8928,lp
ram:0006bf5a  LAB_ram_0006bf5a: movhi 0x103,r0,r13
ram:0006bf5e  ld.bu -0x6278[r13],r13
ram:0006bf62  cmp r0,r13
ram:0006bf64  be 0x0006bf5a
ram:0006bf66  movhi 0x103,r0,r1
ram:0006bf6a  st.b r0,-0x6278[r1]
ram:0006bf6e  jarl 0x000a52b2,lp
ram:0006bf72  mov 0x0,r10
ram:0006bf74  LAB_ram_0006bf74: nop
ram:0006bf76  nop
ram:0006bf78  nop
ram:0006bf7a  nop
ram:0006bf7c  nop
ram:0006bf7e  nop
ram:0006bf80  nop
ram:0006bf82  nop
ram:0006bf84  nop
ram:0006bf86  nop
ram:0006bf88  nop
ram:0006bf8a  nop
ram:0006bf8c  nop
ram:0006bf8e  nop
ram:0006bf90  nop
ram:0006bf92  nop
ram:0006bf94  nop
ram:0006bf96  nop
ram:0006bf98  nop
ram:0006bf9a  nop
ram:0006bf9c  add 0x1,r10
ram:0006bf9e  zxb r10
ram:0006bfa0  mov r10,r12
ram:0006bfa2  addi -0x10,r12,r0
ram:0006bfa6  bnc 0x0006bf74
ram:0006bfa8  mov 0x0,r10
ram:0006bfaa  LAB_ram_0006bfaa: nop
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
ram:0006bfc4  nop
ram:0006bfc6  nop
ram:0006bfc8  nop
ram:0006bfca  nop
ram:0006bfcc  nop
ram:0006bfce  nop
ram:0006bfd0  nop
ram:0006bfd2  add 0x1,r10
ram:0006bfd4  zxb r10
ram:0006bfd6  mov r10,r11
ram:0006bfd8  addi -0x10,r11,r0
ram:0006bfdc  bnc 0x0006bfaa
ram:0006bfde  mov 0x0,r29
ram:0006bfe0  jarl 0x000a52a4,lp
ram:0006bfe4  LAB_ram_0006bfe4: mov 0x2,r10
ram:0006bfe6  movhi 0x103,r0,r1
ram:0006bfea  st.b r10,-0x62a0[r1]
ram:0006bfee  mov 0x1029d60,r16
ram:0006bff4  addi 0x1,r16,r17
ram:0006bff8  mov r28,r15
ram:0006bffa  mov r29,r14
ram:0006bffc  mov r14,r13
ram:0006bffe  add r15,r13
ram:0006c000  mov r13,r12
ram:0006c002  sar 0x8,r12
ram:0006c004  andi 0xff,r12,r11
ram:0006c008  mov r11,r10
ram:0006c00a  zxb r10
ram:0006c00c  st.b r10,0x0[r17]
ram:0006c010  mov 0x1029d60,r16
ram:0006c016  addi 0x2,r16,r17
ram:0006c01a  mov r28,r15
ram:0006c01c  mov r29,r14
ram:0006c01e  mov r14,r13
ram:0006c020  add r15,r13
ram:0006c022  andi 0xff,r13,r12
ram:0006c026  mov r12,r11
ram:0006c028  zxb r11
ram:0006c02a  st.b r11,0x0[r17]
ram:0006c02e  mov 0x0,r9
ram:0006c030  br 0x0006c05a
ram:0006c032  LAB_ram_0006c032: mov 0x1029d60,r17
ram:0006c038  addi 0x3,r17,r10
ram:0006c03c  mov r9,r16
ram:0006c03e  mov r16,r15
ram:0006c040  add r10,r15
ram:0006c042  mov r29,r14
ram:0006c044  mov r9,r13
ram:0006c046  mov r13,r12
ram:0006c048  add r14,r12
ram:0006c04a  mov r12,r11
ram:0006c04c  add r26,r11
ram:0006c04e  ld.bu 0x0[r11],r10
ram:0006c052  st.b r10,0x0[r15]
ram:0006c056  add 0x1,r9
ram:0006c058  zxh r9
ram:0006c05a  LAB_ram_0006c05a: mov r9,r17
ram:0006c05c  mov r27,r16
ram:0006c05e  mov r29,r15
ram:0006c060  mov r16,r14
ram:0006c062  sub r15,r14
ram:0006c064  cmp r14,r17
ram:0006c066  blt 0x0006c06a
ram:0006c068  br 0x0006c072
ram:0006c06a  LAB_ram_0006c06a: mov r9,r13
ram:0006c06c  addi -0x20,r13,r0
ram:0006c070  bnc 0x0006c032
ram:0006c072  LAB_ram_0006c072: mov r9,r12
ram:0006c074  mov r12,r11
ram:0006c076  add r11,r29
ram:0006c078  zxh r29
ram:0006c07a  mov r9,r10
ram:0006c07c  addi 0x3,r10,r17
ram:0006c080  mov r17,r16
ram:0006c082  zxh r16
ram:0006c084  mov r16,r15
ram:0006c086  mov r15,r7
ram:0006c088  mov 0x1029d60,r6
ram:0006c08e  jarl 0x000a8928,lp
ram:0006c092  LAB_ram_0006c092: movhi 0x103,r0,r14
ram:0006c096  ld.bu -0x6278[r14],r14
ram:0006c09a  cmp r0,r14
ram:0006c09c  be 0x0006c092
ram:0006c09e  movhi 0x103,r0,r1
ram:0006c0a2  st.b r0,-0x6278[r1]
ram:0006c0a6  mov 0x0,r10
ram:0006c0a8  LAB_ram_0006c0a8: nop
ram:0006c0aa  nop
ram:0006c0ac  nop
ram:0006c0ae  nop
ram:0006c0b0  nop
ram:0006c0b2  nop
ram:0006c0b4  nop
ram:0006c0b6  nop
ram:0006c0b8  nop
ram:0006c0ba  nop
ram:0006c0bc  nop
ram:0006c0be  nop
ram:0006c0c0  nop
ram:0006c0c2  nop
ram:0006c0c4  nop
ram:0006c0c6  nop
ram:0006c0c8  nop
ram:0006c0ca  nop
ram:0006c0cc  nop
ram:0006c0ce  nop
ram:0006c0d0  add 0x1,r10
ram:0006c0d2  zxb r10
ram:0006c0d4  mov r10,r13
ram:0006c0d6  addi -0x10,r13,r0
ram:0006c0da  bnc 0x0006c0a8
ram:0006c0dc  jarl 0x000a52b2,lp
ram:0006c0e0  LAB_ram_0006c0e0: jarl 0x0006be10,lp
ram:0006c0e4  andi 0x1,r10,r10
ram:0006c0e8  cmp r0,r10
ram:0006c0ea  bne 0x0006c0e0
ram:0006c0ec  mov r29,r12
ram:0006c0ee  mov r27,r11
ram:0006c0f0  cmp r11,r12
ram:0006c0f2  bnc 0x0006c0f8
ram:0006c0f4  jr 0x0006bfe4
ram:0006c0f8  LAB_ram_0006c0f8: ld.w 0x10[sp],lp
ram:0006c0fc  ld.w 0x0[sp],r29
ram:0006c100  ld.w 0x4[sp],r28
ram:0006c104  ld.w 0x8[sp],r27
ram:0006c108  ld.w 0xc[sp],r26
ram:0006c10c  addi 0x14,sp,sp
ram:0006c110  jmp [lp]
*/
