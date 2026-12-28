// CFuMain_HandleInternalReset @ ram:00091b96  (270 bytes)

/* Language set back to 0x37FF and sent to the others */

void CFuMain_HandleInternalReset(int param_1)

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
  language_set_now = 0x37ff;
  uStack_1a = 0x37ff;
  iVar1 = eeprom_write(0x336,&uStack_1a,2);
  if (iVar1 == 0) {
    uVar2 = log_get_module(*(undefined4 *)(param_1 + 0x5c));
    log_begin_module(uVar2,1);
    log_printf("CFuMain::HandleInternalReset() - Failed to write default EEPROM_LANGUAGE_SET");
  }
  iVar1 = cfg_e0_bit0();
  if (iVar1 == 0) {
    uStack_16 = 3;
    uStack_10 = 1;
    cs_call_subscribers(0x78,&local_18,0xc);
  }
  uStack_16 = 0;
  uStack_10 = 2;
  cs_call_subscribers(0x78,&local_18,0xc);
  uStack_16 = 7;
  uStack_10 = 7;
  cs_call_subscribers(0x78,&local_18,0xc);
  uStack_16 = 0;
  uStack_10 = 8;
  cs_call_subscribers(0x78,&local_18,0xc);
  uStack_16 = 0;
  uStack_10 = 0xd;
  cs_call_subscribers(0x78,&local_18,0xc);
  return;
}


/* ---- disassembly ----
ram:00091b96  addi -0x1c,sp,sp
ram:00091b9a  st.w lp,0x18[sp]
ram:00091b9e  st.w r28,0x14[sp]
ram:00091ba2  st.w r29,0x10[sp]
ram:00091ba6  mov r6,r28
ram:00091ba8  movea 0x4,sp,r29
ram:00091bac  movea 0x46,r0,r17
ram:00091bb0  st.b r17,0x0[r29]
ram:00091bb4  mov 0xc,r16
ram:00091bb6  st.b r16,0x1[r29]
ram:00091bba  st.b r0,0x2[r29]
ram:00091bbe  movea 0x11,r0,r15
ram:00091bc2  st.b r15,0x3[r29]
ram:00091bc6  st.b r0,0x4[r29]
ram:00091bca  st.b r0,0x5[r29]
ram:00091bce  movea 0x37ff,r0,r14
ram:00091bd2  movhi 0x10c,r0,r1
ram:00091bd6  st.h r14,0x27cc[r1]
ram:00091bda  movea 0x37ff,r0,r13
ram:00091bde  st.h r13,0x2[sp]
ram:00091be2  movea 0x2,sp,r7
ram:00091be6  movea 0x336,r0,r6
ram:00091bea  mov 0x2,r8
ram:00091bec  jarl 0x00069156,lp
ram:00091bf0  cmp r0,r10
ram:00091bf2  bne 0x00091c0e
ram:00091bf4  ld.w 0x5c[r28],r6
ram:00091bf8  jarl 0x0002e140,lp
ram:00091bfc  mov r10,r6
ram:00091bfe  mov 0x1,r7
ram:00091c00  jarl 0x0002e1d4,lp
ram:00091c04  mov 0xd5cc8,r6
ram:00091c0a  jarl 0x0002e230,lp
ram:00091c0e  LAB_ram_00091c0e: jarl 0x000392aa,lp
ram:00091c12  cmp r0,r10
ram:00091c14  bne 0x00091c30
ram:00091c16  mov 0x3,r12
ram:00091c18  st.b r12,0x2[r29]
ram:00091c1c  mov 0x1,r11
ram:00091c1e  st.w r11,0xc[sp]
ram:00091c22  movea 0x4,sp,r7
ram:00091c26  movea 0x78,r0,r6
ram:00091c2a  mov 0xc,r8
ram:00091c2c  jarl 0x00039aae,lp
ram:00091c30  LAB_ram_00091c30: st.b r0,0x2[r29]
ram:00091c34  mov 0x2,r10
ram:00091c36  st.w r10,0xc[sp]
ram:00091c3a  movea 0x4,sp,r7
ram:00091c3e  movea 0x78,r0,r6
ram:00091c42  mov 0xc,r8
ram:00091c44  jarl 0x00039aae,lp
ram:00091c48  mov 0x7,r17
ram:00091c4a  st.b r17,0x2[r29]
ram:00091c4e  mov 0x7,r16
ram:00091c50  st.w r16,0xc[sp]
ram:00091c54  movea 0x4,sp,r7
ram:00091c58  movea 0x78,r0,r6
ram:00091c5c  mov 0xc,r8
ram:00091c5e  jarl 0x00039aae,lp
ram:00091c62  st.b r0,0x2[r29]
ram:00091c66  mov 0x8,r15
ram:00091c68  st.w r15,0xc[sp]
ram:00091c6c  movea 0x4,sp,r7
ram:00091c70  movea 0x78,r0,r6
ram:00091c74  mov 0xc,r8
ram:00091c76  jarl 0x00039aae,lp
ram:00091c7a  st.b r0,0x2[r29]
ram:00091c7e  mov 0xd,r14
ram:00091c80  st.w r14,0xc[sp]
ram:00091c84  movea 0x4,sp,r7
ram:00091c88  movea 0x78,r0,r6
ram:00091c8c  mov 0xc,r8
ram:00091c8e  jarl 0x00039aae,lp
ram:00091c92  ld.w 0x18[sp],lp
ram:00091c96  ld.w 0x10[sp],r29
ram:00091c9a  ld.w 0x14[sp],r28
ram:00091c9e  addi 0x1c,sp,sp
ram:00091ca2  jmp [lp]
*/
