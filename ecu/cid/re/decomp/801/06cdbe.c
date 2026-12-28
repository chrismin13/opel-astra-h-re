// furucomm_on_message @ ram:0006cdbe  (150 bytes)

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
ram:0006cdbe  add -0x8,sp
ram:0006cdc0  st.w lp,0x4[sp]
ram:0006cdc4  mov r7,r11
ram:0006cdc6  mov r6,r10
ram:0006cdc8  movea 0x7f,r0,r18
ram:0006cdcc  cmp r18,r10
ram:0006cdce  bnc 0x0006cde4
ram:0006cdd0  movea 0x7c,r0,r18
ram:0006cdd4  cmp r18,r10
ram:0006cdd6  bc 0x0006ce4c
ram:0006cdd8  be 0x0006cdf8
ram:0006cdda  movea 0x7e,r0,r18
ram:0006cdde  cmp r18,r10
ram:0006cde0  bc 0x0006ce0e
ram:0006cde2  br 0x0006ce26
ram:0006cde4  LAB_ram_0006cde4: movea 0x80,r0,r18
ram:0006cde8  cmp r18,r10
ram:0006cdea  bc 0x0006ce3c
ram:0006cdec  be 0x0006ce42
ram:0006cdee  movea 0x81,r0,r18
ram:0006cdf2  cmp r18,r10
ram:0006cdf4  be 0x0006ce48
ram:0006cdf6  br 0x0006ce4c
ram:0006cdf8  LAB_ram_0006cdf8: movea 0x0,sp,r6
ram:0006cdfc  mov r11,r7
ram:0006cdfe  mov 0x4,r8
ram:0006ce00  jarl 0x000aacf8,lp
ram:0006ce04  ld.w 0x0[sp],r6
ram:0006ce08  jarl 0x0006db94,lp
ram:0006ce0c  br 0x0006ce4c
ram:0006ce0e  LAB_ram_0006ce0e: jarl 0x0006dde6,lp
ram:0006ce12  jarl 0x0006de66,lp
ram:0006ce16  cmp r0,r10
ram:0006ce18  bne 0x0006ce4c
ram:0006ce1a  jarl 0x0006dd68,lp
ram:0006ce1e  mov r10,r6
ram:0006ce20  jarl 0x0006dc9c,lp
ram:0006ce24  br 0x0006ce4c
ram:0006ce26  LAB_ram_0006ce26: movea 0x0,sp,r6
ram:0006ce2a  mov r11,r7
ram:0006ce2c  mov 0x4,r8
ram:0006ce2e  jarl 0x000aacf8,lp
ram:0006ce32  ld.w 0x0[sp],r6
ram:0006ce36  jarl 0x0006e488,lp
ram:0006ce3a  br 0x0006ce4c
ram:0006ce3c  LAB_ram_0006ce3c: jarl 0x0006e628,lp
ram:0006ce40  br 0x0006ce4c
ram:0006ce42  LAB_ram_0006ce42: jarl 0x0006e764,lp
ram:0006ce46  br 0x0006ce4c
ram:0006ce48  LAB_ram_0006ce48: jarl 0x0006e8a0,lp
ram:0006ce4c  LAB_ram_0006ce4c: ld.w 0x4[sp],lp
ram:0006ce50  add 0x8,sp
ram:0006ce52  jmp [lp]
*/
