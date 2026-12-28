// FUN_ram_00094500 @ ram:00094500  (196 bytes)

void FUN_ram_00094500(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  cVar1 = DAT_ram_01002429;
  iVar2 = FuMain_get();
  if (cVar1 != *(char *)(iVar2 + 0x235f)) {
    iVar2 = FuMain_get();
    uVar3 = FUN_ram_0002e9d0(*(undefined4 *)(iVar2 + 0x5c));
    FUN_ram_0002ea64(uVar3,8);
    log_printf("HandleEhuHmiActiveBitRecv: calling HandleStateChanges\n");
    iVar2 = FuMain_get();
    uVar4 = *(undefined4 *)(iVar2 + 0x2364);
    uVar3 = FuMain_get();
    FUN_ram_0009317a(uVar3,uVar4);
  }
  iVar2 = FuMain_get();
  if ((*(char *)(iVar2 + 0x235f) == '\0') &&
     (iVar2 = FuMain_get(), *(char *)(iVar2 + 0x2360) == '\0')) {
    uVar3 = FuMain_get();
    iVar2 = FUN_ram_00091972(uVar3,0);
    if (iVar2 == 0) {
      iVar2 = FuMain_get();
      uVar3 = FUN_ram_0002e9d0(*(undefined4 *)(iVar2 + 0x5c));
      FUN_ram_0002ea64(uVar3,8);
      log_printf("Deactivate blank page\n");
      uVar3 = FuMain_get();
      fu_request_display(uVar3,200,8,0);
    }
  }
  iVar2 = FuMain_get();
  DAT_ram_01002429 = *(undefined1 *)(iVar2 + 0x235f);
  return;
}


/* ---- disassembly ----
ram:00094500  add -0x8,sp
ram:00094502  st.w lp,0x4[sp]
ram:00094506  st.w r29,0x0[sp]
ram:0009450a  movhi 0x100,r0,r29
ram:0009450e  ld.bu 0x2429[r29],r29
ram:00094512  jarl 0x00093136,lp
ram:00094516  ld.bu 0x235f[r10],r10
ram:0009451a  cmp r10,r29
ram:0009451c  be 0x00094550
ram:0009451e  jarl 0x00093136,lp
ram:00094522  ld.w 0x5c[r10],r6
ram:00094526  jarl 0x0002e9d0,lp
ram:0009452a  mov r10,r6
ram:0009452c  mov 0x8,r7
ram:0009452e  jarl 0x0002ea64,lp
ram:00094532  mov 0xda8d0,r6
ram:00094538  jarl 0x0002eac0,lp
ram:0009453c  jarl 0x00093136,lp
ram:00094540  ld.w 0x2364[r10],r29
ram:00094544  jarl 0x00093136,lp
ram:00094548  mov r10,r6
ram:0009454a  mov r29,r7
ram:0009454c  jarl 0x0009317a,lp
ram:00094550  LAB_ram_00094550: jarl 0x00093136,lp
ram:00094554  ld.bu 0x235f[r10],r10
ram:00094558  cmp r0,r10
ram:0009455a  bne 0x000945a8
ram:0009455c  jarl 0x00093136,lp
ram:00094560  ld.bu 0x2360[r10],r10
ram:00094564  cmp r0,r10
ram:00094566  bne 0x000945a8
ram:00094568  jarl 0x00093136,lp
ram:0009456c  mov r10,r6
ram:0009456e  mov 0x0,r7
ram:00094570  jarl 0x00091972,lp
ram:00094574  cmp r0,r10
ram:00094576  bne 0x000945a8
ram:00094578  jarl 0x00093136,lp
ram:0009457c  ld.w 0x5c[r10],r6
ram:00094580  jarl 0x0002e9d0,lp
ram:00094584  mov r10,r6
ram:00094586  mov 0x8,r7
ram:00094588  jarl 0x0002ea64,lp
ram:0009458c  mov 0xda908,r6
ram:00094592  jarl 0x0002eac0,lp
ram:00094596  jarl 0x00093136,lp
ram:0009459a  mov r10,r6
ram:0009459c  movea 0xc8,r0,r7
ram:000945a0  mov 0x8,r8
ram:000945a2  mov 0x0,r9
ram:000945a4  jarl 0x00090210,lp
ram:000945a8  LAB_ram_000945a8: jarl 0x00093136,lp
ram:000945ac  ld.bu 0x235f[r10],r19
ram:000945b0  movhi 0x100,r0,r1
ram:000945b4  st.b r19,0x2429[r1]
ram:000945b8  ld.w 0x4[sp],lp
ram:000945bc  ld.w 0x0[sp],r29
ram:000945c0  add 0x8,sp
ram:000945c2  jmp [lp]
*/
