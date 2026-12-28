// FUN_ram_00043ff4 @ ram:00043ff4  (444 bytes)

undefined4
FUN_ram_00043ff4(undefined4 param_1,short *param_2,uint param_3,short param_4,undefined4 *param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  
  param_3 = param_3 & 0xff;
  iVar1 = (int)param_4;
  uVar6 = 0;
  uVar5 = 0;
  uVar4 = 1;
  if (iVar1 < *param_2) {
    uVar5 = FUN_ram_000be9d4((int)param_2[1]);
    *param_5 = uVar5;
    uVar4 = 0;
  }
  else if (param_2[param_3 * 2 + -2] == iVar1) {
    uVar5 = FUN_ram_000be9d4((int)param_2[param_3 * 2 + -1]);
    *param_5 = uVar5;
  }
  else if (param_2[param_3 * 2 + -2] < iVar1) {
    uVar5 = FUN_ram_000be9d4((int)param_2[param_3 * 2 + -1]);
    *param_5 = uVar5;
    uVar4 = 2;
  }
  else {
    while (param_2[uVar6 * 2] <= iVar1) {
      uVar6 = uVar6 + 1 & 0xff;
    }
    if (param_2[uVar6 * 2 + -2] != iVar1) {
      uVar5 = FUN_ram_000be9d4(iVar1 - param_2[uVar6 * 2 + -2]);
      uVar2 = FUN_ram_000be9d4((int)param_2[uVar6 * 2 + 1] - (int)param_2[uVar6 * 2 + -1]);
      uVar3 = FUN_ram_000be9d4((int)param_2[uVar6 * 2] - (int)param_2[uVar6 * 2 + -2]);
      uVar2 = FUN_ram_000bf444(uVar2,uVar3);
      uVar5 = FUN_ram_000bf59e(uVar5,uVar2);
    }
    uVar2 = FUN_ram_000be9d4((int)param_2[uVar6 * 2 + -1]);
    uVar5 = FUN_ram_000bf688(uVar2,uVar5);
    *param_5 = uVar5;
  }
  return uVar4;
}


/* ---- disassembly ----
ram:00043ff4  addi -0x20,sp,sp
ram:00043ff8  st.w lp,0x1c[sp]
ram:00043ffc  st.w r23,0x18[sp]
ram:00044000  st.w r24,0x14[sp]
ram:00044004  st.w r25,0x10[sp]
ram:00044008  st.w r26,0xc[sp]
ram:0004400c  st.w r27,0x8[sp]
ram:00044010  st.w r28,0x4[sp]
ram:00044014  st.w r29,0x0[sp]
ram:00044018  mov r7,r29
ram:0004401a  zxb r8
ram:0004401c  sxh r9
ram:0004401e  ld.w 0x20[sp],r26
ram:00044022  mov 0x0,r28
ram:00044024  mov 0x0,r27
ram:00044026  mov 0x1,r25
ram:00044028  ld.h 0x0[r29],r17
ram:0004402c  mov r9,r16
ram:0004402e  cmp r16,r17
ram:00044030  ble 0x00044048
ram:00044032  ld.h 0x2[r29],r11
ram:00044036  mov r11,r6
ram:00044038  jarl 0x000be9d4,lp
ram:0004403c  mov r10,r11
ram:0004403e  st.w r11,0x0[r26]
ram:00044042  mov 0x0,r25
ram:00044044  jr 0x00044186
ram:00044048  LAB_ram_00044048: mov r8,r15
ram:0004404a  mov r15,r13
ram:0004404c  shl 0x2,r13
ram:0004404e  mov r13,r14
ram:00044050  addi -0x4,r14,r12
ram:00044054  mov r12,r11
ram:00044056  add r29,r11
ram:00044058  ld.h 0x0[r11],r10
ram:0004405c  mov r9,r17
ram:0004405e  cmp r17,r10
ram:00044060  bne 0x00044080
ram:00044062  mov r8,r11
ram:00044064  shl 0x2,r11
ram:00044066  addi -0x4,r11,r11
ram:0004406a  add r29,r11
ram:0004406c  ld.h 0x2[r11],r11
ram:00044070  mov r11,r6
ram:00044072  jarl 0x000be9d4,lp
ram:00044076  mov r10,r11
ram:00044078  st.w r11,0x0[r26]
ram:0004407c  jr 0x00044186
ram:00044080  LAB_ram_00044080: mov r8,r16
ram:00044082  mov r16,r14
ram:00044084  shl 0x2,r14
ram:00044086  mov r14,r15
ram:00044088  addi -0x4,r15,r13
ram:0004408c  mov r13,r12
ram:0004408e  add r29,r12
ram:00044090  ld.h 0x0[r12],r11
ram:00044094  mov r9,r10
ram:00044096  cmp r10,r11
ram:00044098  bge 0x000440bc
ram:0004409a  mov r8,r11
ram:0004409c  shl 0x2,r11
ram:0004409e  addi -0x4,r11,r11
ram:000440a2  add r29,r11
ram:000440a4  ld.h 0x2[r11],r11
ram:000440a8  mov r11,r6
ram:000440aa  jarl 0x000be9d4,lp
ram:000440ae  mov r10,r11
ram:000440b0  st.w r11,0x0[r26]
ram:000440b4  mov 0x2,r25
ram:000440b6  br 0x00044186
ram:000440b8  LAB_ram_000440b8: add 0x1,r28
ram:000440ba  zxb r28
ram:000440bc  LAB_ram_000440bc: mov r28,r16
ram:000440be  shl 0x2,r16
ram:000440c0  mov r16,r17
ram:000440c2  mov r17,r15
ram:000440c4  add r29,r15
ram:000440c6  ld.h 0x0[r15],r14
ram:000440ca  mov r9,r13
ram:000440cc  cmp r13,r14
ram:000440ce  ble 0x000440b8
ram:000440d0  mov r28,r12
ram:000440d2  mov r12,r10
ram:000440d4  shl 0x2,r10
ram:000440d6  mov r10,r11
ram:000440d8  addi -0x4,r11,r17
ram:000440dc  mov r17,r16
ram:000440de  add r29,r16
ram:000440e0  ld.h 0x0[r16],r15
ram:000440e4  mov r9,r14
ram:000440e6  cmp r14,r15
ram:000440e8  be 0x00044162
ram:000440ea  mov r9,r12
ram:000440ec  mov r28,r11
ram:000440ee  shl 0x2,r11
ram:000440f0  addi -0x4,r11,r11
ram:000440f4  add r29,r11
ram:000440f6  ld.h 0x0[r11],r13
ram:000440fa  mov r12,r11
ram:000440fc  sub r13,r11
ram:000440fe  mov r11,r6
ram:00044100  jarl 0x000be9d4,lp
ram:00044104  mov r10,r24
ram:00044106  mov r28,r11
ram:00044108  shl 0x2,r11
ram:0004410a  add r29,r11
ram:0004410c  ld.h 0x2[r11],r12
ram:00044110  mov r28,r11
ram:00044112  shl 0x2,r11
ram:00044114  addi -0x4,r11,r11
ram:00044118  add r29,r11
ram:0004411a  ld.h 0x2[r11],r13
ram:0004411e  mov r12,r11
ram:00044120  sub r13,r11
ram:00044122  mov r11,r6
ram:00044124  jarl 0x000be9d4,lp
ram:00044128  mov r10,r23
ram:0004412a  mov r28,r11
ram:0004412c  shl 0x2,r11
ram:0004412e  add r29,r11
ram:00044130  ld.h 0x0[r11],r12
ram:00044134  mov r28,r11
ram:00044136  shl 0x2,r11
ram:00044138  addi -0x4,r11,r11
ram:0004413c  add r29,r11
ram:0004413e  ld.h 0x0[r11],r13
ram:00044142  mov r12,r11
ram:00044144  sub r13,r11
ram:00044146  mov r11,r6
ram:00044148  jarl 0x000be9d4,lp
ram:0004414c  mov r10,r27
ram:0004414e  mov r27,r7
ram:00044150  mov r23,r6
ram:00044152  jarl 0x000bf444,lp
ram:00044156  mov r10,r27
ram:00044158  mov r27,r7
ram:0004415a  mov r24,r6
ram:0004415c  jarl 0x000bf59e,lp
ram:00044160  mov r10,r27
ram:00044162  LAB_ram_00044162: mov r28,r11
ram:00044164  shl 0x2,r11
ram:00044166  addi -0x4,r11,r11
ram:0004416a  add r29,r11
ram:0004416c  ld.h 0x2[r11],r11
ram:00044170  mov r11,r6
ram:00044172  jarl 0x000be9d4,lp
ram:00044176  mov r10,r11
ram:00044178  mov r27,r7
ram:0004417a  mov r11,r6
ram:0004417c  jarl 0x000bf688,lp
ram:00044180  mov r10,r11
ram:00044182  st.w r11,0x0[r26]
ram:00044186  LAB_ram_00044186: mov r25,r11
ram:00044188  mov r11,r10
ram:0004418a  ld.w 0x1c[sp],lp
ram:0004418e  ld.w 0x0[sp],r29
ram:00044192  ld.w 0x4[sp],r28
ram:00044196  ld.w 0x8[sp],r27
ram:0004419a  ld.w 0xc[sp],r26
ram:0004419e  ld.w 0x10[sp],r25
ram:000441a2  ld.w 0x14[sp],r24
ram:000441a6  ld.w 0x18[sp],r23
ram:000441aa  addi 0x20,sp,sp
ram:000441ae  jmp [lp]
*/
