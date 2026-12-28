// shell_format_float @ ram:00032586  (284 bytes)

/* Number with fixed decimals, padded with blanks */

int shell_format_float(undefined4 param_1,uint param_2,uint param_3,int param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  param_2 = param_2 & 0xff;
  param_3 = param_3 & 0xff;
  uVar1 = float_to_uint(param_1);
  sprintf(param_4,&DAT_ram_000bf8bc,uVar1);
  if (param_3 != 0) {
    strcat(param_4,&DAT_ram_000bf8ba);
  }
  uVar2 = strlen(param_4);
  uVar2 = uVar2 & 0xffff;
  uVar4 = param_3 + uVar2 & 0xffff;
  uVar5 = 1;
  for (; param_3 != 0; param_3 = param_3 - 1 & 0xff) {
    uVar5 = uVar5 * 10 & 0xffff;
    iVar3 = float_to_uint(param_1);
    *(char *)(uVar2 + param_4) = (char)((iVar3 * uVar5) % 10) + '0';
    *(undefined1 *)(uVar2 + 1 + param_4) = 0;
    uVar2 = uVar2 + 1 & 0xffff;
  }
  if (uVar4 < param_2) {
    memmove((param_2 - uVar4) + param_4,param_4,uVar4 + 1);
    memset(param_4,0x20,param_2 - uVar4);
  }
  return param_4;
}


/* ---- disassembly ----
ram:00032586  addi -0x20,sp,sp
ram:0003258a  st.w lp,0x1c[sp]
ram:0003258e  st.w r23,0x18[sp]
ram:00032592  st.w r24,0x14[sp]
ram:00032596  st.w r25,0x10[sp]
ram:0003259a  st.w r26,0xc[sp]
ram:0003259e  st.w r27,0x8[sp]
ram:000325a2  st.w r28,0x4[sp]
ram:000325a6  st.w r29,0x0[sp]
ram:000325aa  mov r6,r23
ram:000325ac  mov r7,r25
ram:000325ae  zxb r25
ram:000325b0  mov r8,r29
ram:000325b2  zxb r29
ram:000325b4  mov r9,r28
ram:000325b6  mov r23,r6
ram:000325b8  jarl 0x000b943e,lp
ram:000325bc  mov r28,r6
ram:000325be  mov r10,r8
ram:000325c0  mov 0xbf8bc,r7
ram:000325c6  jarl 0x000b7532,lp
ram:000325ca  mov r29,r17
ram:000325cc  cmp r0,r17
ram:000325ce  be 0x000325dc
ram:000325d0  mov r28,r6
ram:000325d2  mov 0xbf8ba,r7
ram:000325d8  jarl 0x000b80a6,lp
ram:000325dc  LAB_ram_000325dc: mov r28,r6
ram:000325de  jarl 0x000b8062,lp
ram:000325e2  mov r10,r11
ram:000325e4  zxh r11
ram:000325e6  mov r11,r16
ram:000325e8  mov r29,r15
ram:000325ea  mov r15,r14
ram:000325ec  add r16,r14
ram:000325ee  mov r14,r13
ram:000325f0  zxh r13
ram:000325f2  mov r13,r24
ram:000325f4  mov r11,r27
ram:000325f6  mov 0x1,r26
ram:000325f8  br 0x0003263a
ram:000325fa  LAB_ram_000325fa: mulhi 0xa,r26,r26
ram:000325fe  zxh r26
ram:00032600  mov r23,r6
ram:00032602  jarl 0x000b943e,lp
ram:00032606  mov r10,r11
ram:00032608  mulu r26,r11,r0
ram:0003260c  mov 0xa,r12
ram:0003260e  divu r12,r11,r11
ram:00032612  zxh r11
ram:00032614  mov r27,r12
ram:00032616  add r28,r12
ram:00032618  addi 0x30,r11,r10
ram:0003261c  mov r10,r17
ram:0003261e  sxb r17
ram:00032620  st.b r17,0x0[r12]
ram:00032624  mov r27,r16
ram:00032626  addi 0x1,r16,r15
ram:0003262a  mov r15,r14
ram:0003262c  add r28,r14
ram:0003262e  st.b r0,0x0[r14]
ram:00032632  add 0x1,r27
ram:00032634  zxh r27
ram:00032636  add -0x1,r29
ram:00032638  zxb r29
ram:0003263a  LAB_ram_0003263a: mov r29,r13
ram:0003263c  cmp r0,r13
ram:0003263e  bne 0x000325fa
ram:00032640  mov r24,r12
ram:00032642  mov r25,r11
ram:00032644  cmp r11,r12
ram:00032646  bnc 0x00032678
ram:00032648  mov r25,r10
ram:0003264a  mov r24,r17
ram:0003264c  mov r10,r16
ram:0003264e  sub r17,r16
ram:00032650  mov r16,r15
ram:00032652  add r28,r15
ram:00032654  mov r15,r6
ram:00032656  mov r28,r7
ram:00032658  mov r24,r14
ram:0003265a  addi 0x1,r14,r13
ram:0003265e  mov r13,r8
ram:00032660  jarl 0x000b80c6,lp
ram:00032664  mov r28,r6
ram:00032666  mov r25,r12
ram:00032668  mov r24,r11
ram:0003266a  mov r12,r10
ram:0003266c  sub r11,r10
ram:0003266e  mov r10,r8
ram:00032670  movea 0x20,r0,r7
ram:00032674  jarl 0x000a9e92,lp
ram:00032678  LAB_ram_00032678: mov r28,r11
ram:0003267a  mov r11,r10
ram:0003267c  ld.w 0x1c[sp],lp
ram:00032680  ld.w 0x0[sp],r29
ram:00032684  ld.w 0x4[sp],r28
ram:00032688  ld.w 0x8[sp],r27
ram:0003268c  ld.w 0xc[sp],r26
ram:00032690  ld.w 0x10[sp],r25
ram:00032694  ld.w 0x14[sp],r24
ram:00032698  ld.w 0x18[sp],r23
ram:0003269c  addi 0x20,sp,sp
ram:000326a0  jmp [lp]
*/
