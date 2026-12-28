// CFuMain_HandleInternalReset @ ram:000910e8  (270 bytes)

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
ram:000910e8  addi -0x1c,sp,sp
ram:000910ec  st.w lp,0x18[sp]
ram:000910f0  st.w r28,0x14[sp]
ram:000910f4  st.w r29,0x10[sp]
ram:000910f8  mov r6,r28
ram:000910fa  movea 0x4,sp,r29
ram:000910fe  movea 0x46,r0,r17
ram:00091102  st.b r17,0x0[r29]
ram:00091106  mov 0xc,r16
ram:00091108  st.b r16,0x1[r29]
ram:0009110c  st.b r0,0x2[r29]
ram:00091110  movea 0x11,r0,r15
ram:00091114  st.b r15,0x3[r29]
ram:00091118  st.b r0,0x4[r29]
ram:0009111c  st.b r0,0x5[r29]
ram:00091120  movea 0x37ff,r0,r14
ram:00091124  movhi 0x10c,r0,r1
ram:00091128  st.h r14,0x1ea4[r1]
ram:0009112c  movea 0x37ff,r0,r13
ram:00091130  st.h r13,0x2[sp]
ram:00091134  movea 0x2,sp,r7
ram:00091138  movea 0x336,r0,r6
ram:0009113c  mov 0x2,r8
ram:0009113e  jarl 0x0006904e,lp
ram:00091142  cmp r0,r10
ram:00091144  bne 0x00091160
ram:00091146  ld.w 0x5c[r28],r6
ram:0009114a  jarl 0x0002e12e,lp
ram:0009114e  mov r10,r6
ram:00091150  mov 0x1,r7
ram:00091152  jarl 0x0002e1c2,lp
ram:00091156  mov 0xd4b38,r6
ram:0009115c  jarl 0x0002e21e,lp
ram:00091160  LAB_ram_00091160: jarl 0x00039298,lp
ram:00091164  cmp r0,r10
ram:00091166  bne 0x00091182
ram:00091168  mov 0x3,r12
ram:0009116a  st.b r12,0x2[r29]
ram:0009116e  mov 0x1,r11
ram:00091170  st.w r11,0xc[sp]
ram:00091174  movea 0x4,sp,r7
ram:00091178  movea 0x78,r0,r6
ram:0009117c  mov 0xc,r8
ram:0009117e  jarl 0x00039a90,lp
ram:00091182  LAB_ram_00091182: st.b r0,0x2[r29]
ram:00091186  mov 0x2,r10
ram:00091188  st.w r10,0xc[sp]
ram:0009118c  movea 0x4,sp,r7
ram:00091190  movea 0x78,r0,r6
ram:00091194  mov 0xc,r8
ram:00091196  jarl 0x00039a90,lp
ram:0009119a  mov 0x7,r17
ram:0009119c  st.b r17,0x2[r29]
ram:000911a0  mov 0x7,r16
ram:000911a2  st.w r16,0xc[sp]
ram:000911a6  movea 0x4,sp,r7
ram:000911aa  movea 0x78,r0,r6
ram:000911ae  mov 0xc,r8
ram:000911b0  jarl 0x00039a90,lp
ram:000911b4  st.b r0,0x2[r29]
ram:000911b8  mov 0x8,r15
ram:000911ba  st.w r15,0xc[sp]
ram:000911be  movea 0x4,sp,r7
ram:000911c2  movea 0x78,r0,r6
ram:000911c6  mov 0xc,r8
ram:000911c8  jarl 0x00039a90,lp
ram:000911cc  st.b r0,0x2[r29]
ram:000911d0  mov 0xd,r14
ram:000911d2  st.w r14,0xc[sp]
ram:000911d6  movea 0x4,sp,r7
ram:000911da  movea 0x78,r0,r6
ram:000911de  mov 0xc,r8
ram:000911e0  jarl 0x00039a90,lp
ram:000911e4  ld.w 0x18[sp],lp
ram:000911e8  ld.w 0x10[sp],r29
ram:000911ec  ld.w 0x14[sp],r28
ram:000911f0  addi 0x1c,sp,sp
ram:000911f4  jmp [lp]
*/
