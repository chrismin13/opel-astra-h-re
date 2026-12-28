// CFuMain_OnItemSelected @ ram:00092aae  (202 bytes)

/* Tab pressed: gives the display to its unit; without a unit to the board computer */

void CFuMain_OnItemSelected(int param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = CMainScreen_TabToFu(param_1 + 0x74,param_4);
  if (iVar1 == 0) {
    iVar1 = cfg_e0_bit0();
    if ((iVar1 == 0) || (iVar1 = CFuBase_IsShown(param_1,1), iVar1 != 0)) {
      uVar2 = log_get_module(*(undefined4 *)(param_1 + 0x5c));
      log_begin_module(uVar2,1);
      log_printf("Could not RequestDataExchange(fuId = FURUCOM_NO_FU)");
    }
    else if (*(char *)(param_1 + 0x22f0) == '\0') {
      cs_call_subscribers(0xfa,0,0);
    }
    else {
      iVar1 = CFuBase_RequestDataExchange(param_1,4,0x80,2);
      if (iVar1 == 0) {
        uVar2 = log_get_module(*(undefined4 *)(param_1 + 0x5c));
        log_begin_module(uVar2,1);
        log_printf("CFuMain::OnItemSelected - Could not request FU BC!");
      }
    }
  }
  else {
    iVar1 = CFuBase_RequestDataExchange(param_1,iVar1,0x80,2);
    if (iVar1 == 0) {
      uVar2 = log_get_module(*(undefined4 *)(param_1 + 0x5c));
      log_begin_module(uVar2,1);
      log_printf("CFuMain::OnItemSelected - Could not RequestDataExchange(fuId != FURUCOM_NO_FU)");
    }
  }
  return;
}


/* ---- disassembly ----
ram:00092aae  add -0x8,sp
ram:00092ab0  st.w lp,0x4[sp]
ram:00092ab4  st.w r29,0x0[sp]
ram:00092ab8  mov r6,r29
ram:00092aba  zxb r9
ram:00092abc  movea 0x74,r29,r6
ram:00092ac0  mov r9,r17
ram:00092ac2  mov r17,r7
ram:00092ac4  jarl 0x00093cf2,lp
ram:00092ac8  cmp r0,r10
ram:00092aca  be 0x00092afa
ram:00092acc  mov r29,r6
ram:00092ace  mov r10,r7
ram:00092ad0  movea 0x80,r0,r8
ram:00092ad4  mov 0x2,r9
ram:00092ad6  jarl 0x0008edb8,lp
ram:00092ada  cmp r0,r10
ram:00092adc  bne 0x00092b6c
ram:00092ade  ld.w 0x5c[r29],r6
ram:00092ae2  jarl 0x0002e140,lp
ram:00092ae6  mov r10,r6
ram:00092ae8  mov 0x1,r7
ram:00092aea  jarl 0x0002e1d4,lp
ram:00092aee  mov 0xd60b4,r6
ram:00092af4  jarl 0x0002e230,lp
ram:00092af8  br 0x00092b6c
ram:00092afa  LAB_ram_00092afa: jarl 0x000392aa,lp
ram:00092afe  cmp r0,r10
ram:00092b00  be 0x00092b52
ram:00092b02  mov r29,r6
ram:00092b04  mov 0x1,r7
ram:00092b06  jarl 0x00090166,lp
ram:00092b0a  cmp r0,r10
ram:00092b0c  bne 0x00092b52
ram:00092b0e  ld.bu 0x22f0[r29],r16
ram:00092b12  cmp r0,r16
ram:00092b14  bne 0x00092b24
ram:00092b16  movea 0xfa,r0,r6
ram:00092b1a  mov 0x0,r7
ram:00092b1c  mov 0x0,r8
ram:00092b1e  jarl 0x00039aae,lp
ram:00092b22  br 0x00092b6c
ram:00092b24  LAB_ram_00092b24: mov r29,r6
ram:00092b26  mov 0x4,r7
ram:00092b28  movea 0x80,r0,r8
ram:00092b2c  mov 0x2,r9
ram:00092b2e  jarl 0x0008edb8,lp
ram:00092b32  cmp r0,r10
ram:00092b34  bne 0x00092b6c
ram:00092b36  ld.w 0x5c[r29],r6
ram:00092b3a  jarl 0x0002e140,lp
ram:00092b3e  mov r10,r6
ram:00092b40  mov 0x1,r7
ram:00092b42  jarl 0x0002e1d4,lp
ram:00092b46  mov 0xd6080,r6
ram:00092b4c  jarl 0x0002e230,lp
ram:00092b50  br 0x00092b6c
ram:00092b52  LAB_ram_00092b52: ld.w 0x5c[r29],r6
ram:00092b56  jarl 0x0002e140,lp
ram:00092b5a  mov r10,r6
ram:00092b5c  mov 0x1,r7
ram:00092b5e  jarl 0x0002e1d4,lp
ram:00092b62  mov 0xd604c,r6
ram:00092b68  jarl 0x0002e230,lp
ram:00092b6c  LAB_ram_00092b6c: ld.w 0x4[sp],lp
ram:00092b70  ld.w 0x0[sp],r29
ram:00092b74  add 0x8,sp
ram:00092b76  jmp [lp]
*/
