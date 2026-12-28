// SubscribeMessage @ ram:000398f0  (446 bytes)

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
ram:000398f0  add -0xc,sp
ram:000398f2  st.w lp,0x8[sp]
ram:000398f6  st.w r28,0x4[sp]
ram:000398fa  st.w r29,0x0[sp]
ram:000398fe  mov r6,r28
ram:00039900  mov r28,r10
ram:00039902  mov r10,r17
ram:00039904  sar 0x1f,r17
ram:00039906  andi 0xf,r17,r16
ram:0003990a  mov r10,r15
ram:0003990c  add r16,r15
ram:0003990e  mov -0x10,r13
ram:00039910  mov r15,r14
ram:00039912  and r13,r14
ram:00039914  mov r10,r12
ram:00039916  sub r14,r12
ram:00039918  mov r12,r11
ram:0003991a  zxh r11
ram:0003991c  mov r11,r29
ram:0003991e  cmp r0,r7
ram:00039920  bne 0x00039926
ram:00039922  jr 0x00039a86
ram:00039926  LAB_ram_00039926: mov r29,r17
ram:00039928  shl 0x1,r17
ram:0003992a  mov r17,r10
ram:0003992c  mov 0x10848c4,r15
ram:00039932  mov r10,r16
ram:00039934  add r15,r16
ram:00039936  ld.hu 0x0[r16],r14
ram:0003993a  addi -0x28,r14,r0
ram:0003993e  bc 0x00039a38
ram:00039940  mov r29,r13
ram:00039942  sxh r13
ram:00039944  mulhi 0x28,r13,r12
ram:00039948  mov r29,r10
ram:0003994a  shl 0x1,r10
ram:0003994c  mov r10,r11
ram:0003994e  mov 0x10848c4,r16
ram:00039954  mov r11,r17
ram:00039956  add r16,r17
ram:00039958  ld.hu 0x0[r17],r14
ram:0003995c  mov r14,r15
ram:0003995e  add r12,r15
ram:00039960  mov r15,r13
ram:00039962  sxh r13
ram:00039964  mulhi 0xc,r13,r12
ram:00039968  mov 0x10848e4,r10
ram:0003996e  mov r12,r11
ram:00039970  add r10,r11
ram:00039972  ld.w 0x0[r11],r17
ram:00039976  cmp r0,r17
ram:00039978  bne 0x00039a38
ram:0003997a  mov r29,r16
ram:0003997c  sxh r16
ram:0003997e  mulhi 0x28,r16,r15
ram:00039982  mov r29,r13
ram:00039984  shl 0x1,r13
ram:00039986  mov r13,r14
ram:00039988  mov 0x10848c4,r11
ram:0003998e  mov r14,r12
ram:00039990  add r11,r12
ram:00039992  ld.hu 0x0[r12],r17
ram:00039996  mov r17,r10
ram:00039998  add r15,r10
ram:0003999a  mov r10,r16
ram:0003999c  sxh r16
ram:0003999e  mulhi 0xc,r16,r15
ram:000399a2  mov 0x10848e4,r13
ram:000399a8  mov r15,r14
ram:000399aa  add r13,r14
ram:000399ac  st.w r28,0x0[r14]
ram:000399b0  mov r29,r12
ram:000399b2  sxh r12
ram:000399b4  mulhi 0x28,r12,r11
ram:000399b8  mov r29,r17
ram:000399ba  shl 0x1,r17
ram:000399bc  mov r17,r10
ram:000399be  mov 0x10848c4,r15
ram:000399c4  mov r10,r16
ram:000399c6  add r15,r16
ram:000399c8  ld.hu 0x0[r16],r13
ram:000399cc  mov r13,r14
ram:000399ce  add r11,r14
ram:000399d0  mov r14,r12
ram:000399d2  sxh r12
ram:000399d4  mulhi 0xc,r12,r11
ram:000399d8  mov 0x10848e4,r17
ram:000399de  mov r11,r10
ram:000399e0  add r17,r10
ram:000399e2  st.w r7,0x4[r10]
ram:000399e6  mov r29,r16
ram:000399e8  sxh r16
ram:000399ea  mulhi 0x28,r16,r15
ram:000399ee  mov r29,r13
ram:000399f0  shl 0x1,r13
ram:000399f2  mov r13,r14
ram:000399f4  mov 0x10848c4,r11
ram:000399fa  mov r14,r12
ram:000399fc  add r11,r12
ram:000399fe  ld.hu 0x0[r12],r17
ram:00039a02  mov r17,r10
ram:00039a04  add r15,r10
ram:00039a06  mov r10,r16
ram:00039a08  sxh r16
ram:00039a0a  mulhi 0xc,r16,r15
ram:00039a0e  mov 0x10848e4,r13
ram:00039a14  mov r15,r14
ram:00039a16  add r13,r14
ram:00039a18  st.w r8,0x8[r14]
ram:00039a1c  mov r29,r11
ram:00039a1e  shl 0x1,r11
ram:00039a20  mov r11,r12
ram:00039a22  mov 0x10848c4,r17
ram:00039a28  mov r12,r10
ram:00039a2a  add r17,r10
ram:00039a2c  ld.hu 0x0[r10],r16
ram:00039a30  add 0x1,r16
ram:00039a32  st.h r16,0x0[r10]
ram:00039a36  br 0x00039a9e
ram:00039a38  LAB_ram_00039a38: movhi 0x108,r0,r6
ram:00039a3c  ld.w 0x48c0[r6],r6
ram:00039a40  mov 0x1,r7
ram:00039a42  jarl 0x0002e1d4,lp
ram:00039a46  mov r28,r15
ram:00039a48  zxh r15
ram:00039a4a  mov r15,r14
ram:00039a4c  sxh r14
ram:00039a4e  mulhi 0x32,r14,r13
ram:00039a52  mov 0xc17a0,r11
ram:00039a58  mov r13,r12
ram:00039a5a  add r11,r12
ram:00039a5c  mov r12,r7
ram:00039a5e  mov r29,r10
ram:00039a60  mov r10,r8
ram:00039a62  mov 0xc1584,r6
ram:00039a68  jarl 0x0002e230,lp
ram:00039a6c  movhi 0x108,r0,r6
ram:00039a70  ld.w 0x48c0[r6],r6
ram:00039a74  mov 0x1,r7
ram:00039a76  jarl 0x0002e1d4,lp
ram:00039a7a  mov 0xc1538,r6
ram:00039a80  jarl 0x0002e230,lp
ram:00039a84  br 0x00039a9e
ram:00039a86  LAB_ram_00039a86: movhi 0x108,r0,r6
ram:00039a8a  ld.w 0x48c0[r6],r6
ram:00039a8e  mov 0x1,r7
ram:00039a90  jarl 0x0002e1d4,lp
ram:00039a94  mov 0xc1568,r6
ram:00039a9a  jarl 0x0002e230,lp
ram:00039a9e  LAB_ram_00039a9e: ld.w 0x8[sp],lp
ram:00039aa2  ld.w 0x0[sp],r29
ram:00039aa6  ld.w 0x4[sp],r28
ram:00039aaa  add 0xc,sp
ram:00039aac  jmp [lp]
*/
