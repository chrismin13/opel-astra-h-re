// shell_cmd_checkctrl @ ram:000320f4  (300 bytes)

/* Command CheckCtrl id 0/1: simulates a check control warning */

bool shell_cmd_checkctrl(uint param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int iVar2;
  bool bVar3;
  
  bVar3 = false;
  uVar1 = atoi(&DAT_ram_010d4d1f);
  if (param_1 < 3) {
    if (param_1 == 0) {
      shell_print("CheckCtrl: CheckCtrl [CANsignal: cc_id] [value]\r\n");
      shell_print("Simulate a CAN signal to activate/deactivate a check control popup \r\n");
      shell_print("CANsignal = CC_ID of CAN signal (CC_ID between 1 and 46) \r\n");
      shell_print("value = [0/1]: 0 indicates ok and 1 indicates error \r\n");
      bVar3 = true;
    }
    else if (param_1 == 2) {
      strcpy(param_2,&DAT_ram_000bf710);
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
    iVar2 = strcmp(&DAT_ram_010d4d6f,&DAT_ram_000bf70c);
    if (iVar2 == 0) {
      CFuCC_SetOverride(uVar1,1);
    }
    else {
      iVar2 = strcmp(&DAT_ram_010d4d6f,&DAT_ram_000bf70e);
      if (iVar2 == 0) {
        CFuCC_SetOverride(uVar1,0);
      }
    }
    bVar3 = true;
  }
  return bVar3;
}


/* ---- disassembly ----
ram:000320f4  addi -0x14,sp,sp
ram:000320f8  st.w lp,0x10[sp]
ram:000320fc  st.w r26,0xc[sp]
ram:00032100  st.w r27,0x8[sp]
ram:00032104  st.w r28,0x4[sp]
ram:00032108  st.w r29,0x0[sp]
ram:0003210c  mov r6,r26
ram:0003210e  mov r7,r28
ram:00032110  mov 0x0,r29
ram:00032112  mov 0x10d4ccf,r16
ram:00032118  addi 0x50,r16,r17
ram:0003211c  mov r17,r6
ram:0003211e  jarl 0x000b8924,lp
ram:00032122  mov r10,r11
ram:00032124  sxb r11
ram:00032126  mov r11,r27
ram:00032128  mov r26,r11
ram:0003212a  cmp 0x3,r11
ram:0003212c  bnc 0x00032138
ram:0003212e  cmp r0,r11
ram:00032130  be 0x0003217c
ram:00032132  cmp 0x2,r11
ram:00032134  be 0x0003216c
ram:00032136  br 0x000321fe
ram:00032138  LAB_ram_00032138: cmp 0x4,r11
ram:0003213a  bc 0x00032144
ram:0003213c  be 0x00032154
ram:0003213e  cmp 0x5,r11
ram:00032140  be 0x000321a8
ram:00032142  br 0x000321fe
ram:00032144  LAB_ram_00032144: mov r28,r6
ram:00032146  mov 0xbf750,r7
ram:0003214c  jarl 0x000b8076,lp
ram:00032150  mov 0x1,r29
ram:00032152  br 0x000321fe
ram:00032154  LAB_ram_00032154: mov r28,r6
ram:00032156  mov 0xbf75c,r7
ram:0003215c  jarl 0x000b808a,lp
ram:00032160  mov r10,r11
ram:00032162  cmp r0,r11
ram:00032164  setfe r11
ram:00032168  mov r11,r29
ram:0003216a  br 0x000321fe
ram:0003216c  LAB_ram_0003216c: mov r28,r6
ram:0003216e  mov 0xbf710,r7
ram:00032174  jarl 0x000b8076,lp
ram:00032178  mov 0x1,r29
ram:0003217a  br 0x000321fe
ram:0003217c  LAB_ram_0003217c: mov 0xbf768,r6
ram:00032182  jarl 0x0002e740,lp
ram:00032186  mov 0xbf7d4,r6
ram:0003218c  jarl 0x0002e740,lp
ram:00032190  mov 0xbf714,r6
ram:00032196  jarl 0x0002e740,lp
ram:0003219a  mov 0xbf79c,r6
ram:000321a0  jarl 0x0002e740,lp
ram:000321a4  mov 0x1,r29
ram:000321a6  br 0x000321fe
ram:000321a8  LAB_ram_000321a8: mov 0x10d4ccf,r14
ram:000321ae  addi 0xa0,r14,r15
ram:000321b2  mov r15,r6
ram:000321b4  mov 0xbf70c,r7
ram:000321ba  jarl 0x000b808a,lp
ram:000321be  cmp r0,r10
ram:000321c0  bne 0x000321d2
ram:000321c2  mov r27,r13
ram:000321c4  zxb r13
ram:000321c6  mov r13,r12
ram:000321c8  mov r12,r6
ram:000321ca  mov 0x1,r7
ram:000321cc  jarl 0x00088570,lp
ram:000321d0  br 0x000321fc
ram:000321d2  LAB_ram_000321d2: mov 0x10d4ccf,r10
ram:000321d8  addi 0xa0,r10,r11
ram:000321dc  mov r11,r6
ram:000321de  mov 0xbf70e,r7
ram:000321e4  jarl 0x000b808a,lp
ram:000321e8  mov r10,r11
ram:000321ea  cmp r0,r11
ram:000321ec  bne 0x000321fc
ram:000321ee  mov r27,r17
ram:000321f0  zxb r17
ram:000321f2  mov r17,r16
ram:000321f4  mov r16,r6
ram:000321f6  mov 0x0,r7
ram:000321f8  jarl 0x00088570,lp
ram:000321fc  LAB_ram_000321fc: mov 0x1,r29
ram:000321fe  LAB_ram_000321fe: mov r29,r15
ram:00032200  mov r15,r11
ram:00032202  zxb r11
ram:00032204  mov r11,r10
ram:00032206  ld.w 0x10[sp],lp
ram:0003220a  ld.w 0x0[sp],r29
ram:0003220e  ld.w 0x4[sp],r28
ram:00032212  ld.w 0x8[sp],r27
ram:00032216  ld.w 0xc[sp],r26
ram:0003221a  addi 0x14,sp,sp
ram:0003221e  jmp [lp]
*/
