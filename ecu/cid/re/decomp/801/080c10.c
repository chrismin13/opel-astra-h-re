// CRange_MaximumTankContentChangeCheck @ ram:00080c10  (262 bytes)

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
ram:00080c10  addi -0x14,sp,sp
ram:00080c14  st.w lp,0x10[sp]
ram:00080c18  st.w r26,0xc[sp]
ram:00080c1c  st.w r27,0x8[sp]
ram:00080c20  st.w r28,0x4[sp]
ram:00080c24  st.w r29,0x0[sp]
ram:00080c28  mov r6,r28
ram:00080c2a  mov r7,r27
ram:00080c2c  mov r27,r29
ram:00080c2e  ld.w 0x480[r28],r10
ram:00080c32  mov r10,r7
ram:00080c34  mov r27,r6
ram:00080c36  jarl 0x000baf90,lp
ram:00080c3a  cmp r0,r10
ram:00080c3c  ble 0x00080c9c
ram:00080c3e  ld.w 0x480[r28],r26
ram:00080c42  mov r26,r7
ram:00080c44  mov r27,r6
ram:00080c46  jarl 0x000bad84,lp
ram:00080c4a  mov r10,r26
ram:00080c4c  ld.w 0x494[r28],r11
ram:00080c50  mov r11,r6
ram:00080c52  jarl 0x000ba0d0,lp
ram:00080c56  mov r10,r11
ram:00080c58  mov r11,r7
ram:00080c5a  mov r26,r6
ram:00080c5c  jarl 0x000baf90,lp
ram:00080c60  mov r10,r11
ram:00080c62  cmp r0,r11
ram:00080c64  ble 0x00080cf8
ram:00080c66  ld.w 0x494[r28],r11
ram:00080c6a  mov r11,r6
ram:00080c6c  jarl 0x000ba0d0,lp
ram:00080c70  mov r10,r29
ram:00080c72  ld.w 0x480[r28],r11
ram:00080c76  mov r29,r7
ram:00080c78  mov r11,r6
ram:00080c7a  jarl 0x000bad88,lp
ram:00080c7e  mov r10,r29
ram:00080c80  mov 0xf,r6
ram:00080c82  mov 0x8,r7
ram:00080c84  jarl 0x0002e1e8,lp
ram:00080c88  mov r29,r6
ram:00080c8a  jarl 0x000ba2ee,lp
ram:00080c8e  mov r10,r7
ram:00080c90  mov 0xd2ffc,r6
ram:00080c96  jarl 0x0002e230,lp
ram:00080c9a  br 0x00080cf8
ram:00080c9c  LAB_ram_00080c9c: ld.w 0x480[r28],r11
ram:00080ca0  mov r27,r7
ram:00080ca2  mov r11,r6
ram:00080ca4  jarl 0x000bad84,lp
ram:00080ca8  mov r10,r27
ram:00080caa  ld.w 0x494[r28],r11
ram:00080cae  mov r11,r6
ram:00080cb0  jarl 0x000ba0d0,lp
ram:00080cb4  mov r10,r11
ram:00080cb6  mov r11,r7
ram:00080cb8  mov r27,r6
ram:00080cba  jarl 0x000baf90,lp
ram:00080cbe  mov r10,r11
ram:00080cc0  cmp r0,r11
ram:00080cc2  ble 0x00080cf8
ram:00080cc4  ld.w 0x494[r28],r11
ram:00080cc8  mov r11,r6
ram:00080cca  jarl 0x000ba0d0,lp
ram:00080cce  mov r10,r29
ram:00080cd0  ld.w 0x480[r28],r11
ram:00080cd4  mov r29,r7
ram:00080cd6  mov r11,r6
ram:00080cd8  jarl 0x000bad84,lp
ram:00080cdc  mov r10,r29
ram:00080cde  mov 0xf,r6
ram:00080ce0  mov 0x8,r7
ram:00080ce2  jarl 0x0002e1e8,lp
ram:00080ce6  mov r29,r6
ram:00080ce8  jarl 0x000ba2ee,lp
ram:00080cec  mov r10,r7
ram:00080cee  mov 0xd3044,r6
ram:00080cf4  jarl 0x0002e230,lp
ram:00080cf8  LAB_ram_00080cf8: mov r29,r11
ram:00080cfa  mov r11,r10
ram:00080cfc  ld.w 0x10[sp],lp
ram:00080d00  ld.w 0x0[sp],r29
ram:00080d04  ld.w 0x4[sp],r28
ram:00080d08  ld.w 0x8[sp],r27
ram:00080d0c  ld.w 0xc[sp],r26
ram:00080d10  addi 0x14,sp,sp
ram:00080d14  jmp [lp]
*/
