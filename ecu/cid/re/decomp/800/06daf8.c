// FuRuCom_SendQueuedResponse @ ram:0006daf8  (204 bytes)

/* Sends queue entry n (7 bytes) to node 1, 7 or 8 */

undefined4 FuRuCom_SendQueuedResponse(uint param_1)

{
  short sVar1;
  undefined4 uVar2;
  
  param_1 = param_1 & 0xffff;
  uVar2 = 0;
  if (param_1 != 0x20) {
    sVar1 = *(short *)(&DAT_ram_010aa50c + param_1 * 0x20);
    if (sVar1 == 1) {
      tp_send(&DAT_ram_0110058c,&DAT_ram_010aa514 + param_1 * 0x10);
      uVar2 = 1;
    }
    else if (sVar1 == 7) {
      tp_send(&DAT_ram_011005c8,&DAT_ram_010aa514 + param_1 * 0x10);
      uVar2 = 1;
    }
    else if (sVar1 == 8) {
      tp_send(&DAT_ram_01100604,&DAT_ram_010aa514 + param_1 * 0x10);
      uVar2 = 1;
    }
    else {
      log_begin_module(DAT_ram_010aa418,1);
      log_printf("Unknown node ID\n");
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0006daf8  add -0x8,sp
ram:0006dafa  st.w lp,0x4[sp]
ram:0006dafe  st.w r29,0x0[sp]
ram:0006db02  mov r6,r10
ram:0006db04  zxh r10
ram:0006db06  mov 0x0,r29
ram:0006db08  mov r10,r17
ram:0006db0a  addi -0x20,r17,r0
ram:0006db0e  be 0x0006dbb0
ram:0006db10  mov r10,r15
ram:0006db12  shl 0x5,r15
ram:0006db14  mov r15,r16
ram:0006db16  mov 0x10aa50c,r13
ram:0006db1c  mov r16,r14
ram:0006db1e  add r13,r14
ram:0006db20  ld.hu 0x0[r14],r11
ram:0006db24  cmp 0x1,r11
ram:0006db26  be 0x0006db32
ram:0006db28  cmp 0x7,r11
ram:0006db2a  be 0x0006db54
ram:0006db2c  cmp 0x8,r11
ram:0006db2e  be 0x0006db76
ram:0006db30  br 0x0006db98
ram:0006db32  LAB_ram_0006db32: mov r10,r11
ram:0006db34  shl 0x5,r11
ram:0006db36  mov r11,r12
ram:0006db38  mov 0x10aa50c,r17
ram:0006db3e  mov r12,r10
ram:0006db40  add r17,r10
ram:0006db42  movea 0x8,r10,r7
ram:0006db46  mov 0x110058c,r6
ram:0006db4c  jarl 0x00022b06,lp
ram:0006db50  mov 0x1,r29
ram:0006db52  br 0x0006dbb0
ram:0006db54  LAB_ram_0006db54: mov r10,r15
ram:0006db56  shl 0x5,r15
ram:0006db58  mov r15,r16
ram:0006db5a  mov 0x10aa50c,r13
ram:0006db60  mov r16,r14
ram:0006db62  add r13,r14
ram:0006db64  movea 0x8,r14,r7
ram:0006db68  mov 0x11005c8,r6
ram:0006db6e  jarl 0x00022b06,lp
ram:0006db72  mov 0x1,r29
ram:0006db74  br 0x0006dbb0
ram:0006db76  LAB_ram_0006db76: mov r10,r11
ram:0006db78  shl 0x5,r11
ram:0006db7a  mov r11,r12
ram:0006db7c  mov 0x10aa50c,r17
ram:0006db82  mov r12,r10
ram:0006db84  add r17,r10
ram:0006db86  movea 0x8,r10,r7
ram:0006db8a  mov 0x1100604,r6
ram:0006db90  jarl 0x00022b06,lp
ram:0006db94  mov 0x1,r29
ram:0006db96  br 0x0006dbb0
ram:0006db98  LAB_ram_0006db98: movhi 0x10b,r0,r6
ram:0006db9c  ld.w -0x5be8[r6],r6
ram:0006dba0  mov 0x1,r7
ram:0006dba2  jarl 0x0002e1c2,lp
ram:0006dba6  mov 0xce9a2,r6
ram:0006dbac  jarl 0x0002e21e,lp
ram:0006dbb0  LAB_ram_0006dbb0: mov r29,r16
ram:0006dbb2  mov r16,r11
ram:0006dbb4  zxb r11
ram:0006dbb6  mov r11,r10
ram:0006dbb8  ld.w 0x4[sp],lp
ram:0006dbbc  ld.w 0x0[sp],r29
ram:0006dbc0  add 0x8,sp
ram:0006dbc2  jmp [lp]
*/
