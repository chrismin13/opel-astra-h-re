// FuBC_request_main_page @ ram:0007472a  (76 bytes)

/* Sends request 0x80 to FuMain */

void FuBC_request_main_page(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  *(undefined1 *)(param_1 + 0x6e6) = 0x80;
  iVar1 = FUN_ram_0008fbfe(param_1,0xc,0x80,2);
  if (iVar1 == 0) {
    uVar2 = FUN_ram_0002ec72(*(undefined4 *)(param_1 + 0x5c));
    FUN_ram_0002ed06(uVar2,1);
    log_printf("Could not RequestDataExchange(FURUCOM_FU_AUDIO,...)\n");
  }
  return;
}


/* ---- disassembly ----
ram:0007472a  add -0x8,sp
ram:0007472c  st.w lp,0x4[sp]
ram:00074730  st.w r29,0x0[sp]
ram:00074734  mov r6,r29
ram:00074736  movea 0x80,r0,r17
ram:0007473a  st.b r17,0x6e6[r29]
ram:0007473e  mov r29,r6
ram:00074740  mov 0xc,r7
ram:00074742  movea 0x80,r0,r8
ram:00074746  mov 0x2,r9
ram:00074748  jarl 0x0008fbfe,lp
ram:0007474c  cmp r0,r10
ram:0007474e  bne 0x0007476a
ram:00074750  ld.w 0x5c[r29],r6
ram:00074754  jarl 0x0002ec72,lp
ram:00074758  mov r10,r6
ram:0007475a  mov 0x1,r7
ram:0007475c  jarl 0x0002ed06,lp
ram:00074760  mov 0xd384c,r6
ram:00074766  jarl 0x0002ed62,lp
ram:0007476a  LAB_ram_0007476a: ld.w 0x4[sp],lp
ram:0007476e  ld.w 0x0[sp],r29
ram:00074772  add 0x8,sp
ram:00074774  jmp [lp]
*/
