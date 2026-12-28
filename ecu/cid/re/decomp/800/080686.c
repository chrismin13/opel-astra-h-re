// CRange_MaximumTankContentChangeCheck @ ram:00080686  (262 bytes)

/* Tank value may change at most EEPROM 0x30 x 0.5 l per step */

undefined4 CRange_MaximumTankContentChangeCheck(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = float_cmp(param_2,*(undefined4 *)(param_1 + 0x480));
  if (iVar1 < 1) {
    uVar2 = float_sub(*(undefined4 *)(param_1 + 0x480),param_2);
    uVar3 = uint_to_float(*(undefined4 *)(param_1 + 0x494));
    iVar1 = float_cmp(uVar2,uVar3);
    if (0 < iVar1) {
      uVar2 = uint_to_float(*(undefined4 *)(param_1 + 0x494));
      param_2 = float_sub(*(undefined4 *)(param_1 + 0x480),uVar2);
      log_begin(0xf,8);
      uVar2 = float_to_uint(param_2);
      log_printf("CRange::MaximumTankContentChangeCheck: Neg change truncated. TankC = %d",uVar2);
    }
  }
  else {
    uVar2 = float_sub(param_2,*(undefined4 *)(param_1 + 0x480));
    uVar3 = uint_to_float(*(undefined4 *)(param_1 + 0x494));
    iVar1 = float_cmp(uVar2,uVar3);
    if (0 < iVar1) {
      uVar2 = uint_to_float(*(undefined4 *)(param_1 + 0x494));
      param_2 = float_add(*(undefined4 *)(param_1 + 0x480),uVar2);
      log_begin(0xf,8);
      uVar2 = float_to_uint(param_2);
      log_printf("CRange::MaximumTankContentChangeCheck: Pos change truncated. TankC = %d",uVar2);
    }
  }
  return param_2;
}


/* ---- disassembly ----
ram:00080686  addi -0x14,sp,sp
ram:0008068a  st.w lp,0x10[sp]
ram:0008068e  st.w r26,0xc[sp]
ram:00080692  st.w r27,0x8[sp]
ram:00080696  st.w r28,0x4[sp]
ram:0008069a  st.w r29,0x0[sp]
ram:0008069e  mov r6,r28
ram:000806a0  mov r7,r27
ram:000806a2  mov r27,r29
ram:000806a4  ld.w 0x480[r28],r10
ram:000806a8  mov r10,r7
ram:000806aa  mov r27,r6
ram:000806ac  jarl 0x000ba0e0,lp
ram:000806b0  cmp r0,r10
ram:000806b2  ble 0x00080712
ram:000806b4  ld.w 0x480[r28],r26
ram:000806b8  mov r26,r7
ram:000806ba  mov r27,r6
ram:000806bc  jarl 0x000b9ed4,lp
ram:000806c0  mov r10,r26
ram:000806c2  ld.w 0x494[r28],r11
ram:000806c6  mov r11,r6
ram:000806c8  jarl 0x000b9220,lp
ram:000806cc  mov r10,r11
ram:000806ce  mov r11,r7
ram:000806d0  mov r26,r6
ram:000806d2  jarl 0x000ba0e0,lp
ram:000806d6  mov r10,r11
ram:000806d8  cmp r0,r11
ram:000806da  ble 0x0008076e
ram:000806dc  ld.w 0x494[r28],r11
ram:000806e0  mov r11,r6
ram:000806e2  jarl 0x000b9220,lp
ram:000806e6  mov r10,r29
ram:000806e8  ld.w 0x480[r28],r11
ram:000806ec  mov r29,r7
ram:000806ee  mov r11,r6
ram:000806f0  jarl 0x000b9ed8,lp
ram:000806f4  mov r10,r29
ram:000806f6  mov 0xf,r6
ram:000806f8  mov 0x8,r7
ram:000806fa  jarl 0x0002e1d6,lp
ram:000806fe  mov r29,r6
ram:00080700  jarl 0x000b943e,lp
ram:00080704  mov r10,r7
ram:00080706  mov 0xd1fa8,r6
ram:0008070c  jarl 0x0002e21e,lp
ram:00080710  br 0x0008076e
ram:00080712  LAB_ram_00080712: ld.w 0x480[r28],r11
ram:00080716  mov r27,r7
ram:00080718  mov r11,r6
ram:0008071a  jarl 0x000b9ed4,lp
ram:0008071e  mov r10,r27
ram:00080720  ld.w 0x494[r28],r11
ram:00080724  mov r11,r6
ram:00080726  jarl 0x000b9220,lp
ram:0008072a  mov r10,r11
ram:0008072c  mov r11,r7
ram:0008072e  mov r27,r6
ram:00080730  jarl 0x000ba0e0,lp
ram:00080734  mov r10,r11
ram:00080736  cmp r0,r11
ram:00080738  ble 0x0008076e
ram:0008073a  ld.w 0x494[r28],r11
ram:0008073e  mov r11,r6
ram:00080740  jarl 0x000b9220,lp
ram:00080744  mov r10,r29
ram:00080746  ld.w 0x480[r28],r11
ram:0008074a  mov r29,r7
ram:0008074c  mov r11,r6
ram:0008074e  jarl 0x000b9ed4,lp
ram:00080752  mov r10,r29
ram:00080754  mov 0xf,r6
ram:00080756  mov 0x8,r7
ram:00080758  jarl 0x0002e1d6,lp
ram:0008075c  mov r29,r6
ram:0008075e  jarl 0x000b943e,lp
ram:00080762  mov r10,r7
ram:00080764  mov 0xd1ff0,r6
ram:0008076a  jarl 0x0002e21e,lp
ram:0008076e  LAB_ram_0008076e: mov r29,r11
ram:00080770  mov r11,r10
ram:00080772  ld.w 0x10[sp],lp
ram:00080776  ld.w 0x0[sp],r29
ram:0008077a  ld.w 0x4[sp],r28
ram:0008077e  ld.w 0x8[sp],r27
ram:00080782  ld.w 0xc[sp],r26
ram:00080786  addi 0x14,sp,sp
ram:0008078a  jmp [lp]
*/
