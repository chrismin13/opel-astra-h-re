// SettingsDB_OnPersonalisation @ ram:0009cf40  (364 bytes)

/* 0x425: command 1 store, 2 recall, for key 0-5 */

void SettingsDB_OnPersonalisation(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  char local_c;
  byte bStack_b;
  char cStack_a;
  char cStack_9;
  
  sig_ls_425_b0_4(&cStack_a,&local_c);
  sig_ls_425_b0_0(&cStack_9,&bStack_b);
  iVar1 = CFuSettings_Instance();
  uVar2 = log_get_module(*(undefined4 *)(iVar1 + 0x5c));
  log_begin_module(uVar2,8);
  log_printf("SettingsDB: Incoming personalization frame [Cmd 0x%x, Key 0x%x]",local_c,bStack_b);
  *(undefined1 *)(param_1 + 0x29) = 1;
  if ((((cStack_a == '\0') && (cStack_9 == '\0')) && (bStack_b < 6)) && (local_c != '\0')) {
    if (*(byte *)(param_1 + 0x2a) != bStack_b) {
      SetLastKnownKey(param_1,bStack_b);
    }
    if (local_c == '\x01') {
      iVar1 = CFuSettings_Instance();
      uVar2 = log_get_module(*(undefined4 *)(iVar1 + 0x5c));
      log_begin_module(uVar2,8);
      log_printf("SettingsDB: Set command");
      if (bStack_b == 0) {
        RetrieveDefaultValues(param_1);
        SettingsDB_EraseAll(param_1);
      }
      else {
        SettingsDB_StorePacked(param_1,bStack_b);
      }
    }
    else if (local_c == '\x02') {
      iVar1 = CFuSettings_Instance();
      uVar2 = log_get_module(*(undefined4 *)(iVar1 + 0x5c));
      log_begin_module(uVar2,8);
      log_printf("SettingsDB: Recall command");
      if (bStack_b == 0) {
        RetrieveDefaultValues(param_1);
      }
      else {
        SettingsDB_LoadPacked(param_1,bStack_b,0);
      }
    }
    else if ((DAT_ram_0108282c == '\0') && (*(char *)(param_1 + 0x2b) != '\0')) {
      RetrieveDefaultValues(param_1);
      DAT_ram_0108282c = '\x01';
    }
  }
  else {
    iVar1 = CFuSettings_Instance();
    uVar2 = log_get_module(*(undefined4 *)(iVar1 + 0x5c));
    log_begin_module(uVar2,2);
    log_printf("SettingsDB: Dropped incoming frame");
  }
  return;
}


/* ---- disassembly ----
ram:0009cf40  add -0xc,sp
ram:0009cf42  st.w lp,0x8[sp]
ram:0009cf46  st.w r29,0x4[sp]
ram:0009cf4a  mov r6,r29
ram:0009cf4c  movea 0x2,sp,r6
ram:0009cf50  movea 0x0,sp,r7
ram:0009cf54  jarl 0x000290c0,lp
ram:0009cf58  movea 0x3,sp,r6
ram:0009cf5c  movea 0x1,sp,r7
ram:0009cf60  jarl 0x00029168,lp
ram:0009cf64  jarl 0x00095a98,lp
ram:0009cf68  ld.w 0x5c[r10],r6
ram:0009cf6c  jarl 0x0002e12e,lp
ram:0009cf70  mov r10,r6
ram:0009cf72  mov 0x8,r7
ram:0009cf74  jarl 0x0002e1c2,lp
ram:0009cf78  ld.bu 0x0[sp],r17
ram:0009cf7c  mov r17,r7
ram:0009cf7e  ld.bu 0x1[sp],r16
ram:0009cf82  mov r16,r8
ram:0009cf84  mov 0xd5c3c,r6
ram:0009cf8a  jarl 0x0002e21e,lp
ram:0009cf8e  mov 0x1,r15
ram:0009cf90  st.b r15,0x29[r29]
ram:0009cf94  ld.bu 0x2[sp],r14
ram:0009cf98  cmp r0,r14
ram:0009cf9a  bne 0x0009cfb4
ram:0009cf9c  ld.bu 0x3[sp],r13
ram:0009cfa0  cmp r0,r13
ram:0009cfa2  bne 0x0009cfb4
ram:0009cfa4  ld.bu 0x1[sp],r12
ram:0009cfa8  cmp 0x5,r12
ram:0009cfaa  bh 0x0009cfb4
ram:0009cfac  ld.bu 0x0[sp],r11
ram:0009cfb0  cmp r0,r11
ram:0009cfb2  bne 0x0009cfd4
ram:0009cfb4  LAB_ram_0009cfb4: jarl 0x00095a98,lp
ram:0009cfb8  ld.w 0x5c[r10],r6
ram:0009cfbc  jarl 0x0002e12e,lp
ram:0009cfc0  mov r10,r6
ram:0009cfc2  mov 0x2,r7
ram:0009cfc4  jarl 0x0002e1c2,lp
ram:0009cfc8  mov 0xd5c94,r6
ram:0009cfce  jarl 0x0002e21e,lp
ram:0009cfd2  br 0x0009d0a0
ram:0009cfd4  LAB_ram_0009cfd4: ld.bu 0x2a[r29],r10
ram:0009cfd8  ld.bu 0x1[sp],r17
ram:0009cfdc  cmp r17,r10
ram:0009cfde  be 0x0009cfec
ram:0009cfe0  mov r29,r6
ram:0009cfe2  ld.bu 0x1[sp],r16
ram:0009cfe6  mov r16,r7
ram:0009cfe8  jarl 0x0009d5ce,lp
ram:0009cfec  LAB_ram_0009cfec: ld.bu 0x0[sp],r15
ram:0009cff0  cmp 0x1,r15
ram:0009cff2  bne 0x0009d036
ram:0009cff4  jarl 0x00095a98,lp
ram:0009cff8  ld.w 0x5c[r10],r6
ram:0009cffc  jarl 0x0002e12e,lp
ram:0009d000  mov r10,r6
ram:0009d002  mov 0x8,r7
ram:0009d004  jarl 0x0002e1c2,lp
ram:0009d008  mov 0xd5c7c,r6
ram:0009d00e  jarl 0x0002e21e,lp
ram:0009d012  ld.bu 0x1[sp],r14
ram:0009d016  cmp r0,r14
ram:0009d018  be 0x0009d028
ram:0009d01a  mov r29,r6
ram:0009d01c  ld.bu 0x1[sp],r13
ram:0009d020  mov r13,r7
ram:0009d022  jarl 0x0009d0d0,lp
ram:0009d026  br 0x0009d0a0
ram:0009d028  LAB_ram_0009d028: mov r29,r6
ram:0009d02a  jarl 0x0009d222,lp
ram:0009d02e  mov r29,r6
ram:0009d030  jarl 0x0009d622,lp
ram:0009d034  br 0x0009d0a0
ram:0009d036  LAB_ram_0009d036: ld.bu 0x0[sp],r12
ram:0009d03a  cmp 0x2,r12
ram:0009d03c  bne 0x0009d07c
ram:0009d03e  jarl 0x00095a98,lp
ram:0009d042  ld.w 0x5c[r10],r6
ram:0009d046  jarl 0x0002e12e,lp
ram:0009d04a  mov r10,r6
ram:0009d04c  mov 0x8,r7
ram:0009d04e  jarl 0x0002e1c2,lp
ram:0009d052  mov 0xd5cb8,r6
ram:0009d058  jarl 0x0002e21e,lp
ram:0009d05c  ld.bu 0x1[sp],r11
ram:0009d060  cmp r0,r11
ram:0009d062  be 0x0009d074
ram:0009d064  mov r29,r6
ram:0009d066  ld.bu 0x1[sp],r10
ram:0009d06a  mov r10,r7
ram:0009d06c  mov 0x0,r8
ram:0009d06e  jarl 0x0009d136,lp
ram:0009d072  br 0x0009d0a0
ram:0009d074  LAB_ram_0009d074: mov r29,r6
ram:0009d076  jarl 0x0009d222,lp
ram:0009d07a  br 0x0009d0a0
ram:0009d07c  LAB_ram_0009d07c: movhi 0x108,r0,r17
ram:0009d080  ld.bu 0x282c[r17],r17
ram:0009d084  cmp r0,r17
ram:0009d086  bne 0x0009d0a0
ram:0009d088  ld.bu 0x2b[r29],r16
ram:0009d08c  cmp r0,r16
ram:0009d08e  be 0x0009d0a0
ram:0009d090  mov r29,r6
ram:0009d092  jarl 0x0009d222,lp
ram:0009d096  mov 0x1,r19
ram:0009d098  movhi 0x108,r0,r1
ram:0009d09c  st.b r19,0x282c[r1]
ram:0009d0a0  LAB_ram_0009d0a0: ld.w 0x8[sp],lp
ram:0009d0a4  ld.w 0x4[sp],r29
ram:0009d0a8  add 0xc,sp
ram:0009d0aa  jmp [lp]
*/
