// DisplayCtrl_ReadBattery @ ram:00043e08  (148 bytes)

/* +0x134 battery in V (float), +0x138 battery in 0.1 V (FF from 25.5 V) */

void DisplayCtrl_ReadBattery(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 local_10;
  undefined1 uStack_f;
  ushort uStack_e;
  
  adc_battery_volts_text(&local_10,&uStack_f);
  uVar1 = uint_to_float(local_10);
  uVar2 = uint_to_float(uStack_f);
  uVar2 = float_div(uVar2,0x42c80000);
  uVar1 = float_add(uVar1,uVar2);
  *(undefined4 *)(param_1 + 0x244) = uVar1;
  adc_battery_voltage(&uStack_e);
  if (uStack_e < 0x9f6) {
    *(char *)(param_1 + 0x248) = (char)((uStack_e + 5) / 10);
  }
  else {
    *(undefined1 *)(param_1 + 0x248) = 0xff;
  }
  return;
}


/* ---- disassembly ----
ram:00043e08  add -0x10,sp
ram:00043e0a  st.w lp,0xc[sp]
ram:00043e0e  st.w r28,0x8[sp]
ram:00043e12  st.w r29,0x4[sp]
ram:00043e16  mov r6,r29
ram:00043e18  movea 0x0,sp,r6
ram:00043e1c  movea 0x1,sp,r7
ram:00043e20  jarl 0x0002372e,lp
ram:00043e24  ld.bu 0x0[sp],r11
ram:00043e28  mov r11,r6
ram:00043e2a  jarl 0x000ba0d0,lp
ram:00043e2e  mov r10,r28
ram:00043e30  ld.bu 0x1[sp],r11
ram:00043e34  mov r11,r6
ram:00043e36  jarl 0x000ba0d0,lp
ram:00043e3a  mov r10,r11
ram:00043e3c  movhi 0x42c8,r0,r12
ram:00043e40  mov r12,r7
ram:00043e42  mov r11,r6
ram:00043e44  jarl 0x000bab44,lp
ram:00043e48  mov r10,r11
ram:00043e4a  mov r11,r7
ram:00043e4c  mov r28,r6
ram:00043e4e  jarl 0x000bad88,lp
ram:00043e52  st.w r10,0x244[r29]
ram:00043e56  movea 0x2,sp,r6
ram:00043e5a  jarl 0x00023616,lp
ram:00043e5e  ld.hu 0x2[sp],r17
ram:00043e62  addi -0x9f6,r17,r0
ram:00043e66  bc 0x00043e82
ram:00043e68  ld.hu 0x2[sp],r16
ram:00043e6c  addi 0x5,r16,r15
ram:00043e70  mov 0xa,r13
ram:00043e72  mov r15,r12
ram:00043e74  divh r13,r12
ram:00043e76  mov r12,r14
ram:00043e78  mov r14,r11
ram:00043e7a  zxb r11
ram:00043e7c  st.b r11,0x248[r29]
ram:00043e80  br 0x00043e8a
ram:00043e82  LAB_ram_00043e82: movea 0xff,r0,r10
ram:00043e86  st.b r10,0x248[r29]
ram:00043e8a  LAB_ram_00043e8a: ld.w 0xc[sp],lp
ram:00043e8e  ld.w 0x4[sp],r29
ram:00043e92  ld.w 0x8[sp],r28
ram:00043e96  addi 0x10,sp,sp
ram:00043e9a  jmp [lp]
*/
