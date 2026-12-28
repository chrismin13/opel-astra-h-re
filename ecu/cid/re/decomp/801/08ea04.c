// fu_request_display @ ram:0008ea04  (244 bytes)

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


/* ---- disassembly ----
ram:0008ea04  addi -0x1c,sp,sp
ram:0008ea08  st.w lp,0x18[sp]
ram:0008ea0c  st.w r26,0x14[sp]
ram:0008ea10  st.w r27,0x10[sp]
ram:0008ea14  st.w r28,0xc[sp]
ram:0008ea18  st.w r29,0x8[sp]
ram:0008ea1c  mov r6,r28
ram:0008ea1e  mov r7,r27
ram:0008ea20  zxb r27
ram:0008ea22  mov r8,r29
ram:0008ea24  zxb r29
ram:0008ea26  mov r9,r26
ram:0008ea28  zxb r26
ram:0008ea2a  mov 0x0,r9
ram:0008ea2c  LAB_ram_0008ea2c: movea 0x6a,r28,r16
ram:0008ea30  mov r9,r17
ram:0008ea32  add r16,r17
ram:0008ea34  ld.bu 0x0[r17],r15
ram:0008ea38  mov r26,r14
ram:0008ea3a  cmp r14,r15
ram:0008ea3c  be 0x0008ea50
ram:0008ea3e  movea 0x6a,r28,r12
ram:0008ea42  mov r9,r13
ram:0008ea44  add r12,r13
ram:0008ea46  ld.bu 0x0[r13],r11
ram:0008ea4a  mov r27,r10
ram:0008ea4c  cmp r10,r11
ram:0008ea4e  bne 0x0008ea5c
ram:0008ea50  LAB_ram_0008ea50: movea 0x6a,r28,r16
ram:0008ea54  mov r9,r17
ram:0008ea56  add r16,r17
ram:0008ea58  st.b r0,0x0[r17]
ram:0008ea5c  LAB_ram_0008ea5c: add 0x1,r9
ram:0008ea5e  zxb r9
ram:0008ea60  mov r9,r15
ram:0008ea62  cmp 0x4,r15
ram:0008ea64  bc 0x0008ea2c
ram:0008ea66  mov 0x0,r11
ram:0008ea68  LAB_ram_0008ea68: movea 0x6a,r28,r13
ram:0008ea6c  mov r11,r14
ram:0008ea6e  add r13,r14
ram:0008ea70  ld.bu 0x0[r14],r12
ram:0008ea74  cmp r0,r12
ram:0008ea76  bne 0x0008ea84
ram:0008ea78  movea 0x6a,r28,r10
ram:0008ea7c  add r10,r11
ram:0008ea7e  st.b r27,0x0[r11]
ram:0008ea82  br 0x0008ea8e
ram:0008ea84  LAB_ram_0008ea84: add 0x1,r11
ram:0008ea86  zxb r11
ram:0008ea88  mov r11,r17
ram:0008ea8a  cmp 0x4,r17
ram:0008ea8c  bc 0x0008ea68
ram:0008ea8e  LAB_ram_0008ea8e: jarl 0x000392aa,lp
ram:0008ea92  cmp r0,r10
ram:0008ea94  bne 0x0008ea9c
ram:0008ea96  andi 0xf7,r29,r29
ram:0008ea9a  zxb r29
ram:0008ea9c  LAB_ram_0008ea9c: st.b r29,0x6[sp]
ram:0008eaa0  ld.bu 0x58[r28],r16
ram:0008eaa4  st.b r16,0x1[sp]
ram:0008eaa8  st.b r27,0x4[sp]
ram:0008eaac  st.b r26,0x3[sp]
ram:0008eab0  mov r26,r15
ram:0008eab2  cmp r0,r15
ram:0008eab4  be 0x0008eaba
ram:0008eab6  mov 0x2,r10
ram:0008eab8  br 0x0008eabc
ram:0008eaba  LAB_ram_0008eaba: mov 0x0,r10
ram:0008eabc  LAB_ram_0008eabc: st.b r10,0x2[sp]
ram:0008eac0  st.b r0,0x5[sp]
ram:0008eac4  movea 0x46,r0,r14
ram:0008eac8  st.b r14,0x0[sp]
ram:0008eacc  st.b r0,0x7[sp]
ram:0008ead0  movea 0x0,sp,r7
ram:0008ead4  movea 0x77,r0,r6
ram:0008ead8  mov 0x8,r8
ram:0008eada  jarl 0x00039aae,lp
ram:0008eade  ld.w 0x18[sp],lp
ram:0008eae2  ld.w 0x8[sp],r29
ram:0008eae6  ld.w 0xc[sp],r28
ram:0008eaea  ld.w 0x10[sp],r27
ram:0008eaee  ld.w 0x14[sp],r26
ram:0008eaf2  addi 0x1c,sp,sp
ram:0008eaf6  jmp [lp]
*/
