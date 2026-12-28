// FUN_ram_0003399a @ ram:0003399a  (532 bytes)

void FUN_ram_0003399a(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  char acStack_b [3];
  
  *(undefined1 *)((int)param_1 + 0x11) = 0;
  param_1[5] = 0;
  *(undefined1 *)(param_1 + 1) = 0;
  *(undefined1 *)((int)param_1 + 5) = 0;
  *(undefined1 *)((int)param_1 + 6) = 0;
  *(undefined1 *)((int)param_1 + 7) = 1;
  *(undefined1 *)(param_1 + 2) = 0;
  *(undefined1 *)((int)param_1 + 9) = 0;
  *(undefined1 *)((int)param_1 + 0xb) = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  *(undefined1 *)((int)param_1 + 0x49) = 0;
  param_1[0x11] = 0;
  uVar1 = FUN_ram_0002e9d0(0x11);
  *param_1 = uVar1;
  uVar1 = FUN_ram_000089ea();
  FUN_ram_00039df2(0xd3,0,uVar1);
  uVar1 = FUN_ram_000089ea();
  FUN_ram_00039df2(0xd4,0,uVar1);
  FUN_ram_00039df2(0x19,0,6);
  FUN_ram_00039df2(0x1a,0,6);
  uVar1 = FUN_ram_000089ea();
  FUN_ram_00039df2(0xe0,0,uVar1);
  uVar1 = FUN_ram_000089ea();
  FUN_ram_00039df2(0xe1,0,uVar1);
  uVar1 = FUN_ram_000089ea();
  FUN_ram_00039df2(0xe2,0,uVar1);
  FUN_ram_0003428e(param_1,0);
  FUN_ram_00036804(&DAT_ram_01003f70);
  iVar2 = FUN_ram_000a841c();
  if (iVar2 == 0) {
    *(undefined1 *)(param_1 + 0x12) = 0;
    acStack_b[0] = '\x01';
    iVar2 = rtc_ram_read(0xbc,acStack_b,1);
    if (iVar2 == 0) {
      FUN_ram_0002ea64(DAT_ram_01003f80,1);
      log_printf("Failed to read RTC_CD_CLOCKDATE_START in RTC");
    }
    if (acStack_b[0] == '\0') {
      FUN_ram_0003428e(param_1,1);
    }
    iVar2 = rtc_ram_read(0xbb,acStack_b + 2,1);
    if (iVar2 == 0) {
      FUN_ram_0002ea64(DAT_ram_01003f80,1);
      log_printf("Failed to read RTC_CD_RDS_FIRST_FRAME_USAGE in RTC");
    }
    else {
      *(bool *)(param_1 + 0x12) = acStack_b[2] == '\0';
    }
  }
  else {
    acStack_b[1] = 1;
    FUN_ram_000a9104(0x5f,acStack_b + 1,1);
    acStack_b[0] = '\0';
    iVar2 = FUN_ram_000a9104(0xbc,acStack_b,1);
    if (iVar2 == 0) {
      FUN_ram_0002ea64(DAT_ram_01003f80,1);
      log_printf("Failed to write RTC_CD_CLOCKDATE_START in RTC during init phase");
    }
    FUN_ram_00033c08(param_1);
    acStack_b[2] = '\0';
    iVar2 = FUN_ram_000a9104(0xbb,acStack_b + 2,1);
    if (iVar2 == 0) {
      FUN_ram_0002ea64(DAT_ram_01003f80,1);
      log_printf("Failed to write RTC_CD_RDS_FIRST_FRAME_USAGE in RTC during init phase");
    }
    *(undefined1 *)(param_1 + 0x12) = 1;
  }
  FUN_ram_00034254(param_1);
  FUN_ram_00008a18();
  FUN_ram_00034294(param_1);
  FUN_ram_00033d66(param_1,1);
  FUN_ram_00008a18();
  uVar1 = FUN_ram_00036c20();
  FUN_ram_00036c7a(uVar1);
  FUN_ram_0003a7de(0x19,1000,6);
  FUN_ram_00034906(param_1,0);
  return;
}


/* ---- disassembly ----
ram:0003399a  add -0xc,sp
ram:0003399c  st.w lp,0x8[sp]
ram:000339a0  st.w r29,0x4[sp]
ram:000339a4  mov r6,r29
ram:000339a6  st.b r0,0x11[r29]
ram:000339aa  st.w r0,0x14[r29]
ram:000339ae  st.b r0,0x4[r29]
ram:000339b2  st.b r0,0x5[r29]
ram:000339b6  st.b r0,0x6[r29]
ram:000339ba  mov 0x1,r17
ram:000339bc  st.b r17,0x7[r29]
ram:000339c0  st.b r0,0x8[r29]
ram:000339c4  st.b r0,0x9[r29]
ram:000339c8  st.b r0,0xb[r29]
ram:000339cc  st.b r0,0xc[r29]
ram:000339d0  st.b r0,0x49[r29]
ram:000339d4  st.w r0,0x44[r29]
ram:000339d8  movea 0x11,r0,r6
ram:000339dc  jarl 0x0002e9d0,lp
ram:000339e0  st.w r10,0x0[r29]
ram:000339e4  jarl 0x000089ea,lp
ram:000339e8  mov r10,r8
ram:000339ea  movea 0xd3,r0,r6
ram:000339ee  mov 0x0,r7
ram:000339f0  jarl 0x00039df2,lp
ram:000339f4  jarl 0x000089ea,lp
ram:000339f8  mov r10,r8
ram:000339fa  movea 0xd4,r0,r6
ram:000339fe  mov 0x0,r7
ram:00033a00  jarl 0x00039df2,lp
ram:00033a04  movea 0x19,r0,r6
ram:00033a08  mov 0x0,r7
ram:00033a0a  mov 0x6,r8
ram:00033a0c  jarl 0x00039df2,lp
ram:00033a10  movea 0x1a,r0,r6
ram:00033a14  mov 0x0,r7
ram:00033a16  mov 0x6,r8
ram:00033a18  jarl 0x00039df2,lp
ram:00033a1c  jarl 0x000089ea,lp
ram:00033a20  mov r10,r8
ram:00033a22  movea 0xe0,r0,r6
ram:00033a26  mov 0x0,r7
ram:00033a28  jarl 0x00039df2,lp
ram:00033a2c  jarl 0x000089ea,lp
ram:00033a30  mov r10,r8
ram:00033a32  movea 0xe1,r0,r6
ram:00033a36  mov 0x0,r7
ram:00033a38  jarl 0x00039df2,lp
ram:00033a3c  jarl 0x000089ea,lp
ram:00033a40  mov r10,r8
ram:00033a42  movea 0xe2,r0,r6
ram:00033a46  mov 0x0,r7
ram:00033a48  jarl 0x00039df2,lp
ram:00033a4c  mov r29,r6
ram:00033a4e  mov 0x0,r7
ram:00033a50  jarl 0x0003428e,lp
ram:00033a54  mov 0x1003f70,r6
ram:00033a5a  jarl 0x00036804,lp
ram:00033a5e  jarl 0x000a841c,lp
ram:00033a62  cmp r0,r10
ram:00033a64  be 0x00033ae4
ram:00033a66  mov 0x1,r16
ram:00033a68  st.b r16,0x2[sp]
ram:00033a6c  movea 0x5f,r0,r6
ram:00033a70  movea 0x2,sp,r7
ram:00033a74  mov 0x1,r8
ram:00033a76  jarl 0x000a9104,lp
ram:00033a7a  st.b r0,0x1[sp]
ram:00033a7e  movea 0xbc,r0,r6
ram:00033a82  movea 0x1,sp,r7
ram:00033a86  mov 0x1,r8
ram:00033a88  jarl 0x000a9104,lp
ram:00033a8c  cmp r0,r10
ram:00033a8e  bne 0x00033aa8
ram:00033a90  movhi 0x100,r0,r6
ram:00033a94  ld.w 0x3f80[r6],r6
ram:00033a98  mov 0x1,r7
ram:00033a9a  jarl 0x0002ea64,lp
ram:00033a9e  mov 0xc6370,r6
ram:00033aa4  jarl 0x0002eac0,lp
ram:00033aa8  LAB_ram_00033aa8: mov r29,r6
ram:00033aaa  jarl 0x00033c08,lp
ram:00033aae  st.b r0,0x3[sp]
ram:00033ab2  movea 0xbb,r0,r6
ram:00033ab6  movea 0x3,sp,r7
ram:00033aba  mov 0x1,r8
ram:00033abc  jarl 0x000a9104,lp
ram:00033ac0  cmp r0,r10
ram:00033ac2  bne 0x00033adc
ram:00033ac4  movhi 0x100,r0,r6
ram:00033ac8  ld.w 0x3f80[r6],r6
ram:00033acc  mov 0x1,r7
ram:00033ace  jarl 0x0002ea64,lp
ram:00033ad2  mov 0xc6414,r6
ram:00033ad8  jarl 0x0002eac0,lp
ram:00033adc  LAB_ram_00033adc: mov 0x1,r15
ram:00033ade  st.b r15,0x48[r29]
ram:00033ae2  br 0x00033b66
ram:00033ae4  LAB_ram_00033ae4: st.b r0,0x48[r29]
ram:00033ae8  mov 0x1,r14
ram:00033aea  st.b r14,0x1[sp]
ram:00033aee  movea 0xbc,r0,r6
ram:00033af2  movea 0x1,sp,r7
ram:00033af6  mov 0x1,r8
ram:00033af8  jarl 0x000a922a,lp
ram:00033afc  cmp r0,r10
ram:00033afe  bne 0x00033b18
ram:00033b00  movhi 0x100,r0,r6
ram:00033b04  ld.w 0x3f80[r6],r6
ram:00033b08  mov 0x1,r7
ram:00033b0a  jarl 0x0002ea64,lp
ram:00033b0e  mov 0xc63b0,r6
ram:00033b14  jarl 0x0002eac0,lp
ram:00033b18  LAB_ram_00033b18: ld.bu 0x1[sp],r13
ram:00033b1c  cmp r0,r13
ram:00033b1e  bne 0x00033b28
ram:00033b20  mov r29,r6
ram:00033b22  mov 0x1,r7
ram:00033b24  jarl 0x0003428e,lp
ram:00033b28  LAB_ram_00033b28: movea 0xbb,r0,r6
ram:00033b2c  movea 0x3,sp,r7
ram:00033b30  mov 0x1,r8
ram:00033b32  jarl 0x000a922a,lp
ram:00033b36  cmp r0,r10
ram:00033b38  bne 0x00033b54
ram:00033b3a  movhi 0x100,r0,r6
ram:00033b3e  ld.w 0x3f80[r6],r6
ram:00033b42  mov 0x1,r7
ram:00033b44  jarl 0x0002ea64,lp
ram:00033b48  mov 0xc63e0,r6
ram:00033b4e  jarl 0x0002eac0,lp
ram:00033b52  br 0x00033b66
ram:00033b54  LAB_ram_00033b54: ld.bu 0x3[sp],r12
ram:00033b58  cmp r0,r12
ram:00033b5a  bne 0x00033b60
ram:00033b5c  mov 0x1,r10
ram:00033b5e  br 0x00033b62
ram:00033b60  LAB_ram_00033b60: mov 0x0,r10
ram:00033b62  LAB_ram_00033b62: st.b r10,0x48[r29]
ram:00033b66  LAB_ram_00033b66: mov r29,r6
ram:00033b68  jarl 0x00034254,lp
ram:00033b6c  jarl 0x00008a18,lp
ram:00033b70  mov r29,r6
ram:00033b72  jarl 0x00034294,lp
ram:00033b76  mov r29,r6
ram:00033b78  mov 0x1,r7
ram:00033b7a  jarl 0x00033d66,lp
ram:00033b7e  jarl 0x00008a18,lp
ram:00033b82  jarl 0x00036c20,lp
ram:00033b86  mov r10,r6
ram:00033b88  jarl 0x00036c7a,lp
ram:00033b8c  movea 0x19,r0,r6
ram:00033b90  movea 0x3e8,r0,r7
ram:00033b94  mov 0x6,r8
ram:00033b96  jarl 0x0003a7de,lp
ram:00033b9a  mov r29,r6
ram:00033b9c  mov 0x0,r7
ram:00033b9e  jarl 0x00034906,lp
ram:00033ba2  ld.w 0x8[sp],lp
ram:00033ba6  ld.w 0x4[sp],r29
ram:00033baa  add 0xc,sp
ram:00033bac  jmp [lp]
*/
