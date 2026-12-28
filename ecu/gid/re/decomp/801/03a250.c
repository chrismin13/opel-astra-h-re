// cs_post_message @ ram:0003a250  (338 bytes)

/* Internal message post (msgId, payload, len) */

void cs_post_message(int param_1,undefined4 param_2,undefined1 param_3)

{
  short sVar1;
  undefined4 uVar2;
  short sVar3;
  short sVar4;
  ushort uVar5;
  
  sVar4 = 0;
  sVar1 = (short)param_1;
  sVar3 = sVar1 - (sVar1 + ((ushort)(param_1 >> 0x1f) & 0xf) & 0xfff0);
  uVar2 = FUN_ram_000089ea();
  uVar2 = FUN_ram_00039d8c(uVar2);
  FUN_ram_0002ea78(uVar2,0x40);
  log_printf("Sending msg: \'%s\'.","MSG_INVALID" + sVar1 * 0x32);
  uVar5 = 0;
  do {
    if (*(int *)(&DAT_ram_0100410c + (short)(uVar5 + sVar3 * 0x28) * 0xc) == param_1) {
      (**(code **)(&DAT_ram_01004110 + (short)(uVar5 + sVar3 * 0x28) * 0xc))
                (param_1,param_2,param_3);
      sVar4 = sVar4 + 1;
    }
    else if (*(int *)(&DAT_ram_0100410c + (short)(uVar5 + sVar3 * 0x28) * 0xc) == 0) break;
    uVar5 = uVar5 + 1;
  } while (uVar5 < 0x28);
  if (sVar4 == 0) {
    FUN_ram_0002ea64(DAT_ram_010040e8,2);
    log_printf("No subscribers for message %0x%x!\n",param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0003a250  addi -0x1c,sp,sp
ram:0003a254  st.w lp,0x18[sp]
ram:0003a258  st.w r24,0x14[sp]
ram:0003a25c  st.w r25,0x10[sp]
ram:0003a260  st.w r26,0xc[sp]
ram:0003a264  st.w r27,0x8[sp]
ram:0003a268  st.w r28,0x4[sp]
ram:0003a26c  st.w r29,0x0[sp]
ram:0003a270  mov r6,r27
ram:0003a272  mov r7,r24
ram:0003a274  mov r8,r25
ram:0003a276  zxb r25
ram:0003a278  mov 0x0,r28
ram:0003a27a  mov r27,r10
ram:0003a27c  mov r10,r17
ram:0003a27e  sar 0x1f,r17
ram:0003a280  andi 0xf,r17,r16
ram:0003a284  mov r10,r15
ram:0003a286  add r16,r15
ram:0003a288  mov -0x10,r13
ram:0003a28a  mov r15,r14
ram:0003a28c  and r13,r14
ram:0003a28e  mov r10,r12
ram:0003a290  sub r14,r12
ram:0003a292  mov r12,r11
ram:0003a294  zxh r11
ram:0003a296  mov r11,r26
ram:0003a298  jarl 0x000089ea,lp
ram:0003a29c  mov r10,r6
ram:0003a29e  jarl 0x00039d8c,lp
ram:0003a2a2  mov r10,r6
ram:0003a2a4  movea 0x40,r0,r7
ram:0003a2a8  jarl 0x0002ea78,lp
ram:0003a2ac  mov r27,r10
ram:0003a2ae  zxh r10
ram:0003a2b0  mov r10,r17
ram:0003a2b2  sxh r17
ram:0003a2b4  mulhi 0x32,r17,r16
ram:0003a2b8  mov 0xc71e4,r14
ram:0003a2be  mov r16,r15
ram:0003a2c0  add r14,r15
ram:0003a2c2  mov r15,r7
ram:0003a2c4  mov 0xc6ffc,r6
ram:0003a2ca  jarl 0x0002eac0,lp
ram:0003a2ce  mov 0x0,r29
ram:0003a2d0  LAB_ram_0003a2d0: mov r26,r13
ram:0003a2d2  sxh r13
ram:0003a2d4  mulhi 0x28,r13,r12
ram:0003a2d8  mov r29,r10
ram:0003a2da  add r12,r10
ram:0003a2dc  mov r10,r11
ram:0003a2de  mov r11,r17
ram:0003a2e0  sxh r17
ram:0003a2e2  mulhi 0xc,r17,r16
ram:0003a2e6  mov 0x100410c,r14
ram:0003a2ec  mov r16,r15
ram:0003a2ee  add r14,r15
ram:0003a2f0  ld.w 0x0[r15],r13
ram:0003a2f4  cmp r27,r13
ram:0003a2f6  bne 0x0003a32c
ram:0003a2f8  mov r26,r10
ram:0003a2fa  sxh r10
ram:0003a2fc  mulhi 0x28,r10,r11
ram:0003a300  mov r29,r10
ram:0003a302  add r11,r10
ram:0003a304  sxh r10
ram:0003a306  mulhi 0xc,r10,r10
ram:0003a30a  mov 0x100410c,r11
ram:0003a310  add r11,r10
ram:0003a312  mov r27,r6
ram:0003a314  mov r24,r7
ram:0003a316  mov r25,r12
ram:0003a318  mov r12,r8
ram:0003a31a  ld.w 0x4[r10],r11
ram:0003a31e  mov 0x3a326,lp
ram:0003a324  jmp [r11]
ram:0003a326  add 0x1,r28
ram:0003a328  zxh r28
ram:0003a32a  br 0x0003a354
ram:0003a32c  LAB_ram_0003a32c: mov r26,r10
ram:0003a32e  sxh r10
ram:0003a330  mulhi 0x28,r10,r17
ram:0003a334  mov r29,r15
ram:0003a336  add r17,r15
ram:0003a338  mov r15,r16
ram:0003a33a  mov r16,r14
ram:0003a33c  sxh r14
ram:0003a33e  mulhi 0xc,r14,r13
ram:0003a342  mov 0x100410c,r11
ram:0003a348  mov r13,r12
ram:0003a34a  add r11,r12
ram:0003a34c  ld.w 0x0[r12],r10
ram:0003a350  cmp r0,r10
ram:0003a352  be 0x0003a360
ram:0003a354  LAB_ram_0003a354: add 0x1,r29
ram:0003a356  zxh r29
ram:0003a358  mov r29,r17
ram:0003a35a  addi -0x28,r17,r0
ram:0003a35e  bnc 0x0003a2d0
ram:0003a360  LAB_ram_0003a360: mov r28,r16
ram:0003a362  cmp r0,r16
ram:0003a364  bne 0x0003a380
ram:0003a366  movhi 0x100,r0,r6
ram:0003a36a  ld.w 0x40e8[r6],r6
ram:0003a36e  mov 0x2,r7
ram:0003a370  jarl 0x0002ea64,lp
ram:0003a374  mov r27,r7
ram:0003a376  mov 0xc7010,r6
ram:0003a37c  jarl 0x0002eac0,lp
ram:0003a380  LAB_ram_0003a380: ld.w 0x18[sp],lp
ram:0003a384  ld.w 0x0[sp],r29
ram:0003a388  ld.w 0x4[sp],r28
ram:0003a38c  ld.w 0x8[sp],r27
ram:0003a390  ld.w 0xc[sp],r26
ram:0003a394  ld.w 0x10[sp],r25
ram:0003a398  ld.w 0x14[sp],r24
ram:0003a39c  addi 0x1c,sp,sp
ram:0003a3a0  jmp [lp]
*/
