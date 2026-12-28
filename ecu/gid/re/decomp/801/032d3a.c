// FUN_ram_00032d3a @ ram:00032d3a  (284 bytes)

int FUN_ram_00032d3a(undefined4 param_1,uint param_2,uint param_3,int param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  param_2 = param_2 & 0xff;
  param_3 = param_3 & 0xff;
  uVar1 = FUN_ram_000bfaae(param_1);
  FUN_ram_000bd96e(param_4,&DAT_ram_000c61cc,uVar1);
  if (param_3 != 0) {
    FUN_ram_000be4e2(param_4,&DAT_ram_000c61ca);
  }
  uVar2 = FUN_ram_000be49e(param_4);
  uVar2 = uVar2 & 0xffff;
  uVar4 = param_3 + uVar2 & 0xffff;
  uVar5 = 1;
  for (; param_3 != 0; param_3 = param_3 - 1 & 0xff) {
    uVar5 = uVar5 * 10 & 0xffff;
    iVar3 = FUN_ram_000bfaae(param_1);
    *(char *)(uVar2 + param_4) = (char)((iVar3 * uVar5) % 10) + '0';
    *(undefined1 *)(uVar2 + 1 + param_4) = 0;
    uVar2 = uVar2 + 1 & 0xffff;
  }
  if (uVar4 < param_2) {
    FUN_ram_000be502((param_2 - uVar4) + param_4,param_4,uVar4 + 1);
    FUN_ram_000acc18(param_4,0x20,param_2 - uVar4);
  }
  return param_4;
}


/* ---- disassembly ----
ram:00032d3a  addi -0x20,sp,sp
ram:00032d3e  st.w lp,0x1c[sp]
ram:00032d42  st.w r23,0x18[sp]
ram:00032d46  st.w r24,0x14[sp]
ram:00032d4a  st.w r25,0x10[sp]
ram:00032d4e  st.w r26,0xc[sp]
ram:00032d52  st.w r27,0x8[sp]
ram:00032d56  st.w r28,0x4[sp]
ram:00032d5a  st.w r29,0x0[sp]
ram:00032d5e  mov r6,r23
ram:00032d60  mov r7,r25
ram:00032d62  zxb r25
ram:00032d64  mov r8,r29
ram:00032d66  zxb r29
ram:00032d68  mov r9,r28
ram:00032d6a  mov r23,r6
ram:00032d6c  jarl 0x000bfaae,lp
ram:00032d70  mov r28,r6
ram:00032d72  mov r10,r8
ram:00032d74  mov 0xc61cc,r7
ram:00032d7a  jarl 0x000bd96e,lp
ram:00032d7e  mov r29,r17
ram:00032d80  cmp r0,r17
ram:00032d82  be 0x00032d90
ram:00032d84  mov r28,r6
ram:00032d86  mov 0xc61ca,r7
ram:00032d8c  jarl 0x000be4e2,lp
ram:00032d90  LAB_ram_00032d90: mov r28,r6
ram:00032d92  jarl 0x000be49e,lp
ram:00032d96  mov r10,r11
ram:00032d98  zxh r11
ram:00032d9a  mov r11,r16
ram:00032d9c  mov r29,r15
ram:00032d9e  mov r15,r14
ram:00032da0  add r16,r14
ram:00032da2  mov r14,r13
ram:00032da4  zxh r13
ram:00032da6  mov r13,r24
ram:00032da8  mov r11,r27
ram:00032daa  mov 0x1,r26
ram:00032dac  br 0x00032dee
ram:00032dae  LAB_ram_00032dae: mulhi 0xa,r26,r26
ram:00032db2  zxh r26
ram:00032db4  mov r23,r6
ram:00032db6  jarl 0x000bfaae,lp
ram:00032dba  mov r10,r11
ram:00032dbc  mulu r26,r11,r0
ram:00032dc0  mov 0xa,r12
ram:00032dc2  divu r12,r11,r11
ram:00032dc6  zxh r11
ram:00032dc8  mov r27,r12
ram:00032dca  add r28,r12
ram:00032dcc  addi 0x30,r11,r10
ram:00032dd0  mov r10,r17
ram:00032dd2  sxb r17
ram:00032dd4  st.b r17,0x0[r12]
ram:00032dd8  mov r27,r16
ram:00032dda  addi 0x1,r16,r15
ram:00032dde  mov r15,r14
ram:00032de0  add r28,r14
ram:00032de2  st.b r0,0x0[r14]
ram:00032de6  add 0x1,r27
ram:00032de8  zxh r27
ram:00032dea  add -0x1,r29
ram:00032dec  zxb r29
ram:00032dee  LAB_ram_00032dee: mov r29,r13
ram:00032df0  cmp r0,r13
ram:00032df2  bne 0x00032dae
ram:00032df4  mov r24,r12
ram:00032df6  mov r25,r11
ram:00032df8  cmp r11,r12
ram:00032dfa  bnc 0x00032e2c
ram:00032dfc  mov r25,r10
ram:00032dfe  mov r24,r17
ram:00032e00  mov r10,r16
ram:00032e02  sub r17,r16
ram:00032e04  mov r16,r15
ram:00032e06  add r28,r15
ram:00032e08  mov r15,r6
ram:00032e0a  mov r28,r7
ram:00032e0c  mov r24,r14
ram:00032e0e  addi 0x1,r14,r13
ram:00032e12  mov r13,r8
ram:00032e14  jarl 0x000be502,lp
ram:00032e18  mov r28,r6
ram:00032e1a  mov r25,r12
ram:00032e1c  mov r24,r11
ram:00032e1e  mov r12,r10
ram:00032e20  sub r11,r10
ram:00032e22  mov r10,r8
ram:00032e24  movea 0x20,r0,r7
ram:00032e28  jarl 0x000acc18,lp
ram:00032e2c  LAB_ram_00032e2c: mov r28,r11
ram:00032e2e  mov r11,r10
ram:00032e30  ld.w 0x1c[sp],lp
ram:00032e34  ld.w 0x0[sp],r29
ram:00032e38  ld.w 0x4[sp],r28
ram:00032e3c  ld.w 0x8[sp],r27
ram:00032e40  ld.w 0xc[sp],r26
ram:00032e44  ld.w 0x10[sp],r25
ram:00032e48  ld.w 0x14[sp],r24
ram:00032e4c  ld.w 0x18[sp],r23
ram:00032e50  addi 0x20,sp,sp
ram:00032e54  jmp [lp]
*/
