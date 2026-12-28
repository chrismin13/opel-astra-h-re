// FUN_ram_000378f4 @ ram:000378f4  (286 bytes)

undefined1 FUN_ram_000378f4(int param_1,char param_2,char param_3)

{
  uint uVar1;
  undefined1 uVar2;
  uint uVar3;
  
  uVar2 = 0;
  uVar3 = 0;
  while ((*(char *)(uVar3 * 0x10 + param_1 + 8) != param_2 ||
         (*(char *)(uVar3 * 0x10 + param_1 + 7) != param_3))) {
    uVar3 = uVar3 + 1 & 0xff;
    if (8 < uVar3) goto LAB_ram_000379ee;
  }
  uVar2 = *(undefined1 *)(uVar3 * 0x10 + param_1 + 8);
  uVar1 = FUN_ram_00036dd8(param_1 + 0x90,*(undefined4 *)(uVar3 * 0x10 + param_1 + 0xc));
  if (uVar1 < 0xff) {
    for (; (int)uVar1 < (int)(*(byte *)(param_1 + 0x90) - 1); uVar1 = uVar1 + 1 & 0xff) {
      *(undefined4 *)(uVar1 * 8 + param_1 + 0x94) = *(undefined4 *)(uVar1 * 8 + param_1 + 0x9c);
      *(undefined4 *)(uVar1 * 8 + param_1 + 0x98) = *(undefined4 *)(uVar1 * 8 + param_1 + 0xa0);
    }
    *(char *)(param_1 + 0x90) = *(char *)(param_1 + 0x90) + -1;
  }
  FUN_ram_00037e28(param_1,uVar3);
LAB_ram_000379ee:
  FUN_ram_00037a12(param_1);
  return uVar2;
}


/* ---- disassembly ----
ram:000378f4  add -0x10,sp
ram:000378f6  st.w lp,0xc[sp]
ram:000378fa  st.w r27,0x8[sp]
ram:000378fe  st.w r28,0x4[sp]
ram:00037902  st.w r29,0x0[sp]
ram:00037906  mov r6,r29
ram:00037908  zxb r7
ram:0003790a  zxb r8
ram:0003790c  mov 0x0,r27
ram:0003790e  mov 0x0,r28
ram:00037910  LAB_ram_00037910: mov r28,r16
ram:00037912  shl 0x4,r16
ram:00037914  mov r16,r17
ram:00037916  mov r17,r15
ram:00037918  add r29,r15
ram:0003791a  ld.bu 0x8[r15],r14
ram:0003791e  mov r7,r13
ram:00037920  cmp r13,r14
ram:00037922  bne 0x000379e4
ram:00037924  mov r28,r11
ram:00037926  shl 0x4,r11
ram:00037928  mov r11,r12
ram:0003792a  mov r12,r10
ram:0003792c  add r29,r10
ram:0003792e  ld.bu 0x7[r10],r17
ram:00037932  mov r8,r16
ram:00037934  cmp r16,r17
ram:00037936  bne 0x000379e4
ram:00037938  mov r28,r14
ram:0003793a  shl 0x4,r14
ram:0003793c  mov r14,r15
ram:0003793e  mov r15,r13
ram:00037940  add r29,r13
ram:00037942  ld.bu 0x8[r13],r27
ram:00037946  mov r28,r11
ram:00037948  shl 0x4,r11
ram:0003794a  mov r11,r12
ram:0003794c  mov r12,r10
ram:0003794e  add r29,r10
ram:00037950  ld.w 0xc[r10],r10
ram:00037954  movea 0x90,r29,r6
ram:00037958  mov r10,r7
ram:0003795a  jarl 0x00036dd8,lp
ram:0003795e  mov r10,r9
ram:00037960  mov r9,r17
ram:00037962  addi -0xff,r17,r0
ram:00037966  bnc 0x0003796a
ram:00037968  br 0x000379d8
ram:0003796a  LAB_ram_0003796a: br 0x000379c0
ram:0003796c  LAB_ram_0003796c: mov r9,r15
ram:0003796e  shl 0x3,r15
ram:00037970  mov r15,r16
ram:00037972  movea 0x94,r29,r13
ram:00037976  mov r16,r14
ram:00037978  add r13,r14
ram:0003797a  movea 0x94,r29,r11
ram:0003797e  addi 0x8,r11,r12
ram:00037982  mov r9,r17
ram:00037984  shl 0x3,r17
ram:00037986  mov r17,r10
ram:00037988  mov r10,r16
ram:0003798a  add r12,r16
ram:0003798c  ld.w 0x0[r16],r15
ram:00037990  st.w r15,0x0[r14]
ram:00037994  mov r9,r13
ram:00037996  shl 0x3,r13
ram:00037998  mov r13,r14
ram:0003799a  movea 0x94,r29,r11
ram:0003799e  mov r14,r12
ram:000379a0  add r11,r12
ram:000379a2  movea 0x94,r29,r17
ram:000379a6  addi 0x8,r17,r10
ram:000379aa  mov r9,r15
ram:000379ac  shl 0x3,r15
ram:000379ae  mov r15,r16
ram:000379b0  mov r16,r14
ram:000379b2  add r10,r14
ram:000379b4  ld.w 0x4[r14],r13
ram:000379b8  st.w r13,0x4[r12]
ram:000379bc  add 0x1,r9
ram:000379be  zxb r9
ram:000379c0  LAB_ram_000379c0: mov r9,r12
ram:000379c2  ld.bu 0x90[r29],r11
ram:000379c6  addi -0x1,r11,r10
ram:000379ca  cmp r10,r12
ram:000379cc  blt 0x0003796c
ram:000379ce  ld.bu 0x90[r29],r17
ram:000379d2  add -0x1,r17
ram:000379d4  st.b r17,0x90[r29]
ram:000379d8  LAB_ram_000379d8: mov r29,r6
ram:000379da  mov r28,r16
ram:000379dc  mov r16,r7
ram:000379de  jarl 0x00037e28,lp
ram:000379e2  br 0x000379ee
ram:000379e4  LAB_ram_000379e4: add 0x1,r28
ram:000379e6  zxb r28
ram:000379e8  mov r28,r15
ram:000379ea  cmp 0x9,r15
ram:000379ec  bc 0x00037910
ram:000379ee  LAB_ram_000379ee: mov r29,r6
ram:000379f0  jarl 0x00037a12,lp
ram:000379f4  mov r27,r14
ram:000379f6  mov r14,r11
ram:000379f8  zxb r11
ram:000379fa  mov r11,r10
ram:000379fc  ld.w 0xc[sp],lp
ram:00037a00  ld.w 0x0[sp],r29
ram:00037a04  ld.w 0x4[sp],r28
ram:00037a08  ld.w 0x8[sp],r27
ram:00037a0c  addi 0x10,sp,sp
ram:00037a10  jmp [lp]
*/
