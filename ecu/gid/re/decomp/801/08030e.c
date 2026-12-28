// FUN_ram_0008030e @ ram:0008030e  (298 bytes)

undefined1 FUN_ram_0008030e(undefined4 param_1,int param_2,undefined4 param_3,uint param_4)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auStack_2c [3];
  undefined1 auStack_29 [3];
  undefined1 auStack_26 [12];
  undefined1 local_1a;
  
  local_1a = 0;
  if (*(byte *)(param_2 + 6) < 10) {
    uVar2 = FUN_ram_000bd96e(auStack_2c,&DAT_ram_000d6f38,*(undefined1 *)(param_2 + 6));
  }
  else {
    uVar2 = FUN_ram_000bd96e(auStack_2c,&DAT_ram_000d6f30,*(undefined1 *)(param_2 + 6));
  }
  if (*(byte *)(param_2 + 7) < 10) {
    uVar3 = FUN_ram_000bd96e(auStack_29,&DAT_ram_000d6f38,*(undefined1 *)(param_2 + 7));
  }
  else {
    uVar3 = FUN_ram_000bd96e(auStack_29,&DAT_ram_000d6f30,*(undefined1 *)(param_2 + 7));
  }
  if (*(byte *)(param_2 + 8) < 10) {
    uVar4 = FUN_ram_000bd96e(auStack_26,&DAT_ram_000d6f34,*(undefined1 *)(param_2 + 8));
  }
  else {
    uVar4 = FUN_ram_000bd96e(auStack_26,&DAT_ram_000d6f40,*(undefined1 *)(param_2 + 8));
  }
  if ((param_4 & 0xff) * 2 < (((uVar2 & 0xff) + (uVar3 & 0xff) & 0xff) + (uVar4 & 0xff) & 0xff)) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_ram_00038bea(param_3,auStack_2c);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0008030e  addi -0x2c,sp,sp
ram:00080312  st.w lp,0x28[sp]
ram:00080316  st.w r25,0x24[sp]
ram:0008031a  st.w r26,0x20[sp]
ram:0008031e  st.w r27,0x1c[sp]
ram:00080322  st.w r28,0x18[sp]
ram:00080326  st.w r29,0x14[sp]
ram:0008032a  mov r7,r27
ram:0008032c  mov r8,r25
ram:0008032e  mov r9,r26
ram:00080330  zxb r26
ram:00080332  movea 0x0,sp,r16
ram:00080336  addi 0x12,r16,r17
ram:0008033a  st.b r0,0x0[r17]
ram:0008033e  movea 0x0,sp,r28
ram:00080342  mov 0x0,r29
ram:00080344  ld.bu 0x6[r27],r15
ram:00080348  cmp 0xa,r15
ram:0008034a  bnc 0x00080366
ram:0008034c  mov r28,r6
ram:0008034e  ld.bu 0x6[r27],r14
ram:00080352  mov r14,r8
ram:00080354  mov 0xd6f38,r7
ram:0008035a  jarl 0x000bd96e,lp
ram:0008035e  zxb r10
ram:00080360  add r10,r29
ram:00080362  zxb r29
ram:00080364  br 0x0008037e
ram:00080366  LAB_ram_00080366: mov r28,r6
ram:00080368  ld.bu 0x6[r27],r13
ram:0008036c  mov r13,r8
ram:0008036e  mov 0xd6f30,r7
ram:00080374  jarl 0x000bd96e,lp
ram:00080378  zxb r10
ram:0008037a  add r10,r29
ram:0008037c  zxb r29
ram:0008037e  LAB_ram_0008037e: add 0x3,r28
ram:00080380  ld.bu 0x7[r27],r12
ram:00080384  cmp 0xa,r12
ram:00080386  bnc 0x000803a2
ram:00080388  mov r28,r6
ram:0008038a  ld.bu 0x7[r27],r11
ram:0008038e  mov r11,r8
ram:00080390  mov 0xd6f38,r7
ram:00080396  jarl 0x000bd96e,lp
ram:0008039a  zxb r10
ram:0008039c  add r10,r29
ram:0008039e  zxb r29
ram:000803a0  br 0x000803ba
ram:000803a2  LAB_ram_000803a2: mov r28,r6
ram:000803a4  ld.bu 0x7[r27],r10
ram:000803a8  mov r10,r8
ram:000803aa  mov 0xd6f30,r7
ram:000803b0  jarl 0x000bd96e,lp
ram:000803b4  zxb r10
ram:000803b6  add r10,r29
ram:000803b8  zxb r29
ram:000803ba  LAB_ram_000803ba: add 0x3,r28
ram:000803bc  ld.bu 0x8[r27],r17
ram:000803c0  cmp 0xa,r17
ram:000803c2  bnc 0x000803e0
ram:000803c4  mov r28,r6
ram:000803c6  ld.bu 0x8[r27],r16
ram:000803ca  mov r16,r8
ram:000803cc  mov 0xd6f34,r7
ram:000803d2  jarl 0x000bd96e,lp
ram:000803d6  mov r10,r11
ram:000803d8  zxb r11
ram:000803da  add r11,r29
ram:000803dc  zxb r29
ram:000803de  br 0x000803fa
ram:000803e0  LAB_ram_000803e0: mov r28,r6
ram:000803e2  ld.bu 0x8[r27],r15
ram:000803e6  mov r15,r8
ram:000803e8  mov 0xd6f40,r7
ram:000803ee  jarl 0x000bd96e,lp
ram:000803f2  mov r10,r11
ram:000803f4  zxb r11
ram:000803f6  add r11,r29
ram:000803f8  zxb r29
ram:000803fa  LAB_ram_000803fa: mov r26,r13
ram:000803fc  shl 0x1,r13
ram:000803fe  mov r13,r14
ram:00080400  mov r29,r12
ram:00080402  cmp r12,r14
ram:00080404  blt 0x00080416
ram:00080406  mov r25,r6
ram:00080408  movea 0x0,sp,r7
ram:0008040c  jarl 0x00038bea,lp
ram:00080410  mov r10,r11
ram:00080412  zxb r11
ram:00080414  br 0x00080418
ram:00080416  LAB_ram_00080416: mov 0x0,r11
ram:00080418  LAB_ram_00080418: mov r11,r10
ram:0008041a  ld.w 0x28[sp],lp
ram:0008041e  ld.w 0x14[sp],r29
ram:00080422  ld.w 0x18[sp],r28
ram:00080426  ld.w 0x1c[sp],r27
ram:0008042a  ld.w 0x20[sp],r26
ram:0008042e  ld.w 0x24[sp],r25
ram:00080432  addi 0x2c,sp,sp
ram:00080436  jmp [lp]
*/
