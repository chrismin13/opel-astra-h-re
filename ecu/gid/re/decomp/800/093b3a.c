// FUN_ram_00093b3a @ ram:00093b3a  (196 bytes)

void FUN_ram_00093b3a(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  cVar1 = DAT_ram_01002425;
  iVar2 = FuMain_get();
  if (cVar1 != *(char *)(iVar2 + 0x235f)) {
    iVar2 = FuMain_get();
    uVar3 = FUN_ram_0002ec72(*(undefined4 *)(iVar2 + 0x5c));
    FUN_ram_0002ed06(uVar3,8);
    log_printf("HandleEhuHmiActiveBitRecv: calling HandleStateChanges\n");
    iVar2 = FuMain_get();
    uVar4 = *(undefined4 *)(iVar2 + 0x2364);
    uVar3 = FuMain_get();
    FUN_ram_000927b4(uVar3,uVar4);
  }
  iVar2 = FuMain_get();
  if ((*(char *)(iVar2 + 0x235f) == '\0') &&
     (iVar2 = FuMain_get(), *(char *)(iVar2 + 0x2360) == '\0')) {
    uVar3 = FuMain_get();
    iVar2 = FUN_ram_00090fac(uVar3,0);
    if (iVar2 == 0) {
      iVar2 = FuMain_get();
      uVar3 = FUN_ram_0002ec72(*(undefined4 *)(iVar2 + 0x5c));
      FUN_ram_0002ed06(uVar3,8);
      log_printf("Deactivate blank page\n");
      uVar3 = FuMain_get();
      fu_request_display(uVar3,200,8,0);
    }
  }
  iVar2 = FuMain_get();
  DAT_ram_01002425 = *(undefined1 *)(iVar2 + 0x235f);
  return;
}


/* ---- disassembly ----
ram:00093b3a  add -0x8,sp
ram:00093b3c  st.w lp,0x4[sp]
ram:00093b40  st.w r29,0x0[sp]
ram:00093b44  movhi 0x100,r0,r29
ram:00093b48  ld.bu 0x2425[r29],r29
ram:00093b4c  jarl 0x00092770,lp
ram:00093b50  ld.bu 0x235f[r10],r10
ram:00093b54  cmp r10,r29
ram:00093b56  be 0x00093b8a
ram:00093b58  jarl 0x00092770,lp
ram:00093b5c  ld.w 0x5c[r10],r6
ram:00093b60  jarl 0x0002ec72,lp
ram:00093b64  mov r10,r6
ram:00093b66  mov 0x8,r7
ram:00093b68  jarl 0x0002ed06,lp
ram:00093b6c  mov 0xd9658,r6
ram:00093b72  jarl 0x0002ed62,lp
ram:00093b76  jarl 0x00092770,lp
ram:00093b7a  ld.w 0x2364[r10],r29
ram:00093b7e  jarl 0x00092770,lp
ram:00093b82  mov r10,r6
ram:00093b84  mov r29,r7
ram:00093b86  jarl 0x000927b4,lp
ram:00093b8a  LAB_ram_00093b8a: jarl 0x00092770,lp
ram:00093b8e  ld.bu 0x235f[r10],r10
ram:00093b92  cmp r0,r10
ram:00093b94  bne 0x00093be2
ram:00093b96  jarl 0x00092770,lp
ram:00093b9a  ld.bu 0x2360[r10],r10
ram:00093b9e  cmp r0,r10
ram:00093ba0  bne 0x00093be2
ram:00093ba2  jarl 0x00092770,lp
ram:00093ba6  mov r10,r6
ram:00093ba8  mov 0x0,r7
ram:00093baa  jarl 0x00090fac,lp
ram:00093bae  cmp r0,r10
ram:00093bb0  bne 0x00093be2
ram:00093bb2  jarl 0x00092770,lp
ram:00093bb6  ld.w 0x5c[r10],r6
ram:00093bba  jarl 0x0002ec72,lp
ram:00093bbe  mov r10,r6
ram:00093bc0  mov 0x8,r7
ram:00093bc2  jarl 0x0002ed06,lp
ram:00093bc6  mov 0xd9690,r6
ram:00093bcc  jarl 0x0002ed62,lp
ram:00093bd0  jarl 0x00092770,lp
ram:00093bd4  mov r10,r6
ram:00093bd6  movea 0xc8,r0,r7
ram:00093bda  mov 0x8,r8
ram:00093bdc  mov 0x0,r9
ram:00093bde  jarl 0x0008f84a,lp
ram:00093be2  LAB_ram_00093be2: jarl 0x00092770,lp
ram:00093be6  ld.bu 0x235f[r10],r19
ram:00093bea  movhi 0x100,r0,r1
ram:00093bee  st.b r19,0x2425[r1]
ram:00093bf2  ld.w 0x4[sp],lp
ram:00093bf6  ld.w 0x0[sp],r29
ram:00093bfa  add 0x8,sp
ram:00093bfc  jmp [lp]
*/
