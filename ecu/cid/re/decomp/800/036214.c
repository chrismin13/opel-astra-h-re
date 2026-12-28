// timerlist_insert @ ram:00036214  (366 bytes)

/* Sorted list of up to 9 timers, latest first */

undefined4 timerlist_insert(byte *param_1,undefined4 param_2,uint param_3)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 1;
  iVar2 = timerlist_find(param_1,param_3);
  if ((*param_1 == 9) || (iVar2 != 0xff)) {
    uVar3 = 0;
  }
  else if (*param_1 == 0) {
    *(undefined4 *)(param_1 + (uint)*param_1 * 8 + 4) = param_2;
    bVar1 = *param_1;
    *param_1 = bVar1 + 1;
    *(uint *)(param_1 + (uint)bVar1 * 8 + 8) = param_3;
  }
  else {
    bVar1 = *param_1;
    while( true ) {
      bVar1 = bVar1 - 1;
      iVar2 = (int)(char)bVar1;
      if ((iVar2 < 0) || (param_3 <= *(uint *)(param_1 + iVar2 * 8 + 8))) break;
      *(undefined4 *)(param_1 + iVar2 * 8 + 0xc) = *(undefined4 *)(param_1 + iVar2 * 8 + 4);
      *(undefined4 *)(param_1 + iVar2 * 8 + 0x10) = *(undefined4 *)(param_1 + iVar2 * 8 + 8);
    }
    *(undefined4 *)(param_1 + iVar2 * 8 + 0xc) = param_2;
    *(uint *)(param_1 + iVar2 * 8 + 0x10) = param_3;
    *param_1 = *param_1 + 1;
  }
  return uVar3;
}


/* ---- disassembly ----
ram:00036214  addi -0x14,sp,sp
ram:00036218  st.w lp,0x10[sp]
ram:0003621c  st.w r26,0xc[sp]
ram:00036220  st.w r27,0x8[sp]
ram:00036224  st.w r28,0x4[sp]
ram:00036228  st.w r29,0x0[sp]
ram:0003622c  mov r6,r29
ram:0003622e  mov r7,r26
ram:00036230  mov r8,r28
ram:00036232  mov 0x1,r27
ram:00036234  mov r29,r6
ram:00036236  mov r28,r7
ram:00036238  jarl 0x00036382,lp
ram:0003623c  mov r10,r11
ram:0003623e  addi -0xff,r11,r0
ram:00036242  setfne r11
ram:00036246  ld.bu 0x0[r29],r17
ram:0003624a  cmp 0x9,r17
ram:0003624c  bne 0x00036252
ram:0003624e  jr 0x0003635e
ram:00036252  LAB_ram_00036252: mov r11,r16
ram:00036254  cmp r0,r16
ram:00036256  be 0x0003625c
ram:00036258  jr 0x0003635e
ram:0003625c  LAB_ram_0003625c: ld.bu 0x0[r29],r15
ram:00036260  cmp r0,r15
ram:00036262  bne 0x0003629c
ram:00036264  ld.bu 0x0[r29],r12
ram:00036268  mov r12,r13
ram:0003626a  shl 0x3,r13
ram:0003626c  mov r13,r14
ram:0003626e  movea 0x4,r29,r10
ram:00036272  mov r14,r11
ram:00036274  add r10,r11
ram:00036276  st.w r26,0x0[r11]
ram:0003627a  ld.bu 0x0[r29],r17
ram:0003627e  mov r17,r11
ram:00036280  zxb r11
ram:00036282  add 0x1,r17
ram:00036284  st.b r17,0x0[r29]
ram:00036288  mov r11,r15
ram:0003628a  shl 0x3,r15
ram:0003628c  mov r15,r16
ram:0003628e  movea 0x4,r29,r13
ram:00036292  mov r16,r14
ram:00036294  add r13,r14
ram:00036296  st.w r28,0x4[r14]
ram:0003629a  br 0x00036360
ram:0003629c  LAB_ram_0003629c: ld.bu 0x0[r29],r12
ram:000362a0  addi -0x1,r12,r11
ram:000362a4  mov r11,r10
ram:000362a6  sxb r10
ram:000362a8  mov r10,r9
ram:000362aa  br 0x0003631c
ram:000362ac  LAB_ram_000362ac: mov r9,r16
ram:000362ae  shl 0x3,r16
ram:000362b0  mov r16,r17
ram:000362b2  movea 0x4,r29,r14
ram:000362b6  mov r17,r15
ram:000362b8  add r14,r15
ram:000362ba  ld.w 0x4[r15],r13
ram:000362be  cmp r13,r28
ram:000362c0  bh 0x000362c4
ram:000362c2  br 0x00036322
ram:000362c4  LAB_ram_000362c4: movea 0x4,r29,r11
ram:000362c8  addi 0x8,r11,r12
ram:000362cc  mov r9,r10
ram:000362ce  mov r10,r16
ram:000362d0  shl 0x3,r16
ram:000362d2  mov r16,r17
ram:000362d4  mov r17,r15
ram:000362d6  add r12,r15
ram:000362d8  mov r9,r13
ram:000362da  shl 0x3,r13
ram:000362dc  mov r13,r14
ram:000362de  movea 0x4,r29,r11
ram:000362e2  mov r14,r12
ram:000362e4  add r11,r12
ram:000362e6  ld.w 0x0[r12],r10
ram:000362ea  st.w r10,0x0[r15]
ram:000362ee  movea 0x4,r29,r16
ram:000362f2  addi 0x8,r16,r17
ram:000362f6  mov r9,r15
ram:000362f8  mov r15,r13
ram:000362fa  shl 0x3,r13
ram:000362fc  mov r13,r14
ram:000362fe  mov r14,r12
ram:00036300  add r17,r12
ram:00036302  mov r9,r10
ram:00036304  shl 0x3,r10
ram:00036306  mov r10,r11
ram:00036308  movea 0x4,r29,r16
ram:0003630c  mov r11,r17
ram:0003630e  add r16,r17
ram:00036310  ld.w 0x4[r17],r15
ram:00036314  st.w r15,0x4[r12]
ram:00036318  add -0x1,r9
ram:0003631a  sxb r9
ram:0003631c  LAB_ram_0003631c: mov r9,r14
ram:0003631e  cmp r0,r14
ram:00036320  bge 0x000362ac
ram:00036322  LAB_ram_00036322: movea 0x4,r29,r12
ram:00036326  addi 0x8,r12,r13
ram:0003632a  mov r9,r11
ram:0003632c  mov r11,r17
ram:0003632e  shl 0x3,r17
ram:00036330  mov r17,r10
ram:00036332  mov r10,r16
ram:00036334  add r13,r16
ram:00036336  st.w r26,0x0[r16]
ram:0003633a  movea 0x4,r29,r14
ram:0003633e  addi 0x8,r14,r15
ram:00036342  mov r9,r13
ram:00036344  mov r13,r11
ram:00036346  shl 0x3,r11
ram:00036348  mov r11,r12
ram:0003634a  mov r12,r10
ram:0003634c  add r15,r10
ram:0003634e  st.w r28,0x4[r10]
ram:00036352  ld.bu 0x0[r29],r17
ram:00036356  add 0x1,r17
ram:00036358  st.b r17,0x0[r29]
ram:0003635c  br 0x00036360
ram:0003635e  LAB_ram_0003635e: mov 0x0,r27
ram:00036360  LAB_ram_00036360: mov r27,r16
ram:00036362  mov r16,r11
ram:00036364  zxb r11
ram:00036366  mov r11,r10
ram:00036368  ld.w 0x10[sp],lp
ram:0003636c  ld.w 0x0[sp],r29
ram:00036370  ld.w 0x4[sp],r28
ram:00036374  ld.w 0x8[sp],r27
ram:00036378  ld.w 0xc[sp],r26
ram:0003637c  addi 0x14,sp,sp
ram:00036380  jmp [lp]
*/
