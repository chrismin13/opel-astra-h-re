// FUN_ram_000247c0 @ ram:000247c0  (168 bytes)

void FUN_ram_000247c0(char param_1)

{
  uint uVar1;
  undefined1 auStack_1c [4];
  undefined4 uStack_18;
  undefined2 uStack_14;
  undefined4 uStack_10;
  
  uVar1 = 0;
  do {
    if (param_1 == (&DAT_ram_01000108)[uVar1 * 8]) {
      FUN_ram_00024868((&DAT_ram_0100010c)[uVar1 * 2]);
    }
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 0x10);
  if ((param_1 == '\b') && ((DAT_ram_010462ea & 8) != 0)) {
    uStack_14 = 0x800;
    uStack_18 = 8;
    uStack_10 = 0x10;
    cs_post_message(0xbf,auStack_1c,0x10);
  }
  return;
}


/* ---- disassembly ----
ram:000247c0  addi -0x1c,sp,sp
ram:000247c4  st.w lp,0x18[sp]
ram:000247c8  st.w r28,0x14[sp]
ram:000247cc  st.w r29,0x10[sp]
ram:000247d0  mov r6,r28
ram:000247d2  zxb r28
ram:000247d4  mov 0x0,r29
ram:000247d6  LAB_ram_000247d6: mov r28,r17
ram:000247d8  mov r29,r15
ram:000247da  shl 0x3,r15
ram:000247dc  mov r15,r16
ram:000247de  mov 0x1000108,r13
ram:000247e4  mov r16,r14
ram:000247e6  add r13,r14
ram:000247e8  ld.bu 0x0[r14],r12
ram:000247ec  cmp r12,r17
ram:000247ee  bne 0x00024808
ram:000247f0  mov r29,r10
ram:000247f2  shl 0x3,r10
ram:000247f4  mov r10,r11
ram:000247f6  mov 0x1000108,r16
ram:000247fc  mov r11,r17
ram:000247fe  add r16,r17
ram:00024800  ld.w 0x4[r17],r6
ram:00024804  jarl 0x00024868,lp
ram:00024808  LAB_ram_00024808: add 0x1,r29
ram:0002480a  zxb r29
ram:0002480c  mov r29,r15
ram:0002480e  addi -0x10,r15,r0
ram:00024812  bnc 0x000247d6
ram:00024814  mov r28,r14
ram:00024816  cmp 0x8,r14
ram:00024818  bne 0x00024856
ram:0002481a  mov 0x10462e2,r12
ram:00024820  addi 0x8,r12,r13
ram:00024824  ld.bu 0x0[r13],r10
ram:00024828  andi 0x8,r10,r11
ram:0002482c  cmp r0,r11
ram:0002482e  be 0x00024856
ram:00024830  movea 0x800,r0,r17
ram:00024834  st.h r17,0x8[sp]
ram:00024838  mov 0x8,r16
ram:0002483a  st.w r16,0x4[sp]
ram:0002483e  movea 0x10,r0,r15
ram:00024842  st.w r15,0xc[sp]
ram:00024846  movea 0x0,sp,r7
ram:0002484a  movea 0xbf,r0,r6
ram:0002484e  movea 0x10,r0,r8
ram:00024852  jarl 0x0003a250,lp
ram:00024856  LAB_ram_00024856: ld.w 0x18[sp],lp
ram:0002485a  ld.w 0x10[sp],r29
ram:0002485e  ld.w 0x14[sp],r28
ram:00024862  addi 0x1c,sp,sp
ram:00024866  jmp [lp]
*/
