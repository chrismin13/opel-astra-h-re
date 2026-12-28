// FUN_ram_0003a088 @ ram:0003a088  (532 bytes)

void FUN_ram_0003a088(int param_1,undefined4 param_2,short param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  
  uVar7 = 0;
  do {
    uVar5 = DAT_ram_000c60e0;
    uVar4 = DAT_ram_000c60dc;
    uVar3 = DAT_ram_000c60d8;
    uVar2 = DAT_ram_000c60d4;
    uVar1 = DAT_ram_000c60d0;
    if (*(int *)(&DAT_ram_01006c7c + uVar7 * 4 + param_3 * 0x144) == 0) {
      puVar6 = (undefined4 *)(uVar7 * 0x18 + param_3 * 0x144 + 0x1006b8c);
      *puVar6 = DAT_ram_000c60cc;
      puVar6[1] = uVar1;
      puVar6[2] = uVar2;
      puVar6[3] = uVar3;
      puVar6[4] = uVar4;
      puVar6[5] = uVar5;
      *(uint *)(&DAT_ram_01006c7c + uVar7 * 4 + param_3 * 0x144) =
           uVar7 * 0x18 + param_3 * 0x144 + 0x1006b8c;
      *(int *)(&DAT_ram_01006ca4 + uVar7 * 4 + param_3 * 0x144) = param_1;
      FUN_ram_00038ba0(*(undefined4 *)(&DAT_ram_01006c7c + uVar7 * 4 + param_3 * 0x144),param_2);
      return;
    }
    if (*(int *)(&DAT_ram_01006ca4 + uVar7 * 4 + param_3 * 0x144) == param_1) {
      FUN_ram_0002ed06(DAT_ram_010040e4,1);
      log_printf("Alarm %s already registered for task %d","MSG_INVALID" + (short)param_1 * 0x32,
                 param_3);
    }
    uVar7 = uVar7 + 1 & 0xffff;
  } while (uVar7 < 10);
  FUN_ram_0002ed06(DAT_ram_010040e4,1);
  log_printf("No free alarm slots!\n");
  return;
}


/* ---- disassembly ----
ram:0003a088  addi -0x2c,sp,sp
ram:0003a08c  st.w lp,0x28[sp]
ram:0003a090  st.w r26,0x24[sp]
ram:0003a094  st.w r27,0x20[sp]
ram:0003a098  st.w r28,0x1c[sp]
ram:0003a09c  st.w r29,0x18[sp]
ram:0003a0a0  mov r6,r27
ram:0003a0a2  mov r7,r26
ram:0003a0a4  mov r8,r28
ram:0003a0a6  mov 0x0,r29
ram:0003a0a8  LAB_ram_0003a0a8: mov r28,r17
ram:0003a0aa  sxh r17
ram:0003a0ac  mulhi 0x144,r17,r16
ram:0003a0b0  mov 0x1006b88,r14
ram:0003a0b6  mov r16,r15
ram:0003a0b8  add r14,r15
ram:0003a0ba  mov r29,r12
ram:0003a0bc  shl 0x2,r12
ram:0003a0be  mov r12,r13
ram:0003a0c0  movea 0xf4,r15,r10
ram:0003a0c4  mov r13,r11
ram:0003a0c6  add r10,r11
ram:0003a0c8  ld.w 0x0[r11],r17
ram:0003a0cc  cmp r0,r17
ram:0003a0ce  be 0x0003a0d4
ram:0003a0d0  jr 0x0003a1fc
ram:0003a0d4  LAB_ram_0003a0d4: mov 0xc60cc,r16
ram:0003a0da  movea 0x0,sp,r15
ram:0003a0de  ld.w 0x0[r16],r14
ram:0003a0e2  st.w r14,0x0[r15]
ram:0003a0e6  ld.w 0x4[r16],r13
ram:0003a0ea  st.w r13,0x4[r15]
ram:0003a0ee  ld.w 0x8[r16],r12
ram:0003a0f2  st.w r12,0x8[r15]
ram:0003a0f6  ld.w 0xc[r16],r11
ram:0003a0fa  st.w r11,0xc[r15]
ram:0003a0fe  ld.w 0x10[r16],r10
ram:0003a102  st.w r10,0x10[r15]
ram:0003a106  ld.w 0x14[r16],r17
ram:0003a10a  st.w r17,0x14[r15]
ram:0003a10e  mov r28,r16
ram:0003a110  sxh r16
ram:0003a112  mulhi 0x144,r16,r15
ram:0003a116  mov 0x1006b88,r13
ram:0003a11c  mov r15,r14
ram:0003a11e  add r13,r14
ram:0003a120  mov r29,r11
ram:0003a122  mul 0x18,r11,r0
ram:0003a126  mov r11,r12
ram:0003a128  movea 0x4,r14,r17
ram:0003a12c  mov r12,r10
ram:0003a12e  add r17,r10
ram:0003a130  movea 0x0,sp,r16
ram:0003a134  mov r10,r15
ram:0003a136  ld.w 0x0[r16],r14
ram:0003a13a  st.w r14,0x0[r15]
ram:0003a13e  ld.w 0x4[r16],r13
ram:0003a142  st.w r13,0x4[r15]
ram:0003a146  ld.w 0x8[r16],r12
ram:0003a14a  st.w r12,0x8[r15]
ram:0003a14e  ld.w 0xc[r16],r11
ram:0003a152  st.w r11,0xc[r15]
ram:0003a156  ld.w 0x10[r16],r17
ram:0003a15a  st.w r17,0x10[r15]
ram:0003a15e  ld.w 0x14[r16],r10
ram:0003a162  st.w r10,0x14[r15]
ram:0003a166  mov r28,r16
ram:0003a168  sxh r16
ram:0003a16a  mulhi 0x144,r16,r15
ram:0003a16e  mov 0x1006b88,r13
ram:0003a174  mov r15,r14
ram:0003a176  add r13,r14
ram:0003a178  mov r29,r11
ram:0003a17a  shl 0x2,r11
ram:0003a17c  mov r11,r12
ram:0003a17e  movea 0xf4,r14,r17
ram:0003a182  mov r12,r10
ram:0003a184  add r17,r10
ram:0003a186  mov r28,r16
ram:0003a188  sxh r16
ram:0003a18a  mulhi 0x144,r16,r15
ram:0003a18e  mov 0x1006b88,r13
ram:0003a194  mov r15,r14
ram:0003a196  add r13,r14
ram:0003a198  mov r29,r11
ram:0003a19a  mul 0x18,r11,r0
ram:0003a19e  mov r11,r12
ram:0003a1a0  movea 0x4,r14,r16
ram:0003a1a4  mov r12,r17
ram:0003a1a6  add r16,r17
ram:0003a1a8  st.w r17,0x0[r10]
ram:0003a1ac  mov r28,r15
ram:0003a1ae  sxh r15
ram:0003a1b0  mulhi 0x144,r15,r14
ram:0003a1b4  mov 0x1006b88,r12
ram:0003a1ba  mov r14,r13
ram:0003a1bc  add r12,r13
ram:0003a1be  mov r29,r10
ram:0003a1c0  shl 0x2,r10
ram:0003a1c2  mov r10,r11
ram:0003a1c4  movea 0x11c,r13,r16
ram:0003a1c8  mov r11,r17
ram:0003a1ca  add r16,r17
ram:0003a1cc  st.w r27,0x0[r17]
ram:0003a1d0  mov r28,r15
ram:0003a1d2  sxh r15
ram:0003a1d4  mulhi 0x144,r15,r14
ram:0003a1d8  mov 0x1006b88,r12
ram:0003a1de  mov r14,r13
ram:0003a1e0  add r12,r13
ram:0003a1e2  mov r29,r10
ram:0003a1e4  shl 0x2,r10
ram:0003a1e6  mov r10,r11
ram:0003a1e8  movea 0xf4,r13,r16
ram:0003a1ec  mov r11,r17
ram:0003a1ee  add r16,r17
ram:0003a1f0  ld.w 0x0[r17],r6
ram:0003a1f4  mov r26,r7
ram:0003a1f6  jarl 0x00038ba0,lp
ram:0003a1fa  br 0x0003a282
ram:0003a1fc  LAB_ram_0003a1fc: mov r28,r15
ram:0003a1fe  sxh r15
ram:0003a200  mulhi 0x144,r15,r14
ram:0003a204  mov 0x1006b88,r12
ram:0003a20a  mov r14,r13
ram:0003a20c  add r12,r13
ram:0003a20e  mov r29,r10
ram:0003a210  shl 0x2,r10
ram:0003a212  mov r10,r11
ram:0003a214  movea 0x11c,r13,r16
ram:0003a218  mov r11,r17
ram:0003a21a  add r16,r17
ram:0003a21c  ld.w 0x0[r17],r15
ram:0003a220  cmp r27,r15
ram:0003a222  bne 0x0003a25c
ram:0003a224  movhi 0x100,r0,r6
ram:0003a228  ld.w 0x40e4[r6],r6
ram:0003a22c  mov 0x1,r7
ram:0003a22e  jarl 0x0002ed06,lp
ram:0003a232  mov r27,r14
ram:0003a234  zxh r14
ram:0003a236  mov r14,r13
ram:0003a238  sxh r13
ram:0003a23a  mulhi 0x32,r13,r12
ram:0003a23e  mov 0xc638c,r10
ram:0003a244  mov r12,r11
ram:0003a246  add r10,r11
ram:0003a248  mov r11,r7
ram:0003a24a  mov r28,r17
ram:0003a24c  zxh r17
ram:0003a24e  mov r17,r16
ram:0003a250  mov r16,r8
ram:0003a252  mov 0xc60e4,r6
ram:0003a258  jarl 0x0002ed62,lp
ram:0003a25c  LAB_ram_0003a25c: add 0x1,r29
ram:0003a25e  zxh r29
ram:0003a260  mov r29,r15
ram:0003a262  cmp 0xa,r15
ram:0003a264  bnc 0x0003a26a
ram:0003a266  jr 0x0003a0a8
ram:0003a26a  LAB_ram_0003a26a: movhi 0x100,r0,r6
ram:0003a26e  ld.w 0x40e4[r6],r6
ram:0003a272  mov 0x1,r7
ram:0003a274  jarl 0x0002ed06,lp
ram:0003a278  mov 0xc610c,r6
ram:0003a27e  jarl 0x0002ed62,lp
ram:0003a282  LAB_ram_0003a282: ld.w 0x28[sp],lp
ram:0003a286  ld.w 0x18[sp],r29
ram:0003a28a  ld.w 0x1c[sp],r28
ram:0003a28e  ld.w 0x20[sp],r27
ram:0003a292  ld.w 0x24[sp],r26
ram:0003a296  addi 0x2c,sp,sp
ram:0003a29a  jmp [lp]
*/
