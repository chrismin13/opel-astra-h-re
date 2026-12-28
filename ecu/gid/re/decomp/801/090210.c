// fu_request_display @ ram:00090210  (244 bytes)

/* Posts a display request (message 0x77) */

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
    if ((*(char *)(uVar1 + param_1 + 0x6a) == param_4) ||
       (*(char *)(uVar1 + param_1 + 0x6a) == param_2)) {
      *(undefined1 *)(uVar1 + param_1 + 0x6a) = 0;
    }
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 4);
  uVar1 = 0;
  do {
    if (*(char *)(uVar1 + param_1 + 0x6a) == '\0') {
      *(char *)(uVar1 + param_1 + 0x6a) = param_2;
      break;
    }
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 4);
  iVar2 = FUN_ram_00039a4c();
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
  cs_post_message(0x77,&local_1c,8);
  return;
}


/* ---- disassembly ----
ram:00090210  addi -0x1c,sp,sp
ram:00090214  st.w lp,0x18[sp]
ram:00090218  st.w r26,0x14[sp]
ram:0009021c  st.w r27,0x10[sp]
ram:00090220  st.w r28,0xc[sp]
ram:00090224  st.w r29,0x8[sp]
ram:00090228  mov r6,r28
ram:0009022a  mov r7,r27
ram:0009022c  zxb r27
ram:0009022e  mov r8,r29
ram:00090230  zxb r29
ram:00090232  mov r9,r26
ram:00090234  zxb r26
ram:00090236  mov 0x0,r9
ram:00090238  LAB_ram_00090238: movea 0x6a,r28,r16
ram:0009023c  mov r9,r17
ram:0009023e  add r16,r17
ram:00090240  ld.bu 0x0[r17],r15
ram:00090244  mov r26,r14
ram:00090246  cmp r14,r15
ram:00090248  be 0x0009025c
ram:0009024a  movea 0x6a,r28,r12
ram:0009024e  mov r9,r13
ram:00090250  add r12,r13
ram:00090252  ld.bu 0x0[r13],r11
ram:00090256  mov r27,r10
ram:00090258  cmp r10,r11
ram:0009025a  bne 0x00090268
ram:0009025c  LAB_ram_0009025c: movea 0x6a,r28,r16
ram:00090260  mov r9,r17
ram:00090262  add r16,r17
ram:00090264  st.b r0,0x0[r17]
ram:00090268  LAB_ram_00090268: add 0x1,r9
ram:0009026a  zxb r9
ram:0009026c  mov r9,r15
ram:0009026e  cmp 0x4,r15
ram:00090270  bc 0x00090238
ram:00090272  mov 0x0,r11
ram:00090274  LAB_ram_00090274: movea 0x6a,r28,r13
ram:00090278  mov r11,r14
ram:0009027a  add r13,r14
ram:0009027c  ld.bu 0x0[r14],r12
ram:00090280  cmp r0,r12
ram:00090282  bne 0x00090290
ram:00090284  movea 0x6a,r28,r10
ram:00090288  add r10,r11
ram:0009028a  st.b r27,0x0[r11]
ram:0009028e  br 0x0009029a
ram:00090290  LAB_ram_00090290: add 0x1,r11
ram:00090292  zxb r11
ram:00090294  mov r11,r17
ram:00090296  cmp 0x4,r17
ram:00090298  bc 0x00090274
ram:0009029a  LAB_ram_0009029a: jarl 0x00039a4c,lp
ram:0009029e  cmp r0,r10
ram:000902a0  bne 0x000902a8
ram:000902a2  andi 0xf7,r29,r29
ram:000902a6  zxb r29
ram:000902a8  LAB_ram_000902a8: st.b r29,0x6[sp]
ram:000902ac  ld.bu 0x58[r28],r16
ram:000902b0  st.b r16,0x1[sp]
ram:000902b4  st.b r27,0x4[sp]
ram:000902b8  st.b r26,0x3[sp]
ram:000902bc  mov r26,r15
ram:000902be  cmp r0,r15
ram:000902c0  be 0x000902c6
ram:000902c2  mov 0x2,r10
ram:000902c4  br 0x000902c8
ram:000902c6  LAB_ram_000902c6: mov 0x0,r10
ram:000902c8  LAB_ram_000902c8: st.b r10,0x2[sp]
ram:000902cc  st.b r0,0x5[sp]
ram:000902d0  movea 0x46,r0,r14
ram:000902d4  st.b r14,0x0[sp]
ram:000902d8  st.b r0,0x7[sp]
ram:000902dc  movea 0x0,sp,r7
ram:000902e0  movea 0x77,r0,r6
ram:000902e4  mov 0x8,r8
ram:000902e6  jarl 0x0003a250,lp
ram:000902ea  ld.w 0x18[sp],lp
ram:000902ee  ld.w 0x8[sp],r29
ram:000902f2  ld.w 0xc[sp],r28
ram:000902f6  ld.w 0x10[sp],r27
ram:000902fa  ld.w 0x14[sp],r26
ram:000902fe  addi 0x1c,sp,sp
ram:00090302  jmp [lp]
*/
