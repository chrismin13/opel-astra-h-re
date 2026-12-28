// FUN_ram_00076272 @ ram:00076272  (280 bytes)

void FUN_ram_00076272(int param_1,char param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  FUN_ram_0002ed1a(0xf,0x20);
  log_printf("IC::Store()+++\n");
  if (*(char *)(param_1 + 0xa4) == '\0') {
    uVar2 = 0;
  }
  else {
    uVar2 = 2;
  }
  uVar2 = FUN_ram_00075942(param_1,1,uVar2);
  uVar3 = FUN_ram_0007bd7e(param_1 + 0xb0);
  if (param_2 == '\0') {
    uVar1 = 3;
    do {
      *(undefined4 *)(uVar1 * 8 + param_1 + 0xd4) = *(undefined4 *)(uVar1 * 8 + param_1 + 0xcc);
      *(undefined4 *)(uVar1 * 8 + param_1 + 0xd8) = *(undefined4 *)(uVar1 * 8 + param_1 + 0xd0);
      uVar1 = uVar1 - 1 & 0xff;
    } while (uVar1 != 0);
    *(undefined4 *)(param_1 + 0xd4) = uVar2;
    *(undefined4 *)(param_1 + 0xd8) = uVar3;
  }
  else {
    uVar1 = 0;
    do {
      *(undefined4 *)(uVar1 * 8 + param_1 + 0xd4) = uVar2;
      *(undefined4 *)(uVar1 * 8 + param_1 + 0xd8) = uVar3;
      uVar1 = uVar1 + 1 & 0xff;
    } while (uVar1 < 4);
  }
  FUN_ram_0002ed1a(0xf,0x20);
  log_printf("IC::Store()---\n");
  return;
}


/* ---- disassembly ----
ram:00076272  add -0x10,sp
ram:00076274  st.w lp,0xc[sp]
ram:00076278  st.w r27,0x8[sp]
ram:0007627c  st.w r28,0x4[sp]
ram:00076280  st.w r29,0x0[sp]
ram:00076284  mov r6,r29
ram:00076286  mov r7,r27
ram:00076288  zxb r27
ram:0007628a  mov 0xf,r6
ram:0007628c  movea 0x20,r0,r7
ram:00076290  jarl 0x0002ed1a,lp
ram:00076294  mov 0xd3e94,r6
ram:0007629a  jarl 0x0002ed62,lp
ram:0007629e  mov 0x0,r28
ram:000762a0  ld.bu 0xa4[r29],r17
ram:000762a4  cmp r0,r17
ram:000762a6  be 0x000762ac
ram:000762a8  mov 0x2,r10
ram:000762aa  br 0x000762ae
ram:000762ac  LAB_ram_000762ac: mov 0x0,r10
ram:000762ae  LAB_ram_000762ae: mov r29,r6
ram:000762b0  mov r10,r8
ram:000762b2  mov 0x1,r7
ram:000762b4  jarl 0x00075942,lp
ram:000762b8  mov r10,r28
ram:000762ba  movea 0xb0,r29,r6
ram:000762be  jarl 0x0007bd7e,lp
ram:000762c2  mov r10,r8
ram:000762c4  mov r27,r16
ram:000762c6  cmp r0,r16
ram:000762c8  be 0x000762fc
ram:000762ca  mov 0x0,r9
ram:000762cc  LAB_ram_000762cc: mov r9,r14
ram:000762ce  shl 0x3,r14
ram:000762d0  mov r14,r15
ram:000762d2  movea 0xd4,r29,r12
ram:000762d6  mov r15,r13
ram:000762d8  add r12,r13
ram:000762da  st.w r28,0x0[r13]
ram:000762de  mov r9,r10
ram:000762e0  shl 0x3,r10
ram:000762e2  mov r10,r11
ram:000762e4  movea 0xd4,r29,r16
ram:000762e8  mov r11,r17
ram:000762ea  add r16,r17
ram:000762ec  st.w r8,0x4[r17]
ram:000762f0  add 0x1,r9
ram:000762f2  zxb r9
ram:000762f4  mov r9,r15
ram:000762f6  cmp 0x4,r15
ram:000762f8  bc 0x000762cc
ram:000762fa  br 0x00076360
ram:000762fc  LAB_ram_000762fc: mov 0x3,r9
ram:000762fe  LAB_ram_000762fe: mov r9,r13
ram:00076300  shl 0x3,r13
ram:00076302  mov r13,r14
ram:00076304  movea 0xd4,r29,r11
ram:00076308  mov r14,r12
ram:0007630a  add r11,r12
ram:0007630c  movea 0xd4,r29,r17
ram:00076310  addi -0x8,r17,r10
ram:00076314  mov r9,r15
ram:00076316  shl 0x3,r15
ram:00076318  mov r15,r16
ram:0007631a  mov r16,r14
ram:0007631c  add r10,r14
ram:0007631e  ld.w 0x0[r14],r13
ram:00076322  st.w r13,0x0[r12]
ram:00076326  mov r9,r11
ram:00076328  shl 0x3,r11
ram:0007632a  mov r11,r12
ram:0007632c  movea 0xd4,r29,r17
ram:00076330  mov r12,r10
ram:00076332  add r17,r10
ram:00076334  movea 0xd4,r29,r15
ram:00076338  addi -0x8,r15,r16
ram:0007633c  mov r9,r13
ram:0007633e  shl 0x3,r13
ram:00076340  mov r13,r14
ram:00076342  mov r14,r12
ram:00076344  add r16,r12
ram:00076346  ld.w 0x4[r12],r11
ram:0007634a  st.w r11,0x4[r10]
ram:0007634e  add -0x1,r9
ram:00076350  zxb r9
ram:00076352  mov r9,r10
ram:00076354  cmp r0,r10
ram:00076356  bh 0x000762fe
ram:00076358  st.w r28,0xd4[r29]
ram:0007635c  st.w r8,0xd8[r29]
ram:00076360  LAB_ram_00076360: mov 0xf,r6
ram:00076362  movea 0x20,r0,r7
ram:00076366  jarl 0x0002ed1a,lp
ram:0007636a  mov 0xd3ea4,r6
ram:00076370  jarl 0x0002ed62,lp
ram:00076374  ld.w 0xc[sp],lp
ram:00076378  ld.w 0x0[sp],r29
ram:0007637c  ld.w 0x4[sp],r28
ram:00076380  ld.w 0x8[sp],r27
ram:00076384  addi 0x10,sp,sp
ram:00076388  jmp [lp]
*/
