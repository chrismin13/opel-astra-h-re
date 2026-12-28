// fu_request_display @ ram:0008df56  (244 bytes)

/* Asks for the screen with a priority; up to 4 standing requests */

void fu_request_display(int param_1,char param_2,byte param_3,char param_4)

{
  uint uVar1;
  int iVar2;
  undefined1 local_1c;
  undefined1 uStack_1b;
  undefined1 uStack_1a;
  char cStack_19;
  char cStack_18;
  undefined1 uStack_17;
  byte bStack_16;
  undefined1 uStack_15;
  
  uVar1 = 0;
  do {
    if (*(char *)(uVar1 + param_1 + 0x6a) == param_4) {
      *(undefined1 *)(uVar1 + param_1 + 0x6a) = 0;
    }
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 4);
  uVar1 = 0;
  while ((*(char *)(uVar1 + param_1 + 0x6a) != '\0' &&
         (*(char *)(uVar1 + param_1 + 0x6a) != param_2))) {
    uVar1 = uVar1 + 1 & 0xff;
    if (3 < uVar1) {
LAB_ram_0008dfe0:
      iVar2 = cfg_e0_bit0();
      if (iVar2 == 0) {
        param_3 = param_3 & 0xf7;
      }
      uStack_1b = *(undefined1 *)(param_1 + 0x58);
      if (param_4 == '\0') {
        uStack_1a = 0;
      }
      else {
        uStack_1a = 2;
      }
      uStack_17 = 0;
      local_1c = 0x46;
      uStack_15 = 0;
      cStack_19 = param_4;
      cStack_18 = param_2;
      bStack_16 = param_3;
      cs_call_subscribers(0x77,&local_1c,8);
      return;
    }
  }
  *(char *)(uVar1 + param_1 + 0x6a) = param_2;
  goto LAB_ram_0008dfe0;
}


/* ---- disassembly ----
ram:0008df56  addi -0x1c,sp,sp
ram:0008df5a  st.w lp,0x18[sp]
ram:0008df5e  st.w r26,0x14[sp]
ram:0008df62  st.w r27,0x10[sp]
ram:0008df66  st.w r28,0xc[sp]
ram:0008df6a  st.w r29,0x8[sp]
ram:0008df6e  mov r6,r28
ram:0008df70  mov r7,r27
ram:0008df72  zxb r27
ram:0008df74  mov r8,r29
ram:0008df76  zxb r29
ram:0008df78  mov r9,r26
ram:0008df7a  zxb r26
ram:0008df7c  mov 0x0,r10
ram:0008df7e  LAB_ram_0008df7e: movea 0x6a,r28,r16
ram:0008df82  mov r10,r17
ram:0008df84  add r16,r17
ram:0008df86  ld.bu 0x0[r17],r15
ram:0008df8a  mov r26,r14
ram:0008df8c  cmp r14,r15
ram:0008df8e  bne 0x0008df9c
ram:0008df90  movea 0x6a,r28,r12
ram:0008df94  mov r10,r13
ram:0008df96  add r12,r13
ram:0008df98  st.b r0,0x0[r13]
ram:0008df9c  LAB_ram_0008df9c: add 0x1,r10
ram:0008df9e  zxb r10
ram:0008dfa0  mov r10,r11
ram:0008dfa2  cmp 0x4,r11
ram:0008dfa4  bc 0x0008df7e
ram:0008dfa6  mov 0x0,r11
ram:0008dfa8  LAB_ram_0008dfa8: movea 0x6a,r28,r17
ram:0008dfac  mov r11,r10
ram:0008dfae  add r17,r10
ram:0008dfb0  ld.bu 0x0[r10],r16
ram:0008dfb4  cmp r0,r16
ram:0008dfb6  be 0x0008dfca
ram:0008dfb8  movea 0x6a,r28,r14
ram:0008dfbc  mov r11,r15
ram:0008dfbe  add r14,r15
ram:0008dfc0  ld.bu 0x0[r15],r13
ram:0008dfc4  mov r27,r12
ram:0008dfc6  cmp r12,r13
ram:0008dfc8  bne 0x0008dfd6
ram:0008dfca  LAB_ram_0008dfca: movea 0x6a,r28,r10
ram:0008dfce  add r10,r11
ram:0008dfd0  st.b r27,0x0[r11]
ram:0008dfd4  br 0x0008dfe0
ram:0008dfd6  LAB_ram_0008dfd6: add 0x1,r11
ram:0008dfd8  zxb r11
ram:0008dfda  mov r11,r17
ram:0008dfdc  cmp 0x4,r17
ram:0008dfde  bc 0x0008dfa8
ram:0008dfe0  LAB_ram_0008dfe0: jarl 0x00039298,lp
ram:0008dfe4  cmp r0,r10
ram:0008dfe6  bne 0x0008dfee
ram:0008dfe8  andi 0xf7,r29,r29
ram:0008dfec  zxb r29
ram:0008dfee  LAB_ram_0008dfee: st.b r29,0x6[sp]
ram:0008dff2  ld.bu 0x58[r28],r16
ram:0008dff6  st.b r16,0x1[sp]
ram:0008dffa  st.b r27,0x4[sp]
ram:0008dffe  st.b r26,0x3[sp]
ram:0008e002  mov r26,r15
ram:0008e004  cmp r0,r15
ram:0008e006  be 0x0008e00c
ram:0008e008  mov 0x2,r10
ram:0008e00a  br 0x0008e00e
ram:0008e00c  LAB_ram_0008e00c: mov 0x0,r10
ram:0008e00e  LAB_ram_0008e00e: st.b r10,0x2[sp]
ram:0008e012  st.b r0,0x5[sp]
ram:0008e016  movea 0x46,r0,r14
ram:0008e01a  st.b r14,0x0[sp]
ram:0008e01e  st.b r0,0x7[sp]
ram:0008e022  movea 0x0,sp,r7
ram:0008e026  movea 0x77,r0,r6
ram:0008e02a  mov 0x8,r8
ram:0008e02c  jarl 0x00039a90,lp
ram:0008e030  ld.w 0x18[sp],lp
ram:0008e034  ld.w 0x8[sp],r29
ram:0008e038  ld.w 0xc[sp],r28
ram:0008e03c  ld.w 0x10[sp],r27
ram:0008e040  ld.w 0x14[sp],r26
ram:0008e044  addi 0x1c,sp,sp
ram:0008e048  jmp [lp]
*/
