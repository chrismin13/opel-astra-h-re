// timerlist_insert @ ram:00036226  (366 bytes)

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
ram:00036226  addi -0x14,sp,sp
ram:0003622a  st.w lp,0x10[sp]
ram:0003622e  st.w r26,0xc[sp]
ram:00036232  st.w r27,0x8[sp]
ram:00036236  st.w r28,0x4[sp]
ram:0003623a  st.w r29,0x0[sp]
ram:0003623e  mov r6,r29
ram:00036240  mov r7,r26
ram:00036242  mov r8,r28
ram:00036244  mov 0x1,r27
ram:00036246  mov r29,r6
ram:00036248  mov r28,r7
ram:0003624a  jarl 0x00036394,lp
ram:0003624e  mov r10,r11
ram:00036250  addi -0xff,r11,r0
ram:00036254  setfne r11
ram:00036258  ld.bu 0x0[r29],r17
ram:0003625c  cmp 0x9,r17
ram:0003625e  bne 0x00036264
ram:00036260  jr 0x00036370
ram:00036264  LAB_ram_00036264: mov r11,r16
ram:00036266  cmp r0,r16
ram:00036268  be 0x0003626e
ram:0003626a  jr 0x00036370
ram:0003626e  LAB_ram_0003626e: ld.bu 0x0[r29],r15
ram:00036272  cmp r0,r15
ram:00036274  bne 0x000362ae
ram:00036276  ld.bu 0x0[r29],r12
ram:0003627a  mov r12,r13
ram:0003627c  shl 0x3,r13
ram:0003627e  mov r13,r14
ram:00036280  movea 0x4,r29,r10
ram:00036284  mov r14,r11
ram:00036286  add r10,r11
ram:00036288  st.w r26,0x0[r11]
ram:0003628c  ld.bu 0x0[r29],r17
ram:00036290  mov r17,r11
ram:00036292  zxb r11
ram:00036294  add 0x1,r17
ram:00036296  st.b r17,0x0[r29]
ram:0003629a  mov r11,r15
ram:0003629c  shl 0x3,r15
ram:0003629e  mov r15,r16
ram:000362a0  movea 0x4,r29,r13
ram:000362a4  mov r16,r14
ram:000362a6  add r13,r14
ram:000362a8  st.w r28,0x4[r14]
ram:000362ac  br 0x00036372
ram:000362ae  LAB_ram_000362ae: ld.bu 0x0[r29],r12
ram:000362b2  addi -0x1,r12,r11
ram:000362b6  mov r11,r10
ram:000362b8  sxb r10
ram:000362ba  mov r10,r9
ram:000362bc  br 0x0003632e
ram:000362be  LAB_ram_000362be: mov r9,r16
ram:000362c0  shl 0x3,r16
ram:000362c2  mov r16,r17
ram:000362c4  movea 0x4,r29,r14
ram:000362c8  mov r17,r15
ram:000362ca  add r14,r15
ram:000362cc  ld.w 0x4[r15],r13
ram:000362d0  cmp r13,r28
ram:000362d2  bh 0x000362d6
ram:000362d4  br 0x00036334
ram:000362d6  LAB_ram_000362d6: movea 0x4,r29,r11
ram:000362da  addi 0x8,r11,r12
ram:000362de  mov r9,r10
ram:000362e0  mov r10,r16
ram:000362e2  shl 0x3,r16
ram:000362e4  mov r16,r17
ram:000362e6  mov r17,r15
ram:000362e8  add r12,r15
ram:000362ea  mov r9,r13
ram:000362ec  shl 0x3,r13
ram:000362ee  mov r13,r14
ram:000362f0  movea 0x4,r29,r11
ram:000362f4  mov r14,r12
ram:000362f6  add r11,r12
ram:000362f8  ld.w 0x0[r12],r10
ram:000362fc  st.w r10,0x0[r15]
ram:00036300  movea 0x4,r29,r16
ram:00036304  addi 0x8,r16,r17
ram:00036308  mov r9,r15
ram:0003630a  mov r15,r13
ram:0003630c  shl 0x3,r13
ram:0003630e  mov r13,r14
ram:00036310  mov r14,r12
ram:00036312  add r17,r12
ram:00036314  mov r9,r10
ram:00036316  shl 0x3,r10
ram:00036318  mov r10,r11
ram:0003631a  movea 0x4,r29,r16
ram:0003631e  mov r11,r17
ram:00036320  add r16,r17
ram:00036322  ld.w 0x4[r17],r15
ram:00036326  st.w r15,0x4[r12]
ram:0003632a  add -0x1,r9
ram:0003632c  sxb r9
ram:0003632e  LAB_ram_0003632e: mov r9,r14
ram:00036330  cmp r0,r14
ram:00036332  bge 0x000362be
ram:00036334  LAB_ram_00036334: movea 0x4,r29,r12
ram:00036338  addi 0x8,r12,r13
ram:0003633c  mov r9,r11
ram:0003633e  mov r11,r17
ram:00036340  shl 0x3,r17
ram:00036342  mov r17,r10
ram:00036344  mov r10,r16
ram:00036346  add r13,r16
ram:00036348  st.w r26,0x0[r16]
ram:0003634c  movea 0x4,r29,r14
ram:00036350  addi 0x8,r14,r15
ram:00036354  mov r9,r13
ram:00036356  mov r13,r11
ram:00036358  shl 0x3,r11
ram:0003635a  mov r11,r12
ram:0003635c  mov r12,r10
ram:0003635e  add r15,r10
ram:00036360  st.w r28,0x4[r10]
ram:00036364  ld.bu 0x0[r29],r17
ram:00036368  add 0x1,r17
ram:0003636a  st.b r17,0x0[r29]
ram:0003636e  br 0x00036372
ram:00036370  LAB_ram_00036370: mov 0x0,r27
ram:00036372  LAB_ram_00036372: mov r27,r16
ram:00036374  mov r16,r11
ram:00036376  zxb r11
ram:00036378  mov r11,r10
ram:0003637a  ld.w 0x10[sp],lp
ram:0003637e  ld.w 0x0[sp],r29
ram:00036382  ld.w 0x4[sp],r28
ram:00036386  ld.w 0x8[sp],r27
ram:0003638a  ld.w 0xc[sp],r26
ram:0003638e  addi 0x14,sp,sp
ram:00036392  jmp [lp]
*/
