// CFuMain_HandleEhuHmiActive @ ram:00092278  (196 bytes)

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
ram:00092278  add -0x8,sp
ram:0009227a  st.w lp,0x4[sp]
ram:0009227e  st.w r29,0x0[sp]
ram:00092282  movhi 0x108,r0,r29
ram:00092286  ld.bu 0x2809[r29],r29
ram:0009228a  jarl 0x00090e7c,lp
ram:0009228e  ld.bu 0x22ef[r10],r10
ram:00092292  cmp r10,r29
ram:00092294  be 0x000922c8
ram:00092296  jarl 0x00090e7c,lp
ram:0009229a  ld.w 0x5c[r10],r6
ram:0009229e  jarl 0x0002e12e,lp
ram:000922a2  mov r10,r6
ram:000922a4  mov 0x8,r7
ram:000922a6  jarl 0x0002e1c2,lp
ram:000922aa  mov 0xd4fec,r6
ram:000922b0  jarl 0x0002e21e,lp
ram:000922b4  jarl 0x00090e7c,lp
ram:000922b8  ld.w 0x22f4[r10],r29
ram:000922bc  jarl 0x00090e7c,lp
ram:000922c0  mov r10,r6
ram:000922c2  mov r29,r7
ram:000922c4  jarl 0x00090ec0,lp
ram:000922c8  LAB_ram_000922c8: jarl 0x00090e7c,lp
ram:000922cc  ld.bu 0x22ef[r10],r10
ram:000922d0  cmp r0,r10
ram:000922d2  bne 0x00092320
ram:000922d4  jarl 0x00090e7c,lp
ram:000922d8  ld.bu 0x22f0[r10],r10
ram:000922dc  cmp r0,r10
ram:000922de  bne 0x00092320
ram:000922e0  jarl 0x00090e7c,lp
ram:000922e4  mov r10,r6
ram:000922e6  mov 0x0,r7
ram:000922e8  jarl 0x0008f6b8,lp
ram:000922ec  cmp r0,r10
ram:000922ee  bne 0x00092320
ram:000922f0  jarl 0x00090e7c,lp
ram:000922f4  ld.w 0x5c[r10],r6
ram:000922f8  jarl 0x0002e12e,lp
ram:000922fc  mov r10,r6
ram:000922fe  mov 0x8,r7
ram:00092300  jarl 0x0002e1c2,lp
ram:00092304  mov 0xd5024,r6
ram:0009230a  jarl 0x0002e21e,lp
ram:0009230e  jarl 0x00090e7c,lp
ram:00092312  mov r10,r6
ram:00092314  movea 0xc8,r0,r7
ram:00092318  mov 0x8,r8
ram:0009231a  mov 0x0,r9
ram:0009231c  jarl 0x0008df56,lp
ram:00092320  LAB_ram_00092320: jarl 0x00090e7c,lp
ram:00092324  ld.bu 0x22ef[r10],r19
ram:00092328  movhi 0x108,r0,r1
ram:0009232c  st.b r19,0x2809[r1]
ram:00092330  ld.w 0x4[sp],lp
ram:00092334  ld.w 0x0[sp],r29
ram:00092338  add 0x8,sp
ram:0009233a  jmp [lp]
*/
