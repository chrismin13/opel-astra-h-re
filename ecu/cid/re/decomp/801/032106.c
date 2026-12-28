// shell_cmd_checkctrl @ ram:00032106  (300 bytes)

/* Command CheckCtrl id 0/1: simulates a check control warning */

bool shell_cmd_checkctrl(uint param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int iVar2;
  bool bVar3;
  
  bVar3 = false;
  uVar1 = atoi(&DAT_ram_010d5647);
  if (param_1 < 3) {
    if (param_1 == 0) {
      shell_print("CheckCtrl: CheckCtrl [CANsignal: cc_id] [value]\r\n");
      shell_print("Simulate a CAN signal to activate/deactivate a check control popup \r\n");
      shell_print("CANsignal = CC_ID of CAN signal (CC_ID between 1 and 46) \r\n");
      shell_print("value = [0/1]: 0 indicates ok and 1 indicates error \r\n");
      bVar3 = true;
    }
    else if (param_1 == 2) {
      strcpy(param_2,&DAT_ram_000c05dc);
      bVar3 = true;
    }
  }
  else if (param_1 < 4) {
    strcpy(param_2,"CheckCtrl");
    bVar3 = true;
  }
  else if (param_1 == 4) {
    iVar2 = strcmp(param_2,"checkctrl");
    bVar3 = iVar2 == 0;
  }
  else if (param_1 == 5) {
    iVar2 = strcmp(&DAT_ram_010d5697,&DAT_ram_000c05d8);
    if (iVar2 == 0) {
      CFuCC_SetOverride(uVar1,1);
    }
    else {
      iVar2 = strcmp(&DAT_ram_010d5697,&DAT_ram_000c05da);
      if (iVar2 == 0) {
        CFuCC_SetOverride(uVar1,0);
      }
    }
    bVar3 = true;
  }
  return bVar3;
}


/* ---- disassembly ----
ram:00032106  addi -0x14,sp,sp
ram:0003210a  st.w lp,0x10[sp]
ram:0003210e  st.w r26,0xc[sp]
ram:00032112  st.w r27,0x8[sp]
ram:00032116  st.w r28,0x4[sp]
ram:0003211a  st.w r29,0x0[sp]
ram:0003211e  mov r6,r26
ram:00032120  mov r7,r28
ram:00032122  mov 0x0,r29
ram:00032124  mov 0x10d55f7,r16
ram:0003212a  addi 0x50,r16,r17
ram:0003212e  mov r17,r6
ram:00032130  jarl 0x000b97d4,lp
ram:00032134  mov r10,r11
ram:00032136  sxb r11
ram:00032138  mov r11,r27
ram:0003213a  mov r26,r11
ram:0003213c  cmp 0x3,r11
ram:0003213e  bnc 0x0003214a
ram:00032140  cmp r0,r11
ram:00032142  be 0x0003218e
ram:00032144  cmp 0x2,r11
ram:00032146  be 0x0003217e
ram:00032148  br 0x00032210
ram:0003214a  LAB_ram_0003214a: cmp 0x4,r11
ram:0003214c  bc 0x00032156
ram:0003214e  be 0x00032166
ram:00032150  cmp 0x5,r11
ram:00032152  be 0x000321ba
ram:00032154  br 0x00032210
ram:00032156  LAB_ram_00032156: mov r28,r6
ram:00032158  mov 0xc061c,r7
ram:0003215e  jarl 0x000b8f26,lp
ram:00032162  mov 0x1,r29
ram:00032164  br 0x00032210
ram:00032166  LAB_ram_00032166: mov r28,r6
ram:00032168  mov 0xc0628,r7
ram:0003216e  jarl 0x000b8f3a,lp
ram:00032172  mov r10,r11
ram:00032174  cmp r0,r11
ram:00032176  setfe r11
ram:0003217a  mov r11,r29
ram:0003217c  br 0x00032210
ram:0003217e  LAB_ram_0003217e: mov r28,r6
ram:00032180  mov 0xc05dc,r7
ram:00032186  jarl 0x000b8f26,lp
ram:0003218a  mov 0x1,r29
ram:0003218c  br 0x00032210
ram:0003218e  LAB_ram_0003218e: mov 0xc0634,r6
ram:00032194  jarl 0x0002e752,lp
ram:00032198  mov 0xc06a0,r6
ram:0003219e  jarl 0x0002e752,lp
ram:000321a2  mov 0xc05e0,r6
ram:000321a8  jarl 0x0002e752,lp
ram:000321ac  mov 0xc0668,r6
ram:000321b2  jarl 0x0002e752,lp
ram:000321b6  mov 0x1,r29
ram:000321b8  br 0x00032210
ram:000321ba  LAB_ram_000321ba: mov 0x10d55f7,r14
ram:000321c0  addi 0xa0,r14,r15
ram:000321c4  mov r15,r6
ram:000321c6  mov 0xc05d8,r7
ram:000321cc  jarl 0x000b8f3a,lp
ram:000321d0  cmp r0,r10
ram:000321d2  bne 0x000321e4
ram:000321d4  mov r27,r13
ram:000321d6  zxb r13
ram:000321d8  mov r13,r12
ram:000321da  mov r12,r6
ram:000321dc  mov 0x1,r7
ram:000321de  jarl 0x0008901e,lp
ram:000321e2  br 0x0003220e
ram:000321e4  LAB_ram_000321e4: mov 0x10d55f7,r10
ram:000321ea  addi 0xa0,r10,r11
ram:000321ee  mov r11,r6
ram:000321f0  mov 0xc05da,r7
ram:000321f6  jarl 0x000b8f3a,lp
ram:000321fa  mov r10,r11
ram:000321fc  cmp r0,r11
ram:000321fe  bne 0x0003220e
ram:00032200  mov r27,r17
ram:00032202  zxb r17
ram:00032204  mov r17,r16
ram:00032206  mov r16,r6
ram:00032208  mov 0x0,r7
ram:0003220a  jarl 0x0008901e,lp
ram:0003220e  LAB_ram_0003220e: mov 0x1,r29
ram:00032210  LAB_ram_00032210: mov r29,r15
ram:00032212  mov r15,r11
ram:00032214  zxb r11
ram:00032216  mov r11,r10
ram:00032218  ld.w 0x10[sp],lp
ram:0003221c  ld.w 0x0[sp],r29
ram:00032220  ld.w 0x4[sp],r28
ram:00032224  ld.w 0x8[sp],r27
ram:00032228  ld.w 0xc[sp],r26
ram:0003222c  addi 0x14,sp,sp
ram:00032230  jmp [lp]
*/
