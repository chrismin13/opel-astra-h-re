// FUN_ram_000929d0 @ ram:000929d0  (270 bytes)

void FUN_ram_000929d0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 uStack_1a;
  undefined1 local_18;
  undefined1 uStack_17;
  undefined1 uStack_16;
  undefined1 uStack_15;
  undefined1 uStack_14;
  undefined1 uStack_13;
  undefined4 uStack_10;
  
  local_18 = 0x46;
  uStack_17 = 0xc;
  uStack_16 = 0;
  uStack_15 = 0x11;
  uStack_14 = 0;
  uStack_13 = 0;
  DAT_ram_010418ac = 0x37ff;
  uStack_1a = 0x37ff;
  iVar1 = FUN_ram_0006a736(0x336,&uStack_1a,2);
  if (iVar1 == 0) {
    uVar2 = FUN_ram_0002ec72(*(undefined4 *)(param_1 + 0x5c));
    FUN_ram_0002ed06(uVar2,1);
    log_printf("CFuMain::HandleInternalReset() - Failed to write default EEPROM_LANGUAGE_SET");
  }
  iVar1 = FUN_ram_00039cee();
  if (iVar1 == 0) {
    uStack_16 = 3;
    uStack_10 = 1;
    cs_post_message(0x78,&local_18,0xc);
  }
  uStack_16 = 0;
  uStack_10 = 2;
  cs_post_message(0x78,&local_18,0xc);
  uStack_16 = 7;
  uStack_10 = 7;
  cs_post_message(0x78,&local_18,0xc);
  uStack_16 = 0;
  uStack_10 = 8;
  cs_post_message(0x78,&local_18,0xc);
  uStack_16 = 0;
  uStack_10 = 0xd;
  cs_post_message(0x78,&local_18,0xc);
  return;
}


/* ---- disassembly ----
ram:000929d0  addi -0x1c,sp,sp
ram:000929d4  st.w lp,0x18[sp]
ram:000929d8  st.w r28,0x14[sp]
ram:000929dc  st.w r29,0x10[sp]
ram:000929e0  mov r6,r28
ram:000929e2  movea 0x4,sp,r29
ram:000929e6  movea 0x46,r0,r17
ram:000929ea  st.b r17,0x0[r29]
ram:000929ee  mov 0xc,r16
ram:000929f0  st.b r16,0x1[r29]
ram:000929f4  st.b r0,0x2[r29]
ram:000929f8  movea 0x11,r0,r15
ram:000929fc  st.b r15,0x3[r29]
ram:00092a00  st.b r0,0x4[r29]
ram:00092a04  st.b r0,0x5[r29]
ram:00092a08  movea 0x37ff,r0,r14
ram:00092a0c  movhi 0x104,r0,r1
ram:00092a10  st.h r14,0x18ac[r1]
ram:00092a14  movea 0x37ff,r0,r13
ram:00092a18  st.h r13,0x2[sp]
ram:00092a1c  movea 0x2,sp,r7
ram:00092a20  movea 0x336,r0,r6
ram:00092a24  mov 0x2,r8
ram:00092a26  jarl 0x0006a736,lp
ram:00092a2a  cmp r0,r10
ram:00092a2c  bne 0x00092a48
ram:00092a2e  ld.w 0x5c[r28],r6
ram:00092a32  jarl 0x0002ec72,lp
ram:00092a36  mov r10,r6
ram:00092a38  mov 0x1,r7
ram:00092a3a  jarl 0x0002ed06,lp
ram:00092a3e  mov 0xd91a4,r6
ram:00092a44  jarl 0x0002ed62,lp
ram:00092a48  LAB_ram_00092a48: jarl 0x00039cee,lp
ram:00092a4c  cmp r0,r10
ram:00092a4e  bne 0x00092a6a
ram:00092a50  mov 0x3,r12
ram:00092a52  st.b r12,0x2[r29]
ram:00092a56  mov 0x1,r11
ram:00092a58  st.w r11,0xc[sp]
ram:00092a5c  movea 0x4,sp,r7
ram:00092a60  movea 0x78,r0,r6
ram:00092a64  mov 0xc,r8
ram:00092a66  jarl 0x0003a4e6,lp
ram:00092a6a  LAB_ram_00092a6a: st.b r0,0x2[r29]
ram:00092a6e  mov 0x2,r10
ram:00092a70  st.w r10,0xc[sp]
ram:00092a74  movea 0x4,sp,r7
ram:00092a78  movea 0x78,r0,r6
ram:00092a7c  mov 0xc,r8
ram:00092a7e  jarl 0x0003a4e6,lp
ram:00092a82  mov 0x7,r17
ram:00092a84  st.b r17,0x2[r29]
ram:00092a88  mov 0x7,r16
ram:00092a8a  st.w r16,0xc[sp]
ram:00092a8e  movea 0x4,sp,r7
ram:00092a92  movea 0x78,r0,r6
ram:00092a96  mov 0xc,r8
ram:00092a98  jarl 0x0003a4e6,lp
ram:00092a9c  st.b r0,0x2[r29]
ram:00092aa0  mov 0x8,r15
ram:00092aa2  st.w r15,0xc[sp]
ram:00092aa6  movea 0x4,sp,r7
ram:00092aaa  movea 0x78,r0,r6
ram:00092aae  mov 0xc,r8
ram:00092ab0  jarl 0x0003a4e6,lp
ram:00092ab4  st.b r0,0x2[r29]
ram:00092ab8  mov 0xd,r14
ram:00092aba  st.w r14,0xc[sp]
ram:00092abe  movea 0x4,sp,r7
ram:00092ac2  movea 0x78,r0,r6
ram:00092ac6  mov 0xc,r8
ram:00092ac8  jarl 0x0003a4e6,lp
ram:00092acc  ld.w 0x18[sp],lp
ram:00092ad0  ld.w 0x10[sp],r29
ram:00092ad4  ld.w 0x14[sp],r28
ram:00092ad8  addi 0x1c,sp,sp
ram:00092adc  jmp [lp]
*/
