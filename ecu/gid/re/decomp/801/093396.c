// FUN_ram_00093396 @ ram:00093396  (270 bytes)

void FUN_ram_00093396(int param_1)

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
  DAT_ram_010421d4 = 0x37ff;
  uStack_1a = 0x37ff;
  iVar1 = FUN_ram_0006a756(0x336,&uStack_1a,2);
  if (iVar1 == 0) {
    uVar2 = FUN_ram_0002e9d0(*(undefined4 *)(param_1 + 0x5c));
    FUN_ram_0002ea64(uVar2,1);
    log_printf("CFuMain::HandleInternalReset() - Failed to write default EEPROM_LANGUAGE_SET");
  }
  iVar1 = FUN_ram_00039a4c();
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
ram:00093396  addi -0x1c,sp,sp
ram:0009339a  st.w lp,0x18[sp]
ram:0009339e  st.w r28,0x14[sp]
ram:000933a2  st.w r29,0x10[sp]
ram:000933a6  mov r6,r28
ram:000933a8  movea 0x4,sp,r29
ram:000933ac  movea 0x46,r0,r17
ram:000933b0  st.b r17,0x0[r29]
ram:000933b4  mov 0xc,r16
ram:000933b6  st.b r16,0x1[r29]
ram:000933ba  st.b r0,0x2[r29]
ram:000933be  movea 0x11,r0,r15
ram:000933c2  st.b r15,0x3[r29]
ram:000933c6  st.b r0,0x4[r29]
ram:000933ca  st.b r0,0x5[r29]
ram:000933ce  movea 0x37ff,r0,r14
ram:000933d2  movhi 0x104,r0,r1
ram:000933d6  st.h r14,0x21d4[r1]
ram:000933da  movea 0x37ff,r0,r13
ram:000933de  st.h r13,0x2[sp]
ram:000933e2  movea 0x2,sp,r7
ram:000933e6  movea 0x336,r0,r6
ram:000933ea  mov 0x2,r8
ram:000933ec  jarl 0x0006a756,lp
ram:000933f0  cmp r0,r10
ram:000933f2  bne 0x0009340e
ram:000933f4  ld.w 0x5c[r28],r6
ram:000933f8  jarl 0x0002e9d0,lp
ram:000933fc  mov r10,r6
ram:000933fe  mov 0x1,r7
ram:00093400  jarl 0x0002ea64,lp
ram:00093404  mov 0xda41c,r6
ram:0009340a  jarl 0x0002eac0,lp
ram:0009340e  LAB_ram_0009340e: jarl 0x00039a4c,lp
ram:00093412  cmp r0,r10
ram:00093414  bne 0x00093430
ram:00093416  mov 0x3,r12
ram:00093418  st.b r12,0x2[r29]
ram:0009341c  mov 0x1,r11
ram:0009341e  st.w r11,0xc[sp]
ram:00093422  movea 0x4,sp,r7
ram:00093426  movea 0x78,r0,r6
ram:0009342a  mov 0xc,r8
ram:0009342c  jarl 0x0003a250,lp
ram:00093430  LAB_ram_00093430: st.b r0,0x2[r29]
ram:00093434  mov 0x2,r10
ram:00093436  st.w r10,0xc[sp]
ram:0009343a  movea 0x4,sp,r7
ram:0009343e  movea 0x78,r0,r6
ram:00093442  mov 0xc,r8
ram:00093444  jarl 0x0003a250,lp
ram:00093448  mov 0x7,r17
ram:0009344a  st.b r17,0x2[r29]
ram:0009344e  mov 0x7,r16
ram:00093450  st.w r16,0xc[sp]
ram:00093454  movea 0x4,sp,r7
ram:00093458  movea 0x78,r0,r6
ram:0009345c  mov 0xc,r8
ram:0009345e  jarl 0x0003a250,lp
ram:00093462  st.b r0,0x2[r29]
ram:00093466  mov 0x8,r15
ram:00093468  st.w r15,0xc[sp]
ram:0009346c  movea 0x4,sp,r7
ram:00093470  movea 0x78,r0,r6
ram:00093474  mov 0xc,r8
ram:00093476  jarl 0x0003a250,lp
ram:0009347a  st.b r0,0x2[r29]
ram:0009347e  mov 0xd,r14
ram:00093480  st.w r14,0xc[sp]
ram:00093484  movea 0x4,sp,r7
ram:00093488  movea 0x78,r0,r6
ram:0009348c  mov 0xc,r8
ram:0009348e  jarl 0x0003a250,lp
ram:00093492  ld.w 0x18[sp],lp
ram:00093496  ld.w 0x10[sp],r29
ram:0009349a  ld.w 0x14[sp],r28
ram:0009349e  addi 0x1c,sp,sp
ram:000934a2  jmp [lp]
*/
