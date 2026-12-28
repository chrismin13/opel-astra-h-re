// FuRuCom_SendQueuedResponse @ ram:0006dc9c  (204 bytes)

/* Sends queue entry n (7 bytes) to node 1, 7 or 8 */

undefined4 FuRuCom_SendQueuedResponse(uint param_1)

{
  short sVar1;
  undefined4 uVar2;
  
  param_1 = param_1 & 0xffff;
  uVar2 = 0;
  if (param_1 != 0x20) {
    sVar1 = *(short *)(&DAT_ram_010aa638 + param_1 * 0x20);
    if (sVar1 == 1) {
      tp_send(&DAT_ram_01100eb4,&DAT_ram_010aa640 + param_1 * 0x10);
      uVar2 = 1;
    }
    else if (sVar1 == 7) {
      tp_send(&DAT_ram_01100ef0,&DAT_ram_010aa640 + param_1 * 0x10);
      uVar2 = 1;
    }
    else if (sVar1 == 8) {
      tp_send(&DAT_ram_01100f2c,&DAT_ram_010aa640 + param_1 * 0x10);
      uVar2 = 1;
    }
    else {
      log_begin_module(DAT_ram_010aa544,1);
      log_printf("Unknown node ID\n");
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0006dc9c  add -0x8,sp
ram:0006dc9e  st.w lp,0x4[sp]
ram:0006dca2  st.w r29,0x0[sp]
ram:0006dca6  mov r6,r10
ram:0006dca8  zxh r10
ram:0006dcaa  mov 0x0,r29
ram:0006dcac  mov r10,r17
ram:0006dcae  addi -0x20,r17,r0
ram:0006dcb2  be 0x0006dd54
ram:0006dcb4  mov r10,r15
ram:0006dcb6  shl 0x5,r15
ram:0006dcb8  mov r15,r16
ram:0006dcba  mov 0x10aa638,r13
ram:0006dcc0  mov r16,r14
ram:0006dcc2  add r13,r14
ram:0006dcc4  ld.hu 0x0[r14],r11
ram:0006dcc8  cmp 0x1,r11
ram:0006dcca  be 0x0006dcd6
ram:0006dccc  cmp 0x7,r11
ram:0006dcce  be 0x0006dcf8
ram:0006dcd0  cmp 0x8,r11
ram:0006dcd2  be 0x0006dd1a
ram:0006dcd4  br 0x0006dd3c
ram:0006dcd6  LAB_ram_0006dcd6: mov r10,r11
ram:0006dcd8  shl 0x5,r11
ram:0006dcda  mov r11,r12
ram:0006dcdc  mov 0x10aa638,r17
ram:0006dce2  mov r12,r10
ram:0006dce4  add r17,r10
ram:0006dce6  movea 0x8,r10,r7
ram:0006dcea  mov 0x1100eb4,r6
ram:0006dcf0  jarl 0x00022b06,lp
ram:0006dcf4  mov 0x1,r29
ram:0006dcf6  br 0x0006dd54
ram:0006dcf8  LAB_ram_0006dcf8: mov r10,r15
ram:0006dcfa  shl 0x5,r15
ram:0006dcfc  mov r15,r16
ram:0006dcfe  mov 0x10aa638,r13
ram:0006dd04  mov r16,r14
ram:0006dd06  add r13,r14
ram:0006dd08  movea 0x8,r14,r7
ram:0006dd0c  mov 0x1100ef0,r6
ram:0006dd12  jarl 0x00022b06,lp
ram:0006dd16  mov 0x1,r29
ram:0006dd18  br 0x0006dd54
ram:0006dd1a  LAB_ram_0006dd1a: mov r10,r11
ram:0006dd1c  shl 0x5,r11
ram:0006dd1e  mov r11,r12
ram:0006dd20  mov 0x10aa638,r17
ram:0006dd26  mov r12,r10
ram:0006dd28  add r17,r10
ram:0006dd2a  movea 0x8,r10,r7
ram:0006dd2e  mov 0x1100f2c,r6
ram:0006dd34  jarl 0x00022b06,lp
ram:0006dd38  mov 0x1,r29
ram:0006dd3a  br 0x0006dd54
ram:0006dd3c  LAB_ram_0006dd3c: movhi 0x10b,r0,r6
ram:0006dd40  ld.w -0x5abc[r6],r6
ram:0006dd44  mov 0x1,r7
ram:0006dd46  jarl 0x0002e1d4,lp
ram:0006dd4a  mov 0xcf9c2,r6
ram:0006dd50  jarl 0x0002e230,lp
ram:0006dd54  LAB_ram_0006dd54: mov r29,r16
ram:0006dd56  mov r16,r11
ram:0006dd58  zxb r11
ram:0006dd5a  mov r11,r10
ram:0006dd5c  ld.w 0x4[sp],lp
ram:0006dd60  ld.w 0x0[sp],r29
ram:0006dd64  add 0x8,sp
ram:0006dd66  jmp [lp]
*/
