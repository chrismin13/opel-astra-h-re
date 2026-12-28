// CFuMain_HandleEhuHmiActive @ ram:00092d26  (196 bytes)

/* Message 0x39: radio display bit */

void CFuMain_HandleEhuHmiActive(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  cVar1 = DAT_ram_01082809;
  iVar2 = FuMain_get();
  if (cVar1 != *(char *)(iVar2 + 0x22ef)) {
    iVar2 = FuMain_get();
    uVar3 = log_get_module(*(undefined4 *)(iVar2 + 0x5c));
    log_begin_module(uVar3,8);
    log_printf("HandleEhuHmiActiveBitRecv: calling HandleStateChanges\n");
    iVar2 = FuMain_get();
    uVar4 = *(undefined4 *)(iVar2 + 0x22f4);
    uVar3 = FuMain_get();
    CFuMain_HandlePMStateChanges(uVar3,uVar4);
  }
  iVar2 = FuMain_get();
  if ((*(char *)(iVar2 + 0x22ef) == '\0') &&
     (iVar2 = FuMain_get(), *(char *)(iVar2 + 0x22f0) == '\0')) {
    uVar3 = FuMain_get();
    iVar2 = CFuBase_IsShown(uVar3,0);
    if (iVar2 == 0) {
      iVar2 = FuMain_get();
      uVar3 = log_get_module(*(undefined4 *)(iVar2 + 0x5c));
      log_begin_module(uVar3,8);
      log_printf("Deactivate blank page\n");
      uVar3 = FuMain_get();
      fu_request_display(uVar3,200,8,0);
    }
  }
  iVar2 = FuMain_get();
  DAT_ram_01082809 = *(undefined1 *)(iVar2 + 0x22ef);
  return;
}


/* ---- disassembly ----
ram:00092d26  add -0x8,sp
ram:00092d28  st.w lp,0x4[sp]
ram:00092d2c  st.w r29,0x0[sp]
ram:00092d30  movhi 0x108,r0,r29
ram:00092d34  ld.bu 0x2809[r29],r29
ram:00092d38  jarl 0x0009192a,lp
ram:00092d3c  ld.bu 0x22ef[r10],r10
ram:00092d40  cmp r10,r29
ram:00092d42  be 0x00092d76
ram:00092d44  jarl 0x0009192a,lp
ram:00092d48  ld.w 0x5c[r10],r6
ram:00092d4c  jarl 0x0002e140,lp
ram:00092d50  mov r10,r6
ram:00092d52  mov 0x8,r7
ram:00092d54  jarl 0x0002e1d4,lp
ram:00092d58  mov 0xd617c,r6
ram:00092d5e  jarl 0x0002e230,lp
ram:00092d62  jarl 0x0009192a,lp
ram:00092d66  ld.w 0x22f4[r10],r29
ram:00092d6a  jarl 0x0009192a,lp
ram:00092d6e  mov r10,r6
ram:00092d70  mov r29,r7
ram:00092d72  jarl 0x0009196e,lp
ram:00092d76  LAB_ram_00092d76: jarl 0x0009192a,lp
ram:00092d7a  ld.bu 0x22ef[r10],r10
ram:00092d7e  cmp r0,r10
ram:00092d80  bne 0x00092dce
ram:00092d82  jarl 0x0009192a,lp
ram:00092d86  ld.bu 0x22f0[r10],r10
ram:00092d8a  cmp r0,r10
ram:00092d8c  bne 0x00092dce
ram:00092d8e  jarl 0x0009192a,lp
ram:00092d92  mov r10,r6
ram:00092d94  mov 0x0,r7
ram:00092d96  jarl 0x00090166,lp
ram:00092d9a  cmp r0,r10
ram:00092d9c  bne 0x00092dce
ram:00092d9e  jarl 0x0009192a,lp
ram:00092da2  ld.w 0x5c[r10],r6
ram:00092da6  jarl 0x0002e140,lp
ram:00092daa  mov r10,r6
ram:00092dac  mov 0x8,r7
ram:00092dae  jarl 0x0002e1d4,lp
ram:00092db2  mov 0xd61b4,r6
ram:00092db8  jarl 0x0002e230,lp
ram:00092dbc  jarl 0x0009192a,lp
ram:00092dc0  mov r10,r6
ram:00092dc2  movea 0xc8,r0,r7
ram:00092dc6  mov 0x8,r8
ram:00092dc8  mov 0x0,r9
ram:00092dca  jarl 0x0008ea04,lp
ram:00092dce  LAB_ram_00092dce: jarl 0x0009192a,lp
ram:00092dd2  ld.bu 0x22ef[r10],r19
ram:00092dd6  movhi 0x108,r0,r1
ram:00092dda  st.b r19,0x2809[r1]
ram:00092dde  ld.w 0x4[sp],lp
ram:00092de2  ld.w 0x0[sp],r29
ram:00092de6  add 0x8,sp
ram:00092de8  jmp [lp]
*/
