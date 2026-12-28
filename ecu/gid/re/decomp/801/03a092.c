// FUN_ram_0003a092 @ ram:0003a092  (446 bytes)

void FUN_ram_0003a092(int param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  short sVar3;
  
  uVar2 = param_1 - (param_1 + (param_1 >> 0x1f & 0xfU) & 0xfffffff0);
  uVar1 = uVar2 & 0xffff;
  if (param_2 == 0) {
    FUN_ram_0002ea64(DAT_ram_010040e8,1);
    log_printf("SubscribeMessage() failed!\n");
  }
  else if ((*(ushort *)(&DAT_ram_010040ec + uVar1 * 2) < 0x28) &&
          (sVar3 = (short)uVar2,
          *(int *)(&DAT_ram_0100410c +
                  (short)(*(short *)(&DAT_ram_010040ec + uVar1 * 2) + sVar3 * 0x28) * 0xc) == 0)) {
    *(int *)(&DAT_ram_0100410c +
            (short)(*(short *)(&DAT_ram_010040ec + uVar1 * 2) + sVar3 * 0x28) * 0xc) = param_1;
    *(int *)(&DAT_ram_01004110 +
            (short)(*(short *)(&DAT_ram_010040ec + uVar1 * 2) + sVar3 * 0x28) * 0xc) = param_2;
    *(undefined4 *)
     (&DAT_ram_01004114 + (short)(*(short *)(&DAT_ram_010040ec + uVar1 * 2) + sVar3 * 0x28) * 0xc) =
         param_3;
    *(short *)(&DAT_ram_010040ec + uVar1 * 2) = *(short *)(&DAT_ram_010040ec + uVar1 * 2) + 1;
  }
  else {
    FUN_ram_0002ea64(DAT_ram_010040e8,1);
    log_printf("Out of message entries for message %s in slot %d",
               "MSG_INVALID" + (short)param_1 * 0x32,uVar1);
    FUN_ram_0002ea64(DAT_ram_010040e8,1);
    log_printf("No free entry! Unable to subscribe to message!\n");
  }
  return;
}


/* ---- disassembly ----
ram:0003a092  add -0xc,sp
ram:0003a094  st.w lp,0x8[sp]
ram:0003a098  st.w r28,0x4[sp]
ram:0003a09c  st.w r29,0x0[sp]
ram:0003a0a0  mov r6,r28
ram:0003a0a2  mov r28,r10
ram:0003a0a4  mov r10,r17
ram:0003a0a6  sar 0x1f,r17
ram:0003a0a8  andi 0xf,r17,r16
ram:0003a0ac  mov r10,r15
ram:0003a0ae  add r16,r15
ram:0003a0b0  mov -0x10,r13
ram:0003a0b2  mov r15,r14
ram:0003a0b4  and r13,r14
ram:0003a0b6  mov r10,r12
ram:0003a0b8  sub r14,r12
ram:0003a0ba  mov r12,r11
ram:0003a0bc  zxh r11
ram:0003a0be  mov r11,r29
ram:0003a0c0  cmp r0,r7
ram:0003a0c2  bne 0x0003a0c8
ram:0003a0c4  jr 0x0003a228
ram:0003a0c8  LAB_ram_0003a0c8: mov r29,r17
ram:0003a0ca  shl 0x1,r17
ram:0003a0cc  mov r17,r10
ram:0003a0ce  mov 0x10040ec,r15
ram:0003a0d4  mov r10,r16
ram:0003a0d6  add r15,r16
ram:0003a0d8  ld.hu 0x0[r16],r14
ram:0003a0dc  addi -0x28,r14,r0
ram:0003a0e0  bc 0x0003a1da
ram:0003a0e2  mov r29,r13
ram:0003a0e4  sxh r13
ram:0003a0e6  mulhi 0x28,r13,r12
ram:0003a0ea  mov r29,r10
ram:0003a0ec  shl 0x1,r10
ram:0003a0ee  mov r10,r11
ram:0003a0f0  mov 0x10040ec,r16
ram:0003a0f6  mov r11,r17
ram:0003a0f8  add r16,r17
ram:0003a0fa  ld.hu 0x0[r17],r14
ram:0003a0fe  mov r14,r15
ram:0003a100  add r12,r15
ram:0003a102  mov r15,r13
ram:0003a104  sxh r13
ram:0003a106  mulhi 0xc,r13,r12
ram:0003a10a  mov 0x100410c,r10
ram:0003a110  mov r12,r11
ram:0003a112  add r10,r11
ram:0003a114  ld.w 0x0[r11],r17
ram:0003a118  cmp r0,r17
ram:0003a11a  bne 0x0003a1da
ram:0003a11c  mov r29,r16
ram:0003a11e  sxh r16
ram:0003a120  mulhi 0x28,r16,r15
ram:0003a124  mov r29,r13
ram:0003a126  shl 0x1,r13
ram:0003a128  mov r13,r14
ram:0003a12a  mov 0x10040ec,r11
ram:0003a130  mov r14,r12
ram:0003a132  add r11,r12
ram:0003a134  ld.hu 0x0[r12],r17
ram:0003a138  mov r17,r10
ram:0003a13a  add r15,r10
ram:0003a13c  mov r10,r16
ram:0003a13e  sxh r16
ram:0003a140  mulhi 0xc,r16,r15
ram:0003a144  mov 0x100410c,r13
ram:0003a14a  mov r15,r14
ram:0003a14c  add r13,r14
ram:0003a14e  st.w r28,0x0[r14]
ram:0003a152  mov r29,r12
ram:0003a154  sxh r12
ram:0003a156  mulhi 0x28,r12,r11
ram:0003a15a  mov r29,r17
ram:0003a15c  shl 0x1,r17
ram:0003a15e  mov r17,r10
ram:0003a160  mov 0x10040ec,r15
ram:0003a166  mov r10,r16
ram:0003a168  add r15,r16
ram:0003a16a  ld.hu 0x0[r16],r13
ram:0003a16e  mov r13,r14
ram:0003a170  add r11,r14
ram:0003a172  mov r14,r12
ram:0003a174  sxh r12
ram:0003a176  mulhi 0xc,r12,r11
ram:0003a17a  mov 0x100410c,r17
ram:0003a180  mov r11,r10
ram:0003a182  add r17,r10
ram:0003a184  st.w r7,0x4[r10]
ram:0003a188  mov r29,r16
ram:0003a18a  sxh r16
ram:0003a18c  mulhi 0x28,r16,r15
ram:0003a190  mov r29,r13
ram:0003a192  shl 0x1,r13
ram:0003a194  mov r13,r14
ram:0003a196  mov 0x10040ec,r11
ram:0003a19c  mov r14,r12
ram:0003a19e  add r11,r12
ram:0003a1a0  ld.hu 0x0[r12],r17
ram:0003a1a4  mov r17,r10
ram:0003a1a6  add r15,r10
ram:0003a1a8  mov r10,r16
ram:0003a1aa  sxh r16
ram:0003a1ac  mulhi 0xc,r16,r15
ram:0003a1b0  mov 0x100410c,r13
ram:0003a1b6  mov r15,r14
ram:0003a1b8  add r13,r14
ram:0003a1ba  st.w r8,0x8[r14]
ram:0003a1be  mov r29,r11
ram:0003a1c0  shl 0x1,r11
ram:0003a1c2  mov r11,r12
ram:0003a1c4  mov 0x10040ec,r17
ram:0003a1ca  mov r12,r10
ram:0003a1cc  add r17,r10
ram:0003a1ce  ld.hu 0x0[r10],r16
ram:0003a1d2  add 0x1,r16
ram:0003a1d4  st.h r16,0x0[r10]
ram:0003a1d8  br 0x0003a240
ram:0003a1da  LAB_ram_0003a1da: movhi 0x100,r0,r6
ram:0003a1de  ld.w 0x40e8[r6],r6
ram:0003a1e2  mov 0x1,r7
ram:0003a1e4  jarl 0x0002ea64,lp
ram:0003a1e8  mov r28,r15
ram:0003a1ea  zxh r15
ram:0003a1ec  mov r15,r14
ram:0003a1ee  sxh r14
ram:0003a1f0  mulhi 0x32,r14,r13
ram:0003a1f4  mov 0xc71e4,r11
ram:0003a1fa  mov r13,r12
ram:0003a1fc  add r11,r12
ram:0003a1fe  mov r12,r7
ram:0003a200  mov r29,r10
ram:0003a202  mov r10,r8
ram:0003a204  mov 0xc6fc8,r6
ram:0003a20a  jarl 0x0002eac0,lp
ram:0003a20e  movhi 0x100,r0,r6
ram:0003a212  ld.w 0x40e8[r6],r6
ram:0003a216  mov 0x1,r7
ram:0003a218  jarl 0x0002ea64,lp
ram:0003a21c  mov 0xc6f7c,r6
ram:0003a222  jarl 0x0002eac0,lp
ram:0003a226  br 0x0003a240
ram:0003a228  LAB_ram_0003a228: movhi 0x100,r0,r6
ram:0003a22c  ld.w 0x40e8[r6],r6
ram:0003a230  mov 0x1,r7
ram:0003a232  jarl 0x0002ea64,lp
ram:0003a236  mov 0xc6fac,r6
ram:0003a23c  jarl 0x0002eac0,lp
ram:0003a240  LAB_ram_0003a240: ld.w 0x8[sp],lp
ram:0003a244  ld.w 0x0[sp],r29
ram:0003a248  ld.w 0x4[sp],r28
ram:0003a24c  add 0xc,sp
ram:0003a24e  jmp [lp]
*/
