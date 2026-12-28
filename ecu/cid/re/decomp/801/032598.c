// shell_format_float @ ram:00032598  (284 bytes)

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
  sprintf(param_4,&DAT_ram_000c0788,uVar1);
  if (param_3 != 0) {
    strcat(param_4,&DAT_ram_000c0786);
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
ram:00032598  addi -0x20,sp,sp
ram:0003259c  st.w lp,0x1c[sp]
ram:000325a0  st.w r23,0x18[sp]
ram:000325a4  st.w r24,0x14[sp]
ram:000325a8  st.w r25,0x10[sp]
ram:000325ac  st.w r26,0xc[sp]
ram:000325b0  st.w r27,0x8[sp]
ram:000325b4  st.w r28,0x4[sp]
ram:000325b8  st.w r29,0x0[sp]
ram:000325bc  mov r6,r23
ram:000325be  mov r7,r25
ram:000325c0  zxb r25
ram:000325c2  mov r8,r29
ram:000325c4  zxb r29
ram:000325c6  mov r9,r28
ram:000325c8  mov r23,r6
ram:000325ca  jarl 0x000ba2ee,lp
ram:000325ce  mov r28,r6
ram:000325d0  mov r10,r8
ram:000325d2  mov 0xc0788,r7
ram:000325d8  jarl 0x000b83e2,lp
ram:000325dc  mov r29,r17
ram:000325de  cmp r0,r17
ram:000325e0  be 0x000325ee
ram:000325e2  mov r28,r6
ram:000325e4  mov 0xc0786,r7
ram:000325ea  jarl 0x000b8f56,lp
ram:000325ee  LAB_ram_000325ee: mov r28,r6
ram:000325f0  jarl 0x000b8f12,lp
ram:000325f4  mov r10,r11
ram:000325f6  zxh r11
ram:000325f8  mov r11,r16
ram:000325fa  mov r29,r15
ram:000325fc  mov r15,r14
ram:000325fe  add r16,r14
ram:00032600  mov r14,r13
ram:00032602  zxh r13
ram:00032604  mov r13,r24
ram:00032606  mov r11,r27
ram:00032608  mov 0x1,r26
ram:0003260a  br 0x0003264c
ram:0003260c  LAB_ram_0003260c: mulhi 0xa,r26,r26
ram:00032610  zxh r26
ram:00032612  mov r23,r6
ram:00032614  jarl 0x000ba2ee,lp
ram:00032618  mov r10,r11
ram:0003261a  mulu r26,r11,r0
ram:0003261e  mov 0xa,r12
ram:00032620  divu r12,r11,r11
ram:00032624  zxh r11
ram:00032626  mov r27,r12
ram:00032628  add r28,r12
ram:0003262a  addi 0x30,r11,r10
ram:0003262e  mov r10,r17
ram:00032630  sxb r17
ram:00032632  st.b r17,0x0[r12]
ram:00032636  mov r27,r16
ram:00032638  addi 0x1,r16,r15
ram:0003263c  mov r15,r14
ram:0003263e  add r28,r14
ram:00032640  st.b r0,0x0[r14]
ram:00032644  add 0x1,r27
ram:00032646  zxh r27
ram:00032648  add -0x1,r29
ram:0003264a  zxb r29
ram:0003264c  LAB_ram_0003264c: mov r29,r13
ram:0003264e  cmp r0,r13
ram:00032650  bne 0x0003260c
ram:00032652  mov r24,r12
ram:00032654  mov r25,r11
ram:00032656  cmp r11,r12
ram:00032658  bnc 0x0003268a
ram:0003265a  mov r25,r10
ram:0003265c  mov r24,r17
ram:0003265e  mov r10,r16
ram:00032660  sub r17,r16
ram:00032662  mov r16,r15
ram:00032664  add r28,r15
ram:00032666  mov r15,r6
ram:00032668  mov r28,r7
ram:0003266a  mov r24,r14
ram:0003266c  addi 0x1,r14,r13
ram:00032670  mov r13,r8
ram:00032672  jarl 0x000b8f76,lp
ram:00032676  mov r28,r6
ram:00032678  mov r25,r12
ram:0003267a  mov r24,r11
ram:0003267c  mov r12,r10
ram:0003267e  sub r11,r10
ram:00032680  mov r10,r8
ram:00032682  movea 0x20,r0,r7
ram:00032686  jarl 0x000aad42,lp
ram:0003268a  LAB_ram_0003268a: mov r28,r11
ram:0003268c  mov r11,r10
ram:0003268e  ld.w 0x1c[sp],lp
ram:00032692  ld.w 0x0[sp],r29
ram:00032696  ld.w 0x4[sp],r28
ram:0003269a  ld.w 0x8[sp],r27
ram:0003269e  ld.w 0xc[sp],r26
ram:000326a2  ld.w 0x10[sp],r25
ram:000326a6  ld.w 0x14[sp],r24
ram:000326aa  ld.w 0x18[sp],r23
ram:000326ae  addi 0x20,sp,sp
ram:000326b2  jmp [lp]
*/
