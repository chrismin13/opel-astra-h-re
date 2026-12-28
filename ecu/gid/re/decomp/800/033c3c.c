// FUN_ram_00033c3c @ ram:00033c3c  (532 bytes)

void FUN_ram_00033c3c(undefined4 *param_1)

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
  uVar1 = FUN_ram_0002ec72(0x11);
  *param_1 = uVar1;
  uVar1 = FUN_ram_000089ea();
  FUN_ram_0003a088(0xd3,0,uVar1);
  uVar1 = FUN_ram_000089ea();
  FUN_ram_0003a088(0xd4,0,uVar1);
  FUN_ram_0003a088(0x19,0,6);
  FUN_ram_0003a088(0x1a,0,6);
  uVar1 = FUN_ram_000089ea();
  FUN_ram_0003a088(0xe0,0,uVar1);
  uVar1 = FUN_ram_000089ea();
  FUN_ram_0003a088(0xe1,0,uVar1);
  uVar1 = FUN_ram_000089ea();
  FUN_ram_0003a088(0xe2,0,uVar1);
  FUN_ram_00034530(param_1,0);
  FUN_ram_00036aa6(&DAT_ram_01003f6c);
  iVar2 = FUN_ram_000a75a4();
  if (iVar2 == 0) {
    *(undefined1 *)(param_1 + 0x12) = 0;
    acStack_b[0] = '\x01';
    iVar2 = rtc_ram_read(0xbc,acStack_b,1);
    if (iVar2 == 0) {
      FUN_ram_0002ed06(DAT_ram_01003f7c,1);
      log_printf("Failed to read RTC_CD_CLOCKDATE_START in RTC");
    }
    if (acStack_b[0] == '\0') {
      FUN_ram_00034530(param_1,1);
    }
    iVar2 = rtc_ram_read(0xbb,acStack_b + 2,1);
    if (iVar2 == 0) {
      FUN_ram_0002ed06(DAT_ram_01003f7c,1);
      log_printf("Failed to read RTC_CD_RDS_FIRST_FRAME_USAGE in RTC");
    }
    else {
      *(bool *)(param_1 + 0x12) = acStack_b[2] == '\0';
    }
  }
  else {
    acStack_b[1] = 1;
    FUN_ram_000a828c(0x5f,acStack_b + 1,1);
    acStack_b[0] = '\0';
    iVar2 = FUN_ram_000a828c(0xbc,acStack_b,1);
    if (iVar2 == 0) {
      FUN_ram_0002ed06(DAT_ram_01003f7c,1);
      log_printf("Failed to write RTC_CD_CLOCKDATE_START in RTC during init phase");
    }
    FUN_ram_00033eaa(param_1);
    acStack_b[2] = '\0';
    iVar2 = FUN_ram_000a828c(0xbb,acStack_b + 2,1);
    if (iVar2 == 0) {
      FUN_ram_0002ed06(DAT_ram_01003f7c,1);
      log_printf("Failed to write RTC_CD_RDS_FIRST_FRAME_USAGE in RTC during init phase");
    }
    *(undefined1 *)(param_1 + 0x12) = 1;
  }
  FUN_ram_000344f6(param_1);
  FUN_ram_00008a18();
  FUN_ram_00034536(param_1);
  FUN_ram_00034008(param_1,1);
  FUN_ram_00008a18();
  uVar1 = FUN_ram_00036ec2();
  FUN_ram_00036f1c(uVar1);
  FUN_ram_0003aa74(0x19,1000,6);
  FUN_ram_00034ba8(param_1,0);
  return;
}


/* ---- disassembly ----
ram:00033c3c  add -0xc,sp
ram:00033c3e  st.w lp,0x8[sp]
ram:00033c42  st.w r29,0x4[sp]
ram:00033c46  mov r6,r29
ram:00033c48  st.b r0,0x11[r29]
ram:00033c4c  st.w r0,0x14[r29]
ram:00033c50  st.b r0,0x4[r29]
ram:00033c54  st.b r0,0x5[r29]
ram:00033c58  st.b r0,0x6[r29]
ram:00033c5c  mov 0x1,r17
ram:00033c5e  st.b r17,0x7[r29]
ram:00033c62  st.b r0,0x8[r29]
ram:00033c66  st.b r0,0x9[r29]
ram:00033c6a  st.b r0,0xb[r29]
ram:00033c6e  st.b r0,0xc[r29]
ram:00033c72  st.b r0,0x49[r29]
ram:00033c76  st.w r0,0x44[r29]
ram:00033c7a  movea 0x11,r0,r6
ram:00033c7e  jarl 0x0002ec72,lp
ram:00033c82  st.w r10,0x0[r29]
ram:00033c86  jarl 0x000089ea,lp
ram:00033c8a  mov r10,r8
ram:00033c8c  movea 0xd3,r0,r6
ram:00033c90  mov 0x0,r7
ram:00033c92  jarl 0x0003a088,lp
ram:00033c96  jarl 0x000089ea,lp
ram:00033c9a  mov r10,r8
ram:00033c9c  movea 0xd4,r0,r6
ram:00033ca0  mov 0x0,r7
ram:00033ca2  jarl 0x0003a088,lp
ram:00033ca6  movea 0x19,r0,r6
ram:00033caa  mov 0x0,r7
ram:00033cac  mov 0x6,r8
ram:00033cae  jarl 0x0003a088,lp
ram:00033cb2  movea 0x1a,r0,r6
ram:00033cb6  mov 0x0,r7
ram:00033cb8  mov 0x6,r8
ram:00033cba  jarl 0x0003a088,lp
ram:00033cbe  jarl 0x000089ea,lp
ram:00033cc2  mov r10,r8
ram:00033cc4  movea 0xe0,r0,r6
ram:00033cc8  mov 0x0,r7
ram:00033cca  jarl 0x0003a088,lp
ram:00033cce  jarl 0x000089ea,lp
ram:00033cd2  mov r10,r8
ram:00033cd4  movea 0xe1,r0,r6
ram:00033cd8  mov 0x0,r7
ram:00033cda  jarl 0x0003a088,lp
ram:00033cde  jarl 0x000089ea,lp
ram:00033ce2  mov r10,r8
ram:00033ce4  movea 0xe2,r0,r6
ram:00033ce8  mov 0x0,r7
ram:00033cea  jarl 0x0003a088,lp
ram:00033cee  mov r29,r6
ram:00033cf0  mov 0x0,r7
ram:00033cf2  jarl 0x00034530,lp
ram:00033cf6  mov 0x1003f6c,r6
ram:00033cfc  jarl 0x00036aa6,lp
ram:00033d00  jarl 0x000a75a4,lp
ram:00033d04  cmp r0,r10
ram:00033d06  be 0x00033d86
ram:00033d08  mov 0x1,r16
ram:00033d0a  st.b r16,0x2[sp]
ram:00033d0e  movea 0x5f,r0,r6
ram:00033d12  movea 0x2,sp,r7
ram:00033d16  mov 0x1,r8
ram:00033d18  jarl 0x000a828c,lp
ram:00033d1c  st.b r0,0x1[sp]
ram:00033d20  movea 0xbc,r0,r6
ram:00033d24  movea 0x1,sp,r7
ram:00033d28  mov 0x1,r8
ram:00033d2a  jarl 0x000a828c,lp
ram:00033d2e  cmp r0,r10
ram:00033d30  bne 0x00033d4a
ram:00033d32  movhi 0x100,r0,r6
ram:00033d36  ld.w 0x3f7c[r6],r6
ram:00033d3a  mov 0x1,r7
ram:00033d3c  jarl 0x0002ed06,lp
ram:00033d40  mov 0xc5518,r6
ram:00033d46  jarl 0x0002ed62,lp
ram:00033d4a  LAB_ram_00033d4a: mov r29,r6
ram:00033d4c  jarl 0x00033eaa,lp
ram:00033d50  st.b r0,0x3[sp]
ram:00033d54  movea 0xbb,r0,r6
ram:00033d58  movea 0x3,sp,r7
ram:00033d5c  mov 0x1,r8
ram:00033d5e  jarl 0x000a828c,lp
ram:00033d62  cmp r0,r10
ram:00033d64  bne 0x00033d7e
ram:00033d66  movhi 0x100,r0,r6
ram:00033d6a  ld.w 0x3f7c[r6],r6
ram:00033d6e  mov 0x1,r7
ram:00033d70  jarl 0x0002ed06,lp
ram:00033d74  mov 0xc55bc,r6
ram:00033d7a  jarl 0x0002ed62,lp
ram:00033d7e  LAB_ram_00033d7e: mov 0x1,r15
ram:00033d80  st.b r15,0x48[r29]
ram:00033d84  br 0x00033e08
ram:00033d86  LAB_ram_00033d86: st.b r0,0x48[r29]
ram:00033d8a  mov 0x1,r14
ram:00033d8c  st.b r14,0x1[sp]
ram:00033d90  movea 0xbc,r0,r6
ram:00033d94  movea 0x1,sp,r7
ram:00033d98  mov 0x1,r8
ram:00033d9a  jarl 0x000a83b2,lp
ram:00033d9e  cmp r0,r10
ram:00033da0  bne 0x00033dba
ram:00033da2  movhi 0x100,r0,r6
ram:00033da6  ld.w 0x3f7c[r6],r6
ram:00033daa  mov 0x1,r7
ram:00033dac  jarl 0x0002ed06,lp
ram:00033db0  mov 0xc5558,r6
ram:00033db6  jarl 0x0002ed62,lp
ram:00033dba  LAB_ram_00033dba: ld.bu 0x1[sp],r13
ram:00033dbe  cmp r0,r13
ram:00033dc0  bne 0x00033dca
ram:00033dc2  mov r29,r6
ram:00033dc4  mov 0x1,r7
ram:00033dc6  jarl 0x00034530,lp
ram:00033dca  LAB_ram_00033dca: movea 0xbb,r0,r6
ram:00033dce  movea 0x3,sp,r7
ram:00033dd2  mov 0x1,r8
ram:00033dd4  jarl 0x000a83b2,lp
ram:00033dd8  cmp r0,r10
ram:00033dda  bne 0x00033df6
ram:00033ddc  movhi 0x100,r0,r6
ram:00033de0  ld.w 0x3f7c[r6],r6
ram:00033de4  mov 0x1,r7
ram:00033de6  jarl 0x0002ed06,lp
ram:00033dea  mov 0xc5588,r6
ram:00033df0  jarl 0x0002ed62,lp
ram:00033df4  br 0x00033e08
ram:00033df6  LAB_ram_00033df6: ld.bu 0x3[sp],r12
ram:00033dfa  cmp r0,r12
ram:00033dfc  bne 0x00033e02
ram:00033dfe  mov 0x1,r10
ram:00033e00  br 0x00033e04
ram:00033e02  LAB_ram_00033e02: mov 0x0,r10
ram:00033e04  LAB_ram_00033e04: st.b r10,0x48[r29]
ram:00033e08  LAB_ram_00033e08: mov r29,r6
ram:00033e0a  jarl 0x000344f6,lp
ram:00033e0e  jarl 0x00008a18,lp
ram:00033e12  mov r29,r6
ram:00033e14  jarl 0x00034536,lp
ram:00033e18  mov r29,r6
ram:00033e1a  mov 0x1,r7
ram:00033e1c  jarl 0x00034008,lp
ram:00033e20  jarl 0x00008a18,lp
ram:00033e24  jarl 0x00036ec2,lp
ram:00033e28  mov r10,r6
ram:00033e2a  jarl 0x00036f1c,lp
ram:00033e2e  movea 0x19,r0,r6
ram:00033e32  movea 0x3e8,r0,r7
ram:00033e36  mov 0x6,r8
ram:00033e38  jarl 0x0003aa74,lp
ram:00033e3c  mov r29,r6
ram:00033e3e  mov 0x0,r7
ram:00033e40  jarl 0x00034ba8,lp
ram:00033e44  ld.w 0x8[sp],lp
ram:00033e48  ld.w 0x4[sp],r29
ram:00033e4c  add 0xc,sp
ram:00033e4e  jmp [lp]
*/
