// SubscribeMessage @ ram:000398d2  (446 bytes)

/* Table 0x1004108: 16 lists of 40 entries, list = message number modulo 16 */

void SubscribeMessage(int param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  short sVar3;
  
  uVar2 = param_1 - (param_1 + (param_1 >> 0x1f & 0xfU) & 0xfffffff0);
  uVar1 = uVar2 & 0xffff;
  if (param_2 == 0) {
    log_begin_module(DAT_ram_010848c0,1);
    log_printf("SubscribeMessage() failed!\n");
  }
  else if ((*(ushort *)(&DAT_ram_010848c4 + uVar1 * 2) < 0x28) &&
          (sVar3 = (short)uVar2,
          *(int *)(&cs_subscribers +
                  (short)(*(short *)(&DAT_ram_010848c4 + uVar1 * 2) + sVar3 * 0x28) * 0xc) == 0)) {
    *(int *)(&cs_subscribers +
            (short)(*(short *)(&DAT_ram_010848c4 + uVar1 * 2) + sVar3 * 0x28) * 0xc) = param_1;
    *(int *)(&DAT_ram_010848e8 +
            (short)(*(short *)(&DAT_ram_010848c4 + uVar1 * 2) + sVar3 * 0x28) * 0xc) = param_2;
    *(undefined4 *)
     (&DAT_ram_010848ec + (short)(*(short *)(&DAT_ram_010848c4 + uVar1 * 2) + sVar3 * 0x28) * 0xc) =
         param_3;
    *(short *)(&DAT_ram_010848c4 + uVar1 * 2) = *(short *)(&DAT_ram_010848c4 + uVar1 * 2) + 1;
  }
  else {
    log_begin_module(DAT_ram_010848c0,1);
    log_printf("Out of message entries for message %s in slot %d",
               "MSG_INVALID" + (short)param_1 * 0x32,uVar1);
    log_begin_module(DAT_ram_010848c0,1);
    log_printf("No free entry! Unable to subscribe to message!\n");
  }
  return;
}


/* ---- disassembly ----
ram:000398d2  add -0xc,sp
ram:000398d4  st.w lp,0x8[sp]
ram:000398d8  st.w r28,0x4[sp]
ram:000398dc  st.w r29,0x0[sp]
ram:000398e0  mov r6,r28
ram:000398e2  mov r28,r10
ram:000398e4  mov r10,r17
ram:000398e6  sar 0x1f,r17
ram:000398e8  andi 0xf,r17,r16
ram:000398ec  mov r10,r15
ram:000398ee  add r16,r15
ram:000398f0  mov -0x10,r13
ram:000398f2  mov r15,r14
ram:000398f4  and r13,r14
ram:000398f6  mov r10,r12
ram:000398f8  sub r14,r12
ram:000398fa  mov r12,r11
ram:000398fc  zxh r11
ram:000398fe  mov r11,r29
ram:00039900  cmp r0,r7
ram:00039902  bne 0x00039908
ram:00039904  jr 0x00039a68
ram:00039908  LAB_ram_00039908: mov r29,r17
ram:0003990a  shl 0x1,r17
ram:0003990c  mov r17,r10
ram:0003990e  mov 0x10848c4,r15
ram:00039914  mov r10,r16
ram:00039916  add r15,r16
ram:00039918  ld.hu 0x0[r16],r14
ram:0003991c  addi -0x28,r14,r0
ram:00039920  bc 0x00039a1a
ram:00039922  mov r29,r13
ram:00039924  sxh r13
ram:00039926  mulhi 0x28,r13,r12
ram:0003992a  mov r29,r10
ram:0003992c  shl 0x1,r10
ram:0003992e  mov r10,r11
ram:00039930  mov 0x10848c4,r16
ram:00039936  mov r11,r17
ram:00039938  add r16,r17
ram:0003993a  ld.hu 0x0[r17],r14
ram:0003993e  mov r14,r15
ram:00039940  add r12,r15
ram:00039942  mov r15,r13
ram:00039944  sxh r13
ram:00039946  mulhi 0xc,r13,r12
ram:0003994a  mov 0x10848e4,r10
ram:00039950  mov r12,r11
ram:00039952  add r10,r11
ram:00039954  ld.w 0x0[r11],r17
ram:00039958  cmp r0,r17
ram:0003995a  bne 0x00039a1a
ram:0003995c  mov r29,r16
ram:0003995e  sxh r16
ram:00039960  mulhi 0x28,r16,r15
ram:00039964  mov r29,r13
ram:00039966  shl 0x1,r13
ram:00039968  mov r13,r14
ram:0003996a  mov 0x10848c4,r11
ram:00039970  mov r14,r12
ram:00039972  add r11,r12
ram:00039974  ld.hu 0x0[r12],r17
ram:00039978  mov r17,r10
ram:0003997a  add r15,r10
ram:0003997c  mov r10,r16
ram:0003997e  sxh r16
ram:00039980  mulhi 0xc,r16,r15
ram:00039984  mov 0x10848e4,r13
ram:0003998a  mov r15,r14
ram:0003998c  add r13,r14
ram:0003998e  st.w r28,0x0[r14]
ram:00039992  mov r29,r12
ram:00039994  sxh r12
ram:00039996  mulhi 0x28,r12,r11
ram:0003999a  mov r29,r17
ram:0003999c  shl 0x1,r17
ram:0003999e  mov r17,r10
ram:000399a0  mov 0x10848c4,r15
ram:000399a6  mov r10,r16
ram:000399a8  add r15,r16
ram:000399aa  ld.hu 0x0[r16],r13
ram:000399ae  mov r13,r14
ram:000399b0  add r11,r14
ram:000399b2  mov r14,r12
ram:000399b4  sxh r12
ram:000399b6  mulhi 0xc,r12,r11
ram:000399ba  mov 0x10848e4,r17
ram:000399c0  mov r11,r10
ram:000399c2  add r17,r10
ram:000399c4  st.w r7,0x4[r10]
ram:000399c8  mov r29,r16
ram:000399ca  sxh r16
ram:000399cc  mulhi 0x28,r16,r15
ram:000399d0  mov r29,r13
ram:000399d2  shl 0x1,r13
ram:000399d4  mov r13,r14
ram:000399d6  mov 0x10848c4,r11
ram:000399dc  mov r14,r12
ram:000399de  add r11,r12
ram:000399e0  ld.hu 0x0[r12],r17
ram:000399e4  mov r17,r10
ram:000399e6  add r15,r10
ram:000399e8  mov r10,r16
ram:000399ea  sxh r16
ram:000399ec  mulhi 0xc,r16,r15
ram:000399f0  mov 0x10848e4,r13
ram:000399f6  mov r15,r14
ram:000399f8  add r13,r14
ram:000399fa  st.w r8,0x8[r14]
ram:000399fe  mov r29,r11
ram:00039a00  shl 0x1,r11
ram:00039a02  mov r11,r12
ram:00039a04  mov 0x10848c4,r17
ram:00039a0a  mov r12,r10
ram:00039a0c  add r17,r10
ram:00039a0e  ld.hu 0x0[r10],r16
ram:00039a12  add 0x1,r16
ram:00039a14  st.h r16,0x0[r10]
ram:00039a18  br 0x00039a80
ram:00039a1a  LAB_ram_00039a1a: movhi 0x108,r0,r6
ram:00039a1e  ld.w 0x48c0[r6],r6
ram:00039a22  mov 0x1,r7
ram:00039a24  jarl 0x0002e1c2,lp
ram:00039a28  mov r28,r15
ram:00039a2a  zxh r15
ram:00039a2c  mov r15,r14
ram:00039a2e  sxh r14
ram:00039a30  mulhi 0x32,r14,r13
ram:00039a34  mov 0xc08d4,r11
ram:00039a3a  mov r13,r12
ram:00039a3c  add r11,r12
ram:00039a3e  mov r12,r7
ram:00039a40  mov r29,r10
ram:00039a42  mov r10,r8
ram:00039a44  mov 0xc06b8,r6
ram:00039a4a  jarl 0x0002e21e,lp
ram:00039a4e  movhi 0x108,r0,r6
ram:00039a52  ld.w 0x48c0[r6],r6
ram:00039a56  mov 0x1,r7
ram:00039a58  jarl 0x0002e1c2,lp
ram:00039a5c  mov 0xc066c,r6
ram:00039a62  jarl 0x0002e21e,lp
ram:00039a66  br 0x00039a80
ram:00039a68  LAB_ram_00039a68: movhi 0x108,r0,r6
ram:00039a6c  ld.w 0x48c0[r6],r6
ram:00039a70  mov 0x1,r7
ram:00039a72  jarl 0x0002e1c2,lp
ram:00039a76  mov 0xc069c,r6
ram:00039a7c  jarl 0x0002e21e,lp
ram:00039a80  LAB_ram_00039a80: ld.w 0x8[sp],lp
ram:00039a84  ld.w 0x0[sp],r29
ram:00039a88  ld.w 0x4[sp],r28
ram:00039a8c  add 0xc,sp
ram:00039a8e  jmp [lp]
*/
