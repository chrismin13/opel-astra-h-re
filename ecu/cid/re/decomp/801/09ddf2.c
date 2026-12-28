// SettingsDB_OnPersonalisation @ ram:0009ddf2  (364 bytes)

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
ram:0009ddf2  add -0xc,sp
ram:0009ddf4  st.w lp,0x8[sp]
ram:0009ddf8  st.w r29,0x4[sp]
ram:0009ddfc  mov r6,r29
ram:0009ddfe  movea 0x2,sp,r6
ram:0009de02  movea 0x0,sp,r7
ram:0009de06  jarl 0x000290d2,lp
ram:0009de0a  movea 0x3,sp,r6
ram:0009de0e  movea 0x1,sp,r7
ram:0009de12  jarl 0x0002917a,lp
ram:0009de16  jarl 0x0009694a,lp
ram:0009de1a  ld.w 0x5c[r10],r6
ram:0009de1e  jarl 0x0002e140,lp
ram:0009de22  mov r10,r6
ram:0009de24  mov 0x8,r7
ram:0009de26  jarl 0x0002e1d4,lp
ram:0009de2a  ld.bu 0x0[sp],r17
ram:0009de2e  mov r17,r7
ram:0009de30  ld.bu 0x1[sp],r16
ram:0009de34  mov r16,r8
ram:0009de36  mov 0xd6dcc,r6
ram:0009de3c  jarl 0x0002e230,lp
ram:0009de40  mov 0x1,r15
ram:0009de42  st.b r15,0x29[r29]
ram:0009de46  ld.bu 0x2[sp],r14
ram:0009de4a  cmp r0,r14
ram:0009de4c  bne 0x0009de66
ram:0009de4e  ld.bu 0x3[sp],r13
ram:0009de52  cmp r0,r13
ram:0009de54  bne 0x0009de66
ram:0009de56  ld.bu 0x1[sp],r12
ram:0009de5a  cmp 0x5,r12
ram:0009de5c  bh 0x0009de66
ram:0009de5e  ld.bu 0x0[sp],r11
ram:0009de62  cmp r0,r11
ram:0009de64  bne 0x0009de86
ram:0009de66  LAB_ram_0009de66: jarl 0x0009694a,lp
ram:0009de6a  ld.w 0x5c[r10],r6
ram:0009de6e  jarl 0x0002e140,lp
ram:0009de72  mov r10,r6
ram:0009de74  mov 0x2,r7
ram:0009de76  jarl 0x0002e1d4,lp
ram:0009de7a  mov 0xd6e24,r6
ram:0009de80  jarl 0x0002e230,lp
ram:0009de84  br 0x0009df52
ram:0009de86  LAB_ram_0009de86: ld.bu 0x2a[r29],r10
ram:0009de8a  ld.bu 0x1[sp],r17
ram:0009de8e  cmp r17,r10
ram:0009de90  be 0x0009de9e
ram:0009de92  mov r29,r6
ram:0009de94  ld.bu 0x1[sp],r16
ram:0009de98  mov r16,r7
ram:0009de9a  jarl 0x0009e480,lp
ram:0009de9e  LAB_ram_0009de9e: ld.bu 0x0[sp],r15
ram:0009dea2  cmp 0x1,r15
ram:0009dea4  bne 0x0009dee8
ram:0009dea6  jarl 0x0009694a,lp
ram:0009deaa  ld.w 0x5c[r10],r6
ram:0009deae  jarl 0x0002e140,lp
ram:0009deb2  mov r10,r6
ram:0009deb4  mov 0x8,r7
ram:0009deb6  jarl 0x0002e1d4,lp
ram:0009deba  mov 0xd6e0c,r6
ram:0009dec0  jarl 0x0002e230,lp
ram:0009dec4  ld.bu 0x1[sp],r14
ram:0009dec8  cmp r0,r14
ram:0009deca  be 0x0009deda
ram:0009decc  mov r29,r6
ram:0009dece  ld.bu 0x1[sp],r13
ram:0009ded2  mov r13,r7
ram:0009ded4  jarl 0x0009df82,lp
ram:0009ded8  br 0x0009df52
ram:0009deda  LAB_ram_0009deda: mov r29,r6
ram:0009dedc  jarl 0x0009e0d4,lp
ram:0009dee0  mov r29,r6
ram:0009dee2  jarl 0x0009e4d4,lp
ram:0009dee6  br 0x0009df52
ram:0009dee8  LAB_ram_0009dee8: ld.bu 0x0[sp],r12
ram:0009deec  cmp 0x2,r12
ram:0009deee  bne 0x0009df2e
ram:0009def0  jarl 0x0009694a,lp
ram:0009def4  ld.w 0x5c[r10],r6
ram:0009def8  jarl 0x0002e140,lp
ram:0009defc  mov r10,r6
ram:0009defe  mov 0x8,r7
ram:0009df00  jarl 0x0002e1d4,lp
ram:0009df04  mov 0xd6e48,r6
ram:0009df0a  jarl 0x0002e230,lp
ram:0009df0e  ld.bu 0x1[sp],r11
ram:0009df12  cmp r0,r11
ram:0009df14  be 0x0009df26
ram:0009df16  mov r29,r6
ram:0009df18  ld.bu 0x1[sp],r10
ram:0009df1c  mov r10,r7
ram:0009df1e  mov 0x0,r8
ram:0009df20  jarl 0x0009dfe8,lp
ram:0009df24  br 0x0009df52
ram:0009df26  LAB_ram_0009df26: mov r29,r6
ram:0009df28  jarl 0x0009e0d4,lp
ram:0009df2c  br 0x0009df52
ram:0009df2e  LAB_ram_0009df2e: movhi 0x108,r0,r17
ram:0009df32  ld.bu 0x282c[r17],r17
ram:0009df36  cmp r0,r17
ram:0009df38  bne 0x0009df52
ram:0009df3a  ld.bu 0x2b[r29],r16
ram:0009df3e  cmp r0,r16
ram:0009df40  be 0x0009df52
ram:0009df42  mov r29,r6
ram:0009df44  jarl 0x0009e0d4,lp
ram:0009df48  mov 0x1,r19
ram:0009df4a  movhi 0x108,r0,r1
ram:0009df4e  st.b r19,0x282c[r1]
ram:0009df52  LAB_ram_0009df52: ld.w 0x8[sp],lp
ram:0009df56  ld.w 0x4[sp],r29
ram:0009df5a  add 0xc,sp
ram:0009df5c  jmp [lp]
*/
