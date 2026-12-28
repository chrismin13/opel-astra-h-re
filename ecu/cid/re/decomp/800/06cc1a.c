// furucomm_on_message @ ram:0006cc1a  (150 bytes)

/* Task 15: messages 0x7C-0x81 */

void furucomm_on_message(uint param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_8;
  
  if (param_1 < 0x7f) {
    if (0x7b < param_1) {
      if (param_1 == 0x7c) {
        memcpy(&local_8,param_2,4);
        FuRuCom_OnTpWod(local_8);
      }
      else if (param_1 < 0x7e) {
        FuRuCom_QueueAdvance();
        iVar1 = FuRuCom_IsQueueEmpty();
        if (iVar1 == 0) {
          uVar2 = FuRuCom_QueueHead();
          FuRuCom_SendQueuedResponse(uVar2);
        }
      }
      else {
        memcpy(&local_8,param_2,4);
        FuRuCom_OnFudeReceivedMsg(local_8);
      }
    }
  }
  else if (param_1 < 0x80) {
    FuRuCom_FudeSentNode1();
  }
  else if (param_1 == 0x80) {
    FuRuCom_FudeSentNode7();
  }
  else if (param_1 == 0x81) {
    FuRuCom_FudeSentNode8();
  }
  return;
}


/* ---- disassembly ----
ram:0006cc1a  add -0x8,sp
ram:0006cc1c  st.w lp,0x4[sp]
ram:0006cc20  mov r7,r11
ram:0006cc22  mov r6,r10
ram:0006cc24  movea 0x7f,r0,r18
ram:0006cc28  cmp r18,r10
ram:0006cc2a  bnc 0x0006cc40
ram:0006cc2c  movea 0x7c,r0,r18
ram:0006cc30  cmp r18,r10
ram:0006cc32  bc 0x0006cca8
ram:0006cc34  be 0x0006cc54
ram:0006cc36  movea 0x7e,r0,r18
ram:0006cc3a  cmp r18,r10
ram:0006cc3c  bc 0x0006cc6a
ram:0006cc3e  br 0x0006cc82
ram:0006cc40  LAB_ram_0006cc40: movea 0x80,r0,r18
ram:0006cc44  cmp r18,r10
ram:0006cc46  bc 0x0006cc98
ram:0006cc48  be 0x0006cc9e
ram:0006cc4a  movea 0x81,r0,r18
ram:0006cc4e  cmp r18,r10
ram:0006cc50  be 0x0006cca4
ram:0006cc52  br 0x0006cca8
ram:0006cc54  LAB_ram_0006cc54: movea 0x0,sp,r6
ram:0006cc58  mov r11,r7
ram:0006cc5a  mov 0x4,r8
ram:0006cc5c  jarl 0x000a9e48,lp
ram:0006cc60  ld.w 0x0[sp],r6
ram:0006cc64  jarl 0x0006d9f0,lp
ram:0006cc68  br 0x0006cca8
ram:0006cc6a  LAB_ram_0006cc6a: jarl 0x0006dc42,lp
ram:0006cc6e  jarl 0x0006dcc2,lp
ram:0006cc72  cmp r0,r10
ram:0006cc74  bne 0x0006cca8
ram:0006cc76  jarl 0x0006dbc4,lp
ram:0006cc7a  mov r10,r6
ram:0006cc7c  jarl 0x0006daf8,lp
ram:0006cc80  br 0x0006cca8
ram:0006cc82  LAB_ram_0006cc82: movea 0x0,sp,r6
ram:0006cc86  mov r11,r7
ram:0006cc88  mov 0x4,r8
ram:0006cc8a  jarl 0x000a9e48,lp
ram:0006cc8e  ld.w 0x0[sp],r6
ram:0006cc92  jarl 0x0006e2e4,lp
ram:0006cc96  br 0x0006cca8
ram:0006cc98  LAB_ram_0006cc98: jarl 0x0006e484,lp
ram:0006cc9c  br 0x0006cca8
ram:0006cc9e  LAB_ram_0006cc9e: jarl 0x0006e5c0,lp
ram:0006cca2  br 0x0006cca8
ram:0006cca4  LAB_ram_0006cca4: jarl 0x0006e6fc,lp
ram:0006cca8  LAB_ram_0006cca8: ld.w 0x4[sp],lp
ram:0006ccac  add 0x8,sp
ram:0006ccae  jmp [lp]
*/
