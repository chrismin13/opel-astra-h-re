// FUN_ram_0009ed04 @ ram:0009ed04  (364 bytes)

void FUN_ram_0009ed04(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  char local_c;
  byte bStack_b;
  char cStack_a;
  char cStack_9;
  
  FUN_ram_0002922e(&cStack_a,&local_c);
  FUN_ram_000292d6(&cStack_9,&bStack_b);
  iVar1 = FUN_ram_00097636();
  uVar2 = FUN_ram_0002ec72(*(undefined4 *)(iVar1 + 0x5c));
  FUN_ram_0002ed06(uVar2,8);
  log_printf("SettingsDB: Incoming personalization frame [Cmd 0x%x, Key 0x%x]",local_c,bStack_b);
  *(undefined1 *)(param_1 + 0x29) = 1;
  if ((((cStack_a == '\0') && (cStack_9 == '\0')) && (bStack_b < 6)) && (local_c != '\0')) {
    if (*(byte *)(param_1 + 0x2a) != bStack_b) {
      FUN_ram_0009f392(param_1,bStack_b);
    }
    if (local_c == '\x01') {
      iVar1 = FUN_ram_00097636();
      uVar2 = FUN_ram_0002ec72(*(undefined4 *)(iVar1 + 0x5c));
      FUN_ram_0002ed06(uVar2,8);
      log_printf("SettingsDB: Set command");
      if (bStack_b == 0) {
        FUN_ram_0009efe6(param_1);
        FUN_ram_0009f3e6(param_1);
      }
      else {
        FUN_ram_0009ee94(param_1,bStack_b);
      }
    }
    else if (local_c == '\x02') {
      iVar1 = FUN_ram_00097636();
      uVar2 = FUN_ram_0002ec72(*(undefined4 *)(iVar1 + 0x5c));
      FUN_ram_0002ed06(uVar2,8);
      log_printf("SettingsDB: Recall command");
      if (bStack_b == 0) {
        FUN_ram_0009efe6(param_1);
      }
      else {
        FUN_ram_0009eefa(param_1,bStack_b,0);
      }
    }
    else if ((DAT_ram_01002448 == '\0') && (*(char *)(param_1 + 0x2b) != '\0')) {
      FUN_ram_0009efe6(param_1);
      DAT_ram_01002448 = '\x01';
    }
  }
  else {
    iVar1 = FUN_ram_00097636();
    uVar2 = FUN_ram_0002ec72(*(undefined4 *)(iVar1 + 0x5c));
    FUN_ram_0002ed06(uVar2,2);
    log_printf("SettingsDB: Dropped incoming frame");
  }
  return;
}


/* ---- disassembly ----
ram:0009ed04  add -0xc,sp
ram:0009ed06  st.w lp,0x8[sp]
ram:0009ed0a  st.w r29,0x4[sp]
ram:0009ed0e  mov r6,r29
ram:0009ed10  movea 0x2,sp,r6
ram:0009ed14  movea 0x0,sp,r7
ram:0009ed18  jarl 0x0002922e,lp
ram:0009ed1c  movea 0x3,sp,r6
ram:0009ed20  movea 0x1,sp,r7
ram:0009ed24  jarl 0x000292d6,lp
ram:0009ed28  jarl 0x00097636,lp
ram:0009ed2c  ld.w 0x5c[r10],r6
ram:0009ed30  jarl 0x0002ec72,lp
ram:0009ed34  mov r10,r6
ram:0009ed36  mov 0x8,r7
ram:0009ed38  jarl 0x0002ed06,lp
ram:0009ed3c  ld.bu 0x0[sp],r17
ram:0009ed40  mov r17,r7
ram:0009ed42  ld.bu 0x1[sp],r16
ram:0009ed46  mov r16,r8
ram:0009ed48  mov 0xda2c8,r6
ram:0009ed4e  jarl 0x0002ed62,lp
ram:0009ed52  mov 0x1,r15
ram:0009ed54  st.b r15,0x29[r29]
ram:0009ed58  ld.bu 0x2[sp],r14
ram:0009ed5c  cmp r0,r14
ram:0009ed5e  bne 0x0009ed78
ram:0009ed60  ld.bu 0x3[sp],r13
ram:0009ed64  cmp r0,r13
ram:0009ed66  bne 0x0009ed78
ram:0009ed68  ld.bu 0x1[sp],r12
ram:0009ed6c  cmp 0x5,r12
ram:0009ed6e  bh 0x0009ed78
ram:0009ed70  ld.bu 0x0[sp],r11
ram:0009ed74  cmp r0,r11
ram:0009ed76  bne 0x0009ed98
ram:0009ed78  LAB_ram_0009ed78: jarl 0x00097636,lp
ram:0009ed7c  ld.w 0x5c[r10],r6
ram:0009ed80  jarl 0x0002ec72,lp
ram:0009ed84  mov r10,r6
ram:0009ed86  mov 0x2,r7
ram:0009ed88  jarl 0x0002ed06,lp
ram:0009ed8c  mov 0xda320,r6
ram:0009ed92  jarl 0x0002ed62,lp
ram:0009ed96  br 0x0009ee64
ram:0009ed98  LAB_ram_0009ed98: ld.bu 0x2a[r29],r10
ram:0009ed9c  ld.bu 0x1[sp],r17
ram:0009eda0  cmp r17,r10
ram:0009eda2  be 0x0009edb0
ram:0009eda4  mov r29,r6
ram:0009eda6  ld.bu 0x1[sp],r16
ram:0009edaa  mov r16,r7
ram:0009edac  jarl 0x0009f392,lp
ram:0009edb0  LAB_ram_0009edb0: ld.bu 0x0[sp],r15
ram:0009edb4  cmp 0x1,r15
ram:0009edb6  bne 0x0009edfa
ram:0009edb8  jarl 0x00097636,lp
ram:0009edbc  ld.w 0x5c[r10],r6
ram:0009edc0  jarl 0x0002ec72,lp
ram:0009edc4  mov r10,r6
ram:0009edc6  mov 0x8,r7
ram:0009edc8  jarl 0x0002ed06,lp
ram:0009edcc  mov 0xda308,r6
ram:0009edd2  jarl 0x0002ed62,lp
ram:0009edd6  ld.bu 0x1[sp],r14
ram:0009edda  cmp r0,r14
ram:0009eddc  be 0x0009edec
ram:0009edde  mov r29,r6
ram:0009ede0  ld.bu 0x1[sp],r13
ram:0009ede4  mov r13,r7
ram:0009ede6  jarl 0x0009ee94,lp
ram:0009edea  br 0x0009ee64
ram:0009edec  LAB_ram_0009edec: mov r29,r6
ram:0009edee  jarl 0x0009efe6,lp
ram:0009edf2  mov r29,r6
ram:0009edf4  jarl 0x0009f3e6,lp
ram:0009edf8  br 0x0009ee64
ram:0009edfa  LAB_ram_0009edfa: ld.bu 0x0[sp],r12
ram:0009edfe  cmp 0x2,r12
ram:0009ee00  bne 0x0009ee40
ram:0009ee02  jarl 0x00097636,lp
ram:0009ee06  ld.w 0x5c[r10],r6
ram:0009ee0a  jarl 0x0002ec72,lp
ram:0009ee0e  mov r10,r6
ram:0009ee10  mov 0x8,r7
ram:0009ee12  jarl 0x0002ed06,lp
ram:0009ee16  mov 0xda344,r6
ram:0009ee1c  jarl 0x0002ed62,lp
ram:0009ee20  ld.bu 0x1[sp],r11
ram:0009ee24  cmp r0,r11
ram:0009ee26  be 0x0009ee38
ram:0009ee28  mov r29,r6
ram:0009ee2a  ld.bu 0x1[sp],r10
ram:0009ee2e  mov r10,r7
ram:0009ee30  mov 0x0,r8
ram:0009ee32  jarl 0x0009eefa,lp
ram:0009ee36  br 0x0009ee64
ram:0009ee38  LAB_ram_0009ee38: mov r29,r6
ram:0009ee3a  jarl 0x0009efe6,lp
ram:0009ee3e  br 0x0009ee64
ram:0009ee40  LAB_ram_0009ee40: movhi 0x100,r0,r17
ram:0009ee44  ld.bu 0x2448[r17],r17
ram:0009ee48  cmp r0,r17
ram:0009ee4a  bne 0x0009ee64
ram:0009ee4c  ld.bu 0x2b[r29],r16
ram:0009ee50  cmp r0,r16
ram:0009ee52  be 0x0009ee64
ram:0009ee54  mov r29,r6
ram:0009ee56  jarl 0x0009efe6,lp
ram:0009ee5a  mov 0x1,r19
ram:0009ee5c  movhi 0x100,r0,r1
ram:0009ee60  st.b r19,0x2448[r1]
ram:0009ee64  LAB_ram_0009ee64: ld.w 0x8[sp],lp
ram:0009ee68  ld.w 0x4[sp],r29
ram:0009ee6c  add 0xc,sp
ram:0009ee6e  jmp [lp]
*/
