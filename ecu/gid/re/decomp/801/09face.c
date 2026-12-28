// FUN_ram_0009face @ ram:0009face  (364 bytes)

void FUN_ram_0009face(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  char local_c;
  byte bStack_b;
  char cStack_a;
  char cStack_9;
  
  FUN_ram_00029266(&cStack_a,&local_c);
  FUN_ram_0002930e(&cStack_9,&bStack_b);
  iVar1 = FUN_ram_00098400();
  uVar2 = FUN_ram_0002e9d0(*(undefined4 *)(iVar1 + 0x5c));
  FUN_ram_0002ea64(uVar2,8);
  log_printf("SettingsDB: Incoming personalization frame [Cmd 0x%x, Key 0x%x]",local_c,bStack_b);
  *(undefined1 *)(param_1 + 0x29) = 1;
  if ((((cStack_a == '\0') && (cStack_9 == '\0')) && (bStack_b < 6)) && (local_c != '\0')) {
    if (*(byte *)(param_1 + 0x2a) != bStack_b) {
      FUN_ram_000a015c(param_1,bStack_b);
    }
    if (local_c == '\x01') {
      iVar1 = FUN_ram_00098400();
      uVar2 = FUN_ram_0002e9d0(*(undefined4 *)(iVar1 + 0x5c));
      FUN_ram_0002ea64(uVar2,8);
      log_printf("SettingsDB: Set command");
      if (bStack_b == 0) {
        FUN_ram_0009fdb0(param_1);
        FUN_ram_000a01b0(param_1);
      }
      else {
        FUN_ram_0009fc5e(param_1,bStack_b);
      }
    }
    else if (local_c == '\x02') {
      iVar1 = FUN_ram_00098400();
      uVar2 = FUN_ram_0002e9d0(*(undefined4 *)(iVar1 + 0x5c));
      FUN_ram_0002ea64(uVar2,8);
      log_printf("SettingsDB: Recall command");
      if (bStack_b == 0) {
        FUN_ram_0009fdb0(param_1);
      }
      else {
        FUN_ram_0009fcc4(param_1,bStack_b,0);
      }
    }
    else if ((DAT_ram_0100244c == '\0') && (*(char *)(param_1 + 0x2b) != '\0')) {
      FUN_ram_0009fdb0(param_1);
      DAT_ram_0100244c = '\x01';
    }
  }
  else {
    iVar1 = FUN_ram_00098400();
    uVar2 = FUN_ram_0002e9d0(*(undefined4 *)(iVar1 + 0x5c));
    FUN_ram_0002ea64(uVar2,2);
    log_printf("SettingsDB: Dropped incoming frame");
  }
  return;
}


/* ---- disassembly ----
ram:0009face  add -0xc,sp
ram:0009fad0  st.w lp,0x8[sp]
ram:0009fad4  st.w r29,0x4[sp]
ram:0009fad8  mov r6,r29
ram:0009fada  movea 0x2,sp,r6
ram:0009fade  movea 0x0,sp,r7
ram:0009fae2  jarl 0x00029266,lp
ram:0009fae6  movea 0x3,sp,r6
ram:0009faea  movea 0x1,sp,r7
ram:0009faee  jarl 0x0002930e,lp
ram:0009faf2  jarl 0x00098400,lp
ram:0009faf6  ld.w 0x5c[r10],r6
ram:0009fafa  jarl 0x0002e9d0,lp
ram:0009fafe  mov r10,r6
ram:0009fb00  mov 0x8,r7
ram:0009fb02  jarl 0x0002ea64,lp
ram:0009fb06  ld.bu 0x0[sp],r17
ram:0009fb0a  mov r17,r7
ram:0009fb0c  ld.bu 0x1[sp],r16
ram:0009fb10  mov r16,r8
ram:0009fb12  mov 0xdb540,r6
ram:0009fb18  jarl 0x0002eac0,lp
ram:0009fb1c  mov 0x1,r15
ram:0009fb1e  st.b r15,0x29[r29]
ram:0009fb22  ld.bu 0x2[sp],r14
ram:0009fb26  cmp r0,r14
ram:0009fb28  bne 0x0009fb42
ram:0009fb2a  ld.bu 0x3[sp],r13
ram:0009fb2e  cmp r0,r13
ram:0009fb30  bne 0x0009fb42
ram:0009fb32  ld.bu 0x1[sp],r12
ram:0009fb36  cmp 0x5,r12
ram:0009fb38  bh 0x0009fb42
ram:0009fb3a  ld.bu 0x0[sp],r11
ram:0009fb3e  cmp r0,r11
ram:0009fb40  bne 0x0009fb62
ram:0009fb42  LAB_ram_0009fb42: jarl 0x00098400,lp
ram:0009fb46  ld.w 0x5c[r10],r6
ram:0009fb4a  jarl 0x0002e9d0,lp
ram:0009fb4e  mov r10,r6
ram:0009fb50  mov 0x2,r7
ram:0009fb52  jarl 0x0002ea64,lp
ram:0009fb56  mov 0xdb598,r6
ram:0009fb5c  jarl 0x0002eac0,lp
ram:0009fb60  br 0x0009fc2e
ram:0009fb62  LAB_ram_0009fb62: ld.bu 0x2a[r29],r10
ram:0009fb66  ld.bu 0x1[sp],r17
ram:0009fb6a  cmp r17,r10
ram:0009fb6c  be 0x0009fb7a
ram:0009fb6e  mov r29,r6
ram:0009fb70  ld.bu 0x1[sp],r16
ram:0009fb74  mov r16,r7
ram:0009fb76  jarl 0x000a015c,lp
ram:0009fb7a  LAB_ram_0009fb7a: ld.bu 0x0[sp],r15
ram:0009fb7e  cmp 0x1,r15
ram:0009fb80  bne 0x0009fbc4
ram:0009fb82  jarl 0x00098400,lp
ram:0009fb86  ld.w 0x5c[r10],r6
ram:0009fb8a  jarl 0x0002e9d0,lp
ram:0009fb8e  mov r10,r6
ram:0009fb90  mov 0x8,r7
ram:0009fb92  jarl 0x0002ea64,lp
ram:0009fb96  mov 0xdb580,r6
ram:0009fb9c  jarl 0x0002eac0,lp
ram:0009fba0  ld.bu 0x1[sp],r14
ram:0009fba4  cmp r0,r14
ram:0009fba6  be 0x0009fbb6
ram:0009fba8  mov r29,r6
ram:0009fbaa  ld.bu 0x1[sp],r13
ram:0009fbae  mov r13,r7
ram:0009fbb0  jarl 0x0009fc5e,lp
ram:0009fbb4  br 0x0009fc2e
ram:0009fbb6  LAB_ram_0009fbb6: mov r29,r6
ram:0009fbb8  jarl 0x0009fdb0,lp
ram:0009fbbc  mov r29,r6
ram:0009fbbe  jarl 0x000a01b0,lp
ram:0009fbc2  br 0x0009fc2e
ram:0009fbc4  LAB_ram_0009fbc4: ld.bu 0x0[sp],r12
ram:0009fbc8  cmp 0x2,r12
ram:0009fbca  bne 0x0009fc0a
ram:0009fbcc  jarl 0x00098400,lp
ram:0009fbd0  ld.w 0x5c[r10],r6
ram:0009fbd4  jarl 0x0002e9d0,lp
ram:0009fbd8  mov r10,r6
ram:0009fbda  mov 0x8,r7
ram:0009fbdc  jarl 0x0002ea64,lp
ram:0009fbe0  mov 0xdb5bc,r6
ram:0009fbe6  jarl 0x0002eac0,lp
ram:0009fbea  ld.bu 0x1[sp],r11
ram:0009fbee  cmp r0,r11
ram:0009fbf0  be 0x0009fc02
ram:0009fbf2  mov r29,r6
ram:0009fbf4  ld.bu 0x1[sp],r10
ram:0009fbf8  mov r10,r7
ram:0009fbfa  mov 0x0,r8
ram:0009fbfc  jarl 0x0009fcc4,lp
ram:0009fc00  br 0x0009fc2e
ram:0009fc02  LAB_ram_0009fc02: mov r29,r6
ram:0009fc04  jarl 0x0009fdb0,lp
ram:0009fc08  br 0x0009fc2e
ram:0009fc0a  LAB_ram_0009fc0a: movhi 0x100,r0,r17
ram:0009fc0e  ld.bu 0x244c[r17],r17
ram:0009fc12  cmp r0,r17
ram:0009fc14  bne 0x0009fc2e
ram:0009fc16  ld.bu 0x2b[r29],r16
ram:0009fc1a  cmp r0,r16
ram:0009fc1c  be 0x0009fc2e
ram:0009fc1e  mov r29,r6
ram:0009fc20  jarl 0x0009fdb0,lp
ram:0009fc24  mov 0x1,r19
ram:0009fc26  movhi 0x100,r0,r1
ram:0009fc2a  st.b r19,0x244c[r1]
ram:0009fc2e  LAB_ram_0009fc2e: ld.w 0x8[sp],lp
ram:0009fc32  ld.w 0x4[sp],r29
ram:0009fc36  add 0xc,sp
ram:0009fc38  jmp [lp]
*/
