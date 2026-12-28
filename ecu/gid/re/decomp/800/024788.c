// FUN_ram_00024788 @ ram:00024788  (168 bytes)

void FUN_ram_00024788(char param_1)

{
  uint uVar1;
  undefined1 auStack_1c [4];
  undefined4 uStack_18;
  undefined2 uStack_14;
  undefined4 uStack_10;
  
  uVar1 = 0;
  do {
    if (param_1 == (&DAT_ram_01000108)[uVar1 * 8]) {
      FUN_ram_00024830((&DAT_ram_0100010c)[uVar1 * 2]);
    }
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 0x10);
  if ((param_1 == '\b') && ((DAT_ram_010459be & 8) != 0)) {
    uStack_14 = 0x800;
    uStack_18 = 8;
    uStack_10 = 0x10;
    cs_post_message(0xbf,auStack_1c,0x10);
  }
  return;
}


/* ---- disassembly ----
ram:00024788  addi -0x1c,sp,sp
ram:0002478c  st.w lp,0x18[sp]
ram:00024790  st.w r28,0x14[sp]
ram:00024794  st.w r29,0x10[sp]
ram:00024798  mov r6,r28
ram:0002479a  zxb r28
ram:0002479c  mov 0x0,r29
ram:0002479e  LAB_ram_0002479e: mov r28,r17
ram:000247a0  mov r29,r15
ram:000247a2  shl 0x3,r15
ram:000247a4  mov r15,r16
ram:000247a6  mov 0x1000108,r13
ram:000247ac  mov r16,r14
ram:000247ae  add r13,r14
ram:000247b0  ld.bu 0x0[r14],r12
ram:000247b4  cmp r12,r17
ram:000247b6  bne 0x000247d0
ram:000247b8  mov r29,r10
ram:000247ba  shl 0x3,r10
ram:000247bc  mov r10,r11
ram:000247be  mov 0x1000108,r16
ram:000247c4  mov r11,r17
ram:000247c6  add r16,r17
ram:000247c8  ld.w 0x4[r17],r6
ram:000247cc  jarl 0x00024830,lp
ram:000247d0  LAB_ram_000247d0: add 0x1,r29
ram:000247d2  zxb r29
ram:000247d4  mov r29,r15
ram:000247d6  addi -0x10,r15,r0
ram:000247da  bnc 0x0002479e
ram:000247dc  mov r28,r14
ram:000247de  cmp 0x8,r14
ram:000247e0  bne 0x0002481e
ram:000247e2  mov 0x10459b6,r12
ram:000247e8  addi 0x8,r12,r13
ram:000247ec  ld.bu 0x0[r13],r10
ram:000247f0  andi 0x8,r10,r11
ram:000247f4  cmp r0,r11
ram:000247f6  be 0x0002481e
ram:000247f8  movea 0x800,r0,r17
ram:000247fc  st.h r17,0x8[sp]
ram:00024800  mov 0x8,r16
ram:00024802  st.w r16,0x4[sp]
ram:00024806  movea 0x10,r0,r15
ram:0002480a  st.w r15,0xc[sp]
ram:0002480e  movea 0x0,sp,r7
ram:00024812  movea 0xbf,r0,r6
ram:00024816  movea 0x10,r0,r8
ram:0002481a  jarl 0x0003a4e6,lp
ram:0002481e  LAB_ram_0002481e: ld.w 0x18[sp],lp
ram:00024822  ld.w 0x10[sp],r29
ram:00024826  ld.w 0x14[sp],r28
ram:0002482a  addi 0x1c,sp,sp
ram:0002482e  jmp [lp]
*/
