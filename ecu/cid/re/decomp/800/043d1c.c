// DisplayCtrl_ReadBattery @ ram:00043d1c  (148 bytes)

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
ram:00043d1c  add -0x10,sp
ram:00043d1e  st.w lp,0xc[sp]
ram:00043d22  st.w r28,0x8[sp]
ram:00043d26  st.w r29,0x4[sp]
ram:00043d2a  mov r6,r29
ram:00043d2c  movea 0x0,sp,r6
ram:00043d30  movea 0x1,sp,r7
ram:00043d34  jarl 0x0002371c,lp
ram:00043d38  ld.bu 0x0[sp],r11
ram:00043d3c  mov r11,r6
ram:00043d3e  jarl 0x000b9220,lp
ram:00043d42  mov r10,r28
ram:00043d44  ld.bu 0x1[sp],r11
ram:00043d48  mov r11,r6
ram:00043d4a  jarl 0x000b9220,lp
ram:00043d4e  mov r10,r11
ram:00043d50  movhi 0x42c8,r0,r12
ram:00043d54  mov r12,r7
ram:00043d56  mov r11,r6
ram:00043d58  jarl 0x000b9c94,lp
ram:00043d5c  mov r10,r11
ram:00043d5e  mov r11,r7
ram:00043d60  mov r28,r6
ram:00043d62  jarl 0x000b9ed8,lp
ram:00043d66  st.w r10,0x244[r29]
ram:00043d6a  movea 0x2,sp,r6
ram:00043d6e  jarl 0x00023604,lp
ram:00043d72  ld.hu 0x2[sp],r17
ram:00043d76  addi -0x9f6,r17,r0
ram:00043d7a  bc 0x00043d96
ram:00043d7c  ld.hu 0x2[sp],r16
ram:00043d80  addi 0x5,r16,r15
ram:00043d84  mov 0xa,r13
ram:00043d86  mov r15,r12
ram:00043d88  divh r13,r12
ram:00043d8a  mov r12,r14
ram:00043d8c  mov r14,r11
ram:00043d8e  zxb r11
ram:00043d90  st.b r11,0x248[r29]
ram:00043d94  br 0x00043d9e
ram:00043d96  LAB_ram_00043d96: movea 0xff,r0,r10
ram:00043d9a  st.b r10,0x248[r29]
ram:00043d9e  LAB_ram_00043d9e: ld.w 0xc[sp],lp
ram:00043da2  ld.w 0x4[sp],r29
ram:00043da6  ld.w 0x8[sp],r28
ram:00043daa  addi 0x10,sp,sp
ram:00043dae  jmp [lp]
*/
