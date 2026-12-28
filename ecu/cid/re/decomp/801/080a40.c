// CRange_calc_tank_content @ ram:00080a40  (464 bytes)

/* Fuel sensor value to litres by the 8-point line EEPROM 0x1E-0x2D */

undefined4 CRange_calc_tank_content(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  
  uVar1 = CInputFuelSensor_Get(param_1 + 0x474);
  log_begin(0xf,8);
  log_printf("CRange::CalcTankContent fuel sensor = %d",uVar1);
  if (*(byte *)(param_1 + 0x498) < uVar1) {
    if (uVar1 < *(byte *)(param_1 + 0x49f)) {
      uVar5 = 1;
      do {
        if (uVar1 < *(byte *)(uVar5 + param_1 + 0x498)) break;
        uVar5 = uVar5 + 1 & 0xff;
      } while (uVar5 < 8);
      uVar2 = int_to_float((*(byte *)(uVar5 + param_1 + 0x498) - uVar1) *
                           ((uint)*(byte *)(uVar5 + param_1 + 0x4a0) -
                           (uint)*(byte *)(uVar5 + param_1 + 0x49f)));
      uVar3 = int_to_float((uint)*(byte *)(uVar5 + param_1 + 0x498) -
                           (uint)*(byte *)(uVar5 + param_1 + 0x497));
      iVar4 = float_cmp(uVar3,0);
      if (iVar4 == 0) {
        log_begin(0xf,1);
        log_printf("DivByZero in CRange::CalcTankContent");
        uVar2 = 0x437f0000;
      }
      else {
        uVar2 = float_div(uVar2,uVar3);
        uVar3 = uint_to_float(*(undefined1 *)(uVar5 + param_1 + 0x4a0));
        uVar2 = float_sub(uVar3,uVar2);
      }
      uVar2 = float_mul(uVar2,0x47435000);
      log_begin(0xf,8);
      uVar3 = float_to_uint(uVar2);
      log_printf("CRange::CalcTankContent = %d",uVar3);
      iVar4 = float_cmp(uVar2,0);
      if (iVar4 < 0) {
        uVar2 = 0;
      }
    }
    else {
      uVar2 = uint_to_float(*(undefined1 *)(param_1 + 0x4a7));
      uVar2 = float_mul(uVar2,0x47435000);
    }
  }
  else {
    uVar2 = uint_to_float(*(undefined1 *)(param_1 + 0x4a0));
    uVar2 = float_mul(uVar2,0x47435000);
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00080a40  addi -0x14,sp,sp
ram:00080a44  st.w lp,0x10[sp]
ram:00080a48  st.w r26,0xc[sp]
ram:00080a4c  st.w r27,0x8[sp]
ram:00080a50  st.w r28,0x4[sp]
ram:00080a54  st.w r29,0x0[sp]
ram:00080a58  mov r6,r28
ram:00080a5a  mov 0x0,r27
ram:00080a5c  mov 0x1,r29
ram:00080a5e  movea 0x474,r28,r6
ram:00080a62  jarl 0x0007a944,lp
ram:00080a66  mov r10,r27
ram:00080a68  mov 0xf,r6
ram:00080a6a  mov 0x8,r7
ram:00080a6c  jarl 0x0002e1e8,lp
ram:00080a70  mov r27,r17
ram:00080a72  mov r17,r7
ram:00080a74  mov 0xd2f88,r6
ram:00080a7a  jarl 0x0002e230,lp
ram:00080a7e  mov r27,r16
ram:00080a80  ld.bu 0x498[r28],r15
ram:00080a84  cmp r15,r16
ram:00080a86  bh 0x00080aa8
ram:00080a88  ld.bu 0x4a0[r28],r11
ram:00080a8c  mov r11,r6
ram:00080a8e  jarl 0x000ba0d0,lp
ram:00080a92  mov r10,r12
ram:00080a94  mov 0x47435000,r11
ram:00080a9a  mov r11,r7
ram:00080a9c  mov r12,r6
ram:00080a9e  jarl 0x000bac9e,lp
ram:00080aa2  mov r10,r11
ram:00080aa4  jr 0x00080bf4
ram:00080aa8  LAB_ram_00080aa8: mov r27,r14
ram:00080aaa  movea 0x498,r28,r12
ram:00080aae  addi 0x7,r12,r13
ram:00080ab2  ld.bu 0x0[r13],r11
ram:00080ab6  cmp r11,r14
ram:00080ab8  bc 0x00080ae2
ram:00080aba  movea 0x4a0,r28,r11
ram:00080abe  addi 0x7,r11,r11
ram:00080ac2  ld.bu 0x0[r11],r11
ram:00080ac6  mov r11,r6
ram:00080ac8  jarl 0x000ba0d0,lp
ram:00080acc  mov r10,r12
ram:00080ace  mov 0x47435000,r11
ram:00080ad4  mov r11,r7
ram:00080ad6  mov r12,r6
ram:00080ad8  jarl 0x000bac9e,lp
ram:00080adc  mov r10,r11
ram:00080ade  jr 0x00080bf4
ram:00080ae2  LAB_ram_00080ae2: mov 0x1,r29
ram:00080ae4  LAB_ram_00080ae4: movea 0x498,r28,r17
ram:00080ae8  mov r29,r10
ram:00080aea  add r17,r10
ram:00080aec  ld.bu 0x0[r10],r16
ram:00080af0  mov r27,r15
ram:00080af2  cmp r15,r16
ram:00080af4  bh 0x00080b00
ram:00080af6  add 0x1,r29
ram:00080af8  zxb r29
ram:00080afa  mov r29,r14
ram:00080afc  cmp 0x8,r14
ram:00080afe  bc 0x00080ae4
ram:00080b00  LAB_ram_00080b00: movea 0x498,r28,r12
ram:00080b04  mov r29,r11
ram:00080b06  add r12,r11
ram:00080b08  ld.bu 0x0[r11],r11
ram:00080b0c  mov r27,r12
ram:00080b0e  sub r12,r11
ram:00080b10  movea 0x4a0,r28,r13
ram:00080b14  mov r29,r12
ram:00080b16  add r13,r12
ram:00080b18  ld.bu 0x0[r12],r13
ram:00080b1c  movea 0x4a0,r28,r12
ram:00080b20  addi -0x1,r12,r14
ram:00080b24  mov r29,r12
ram:00080b26  add r14,r12
ram:00080b28  ld.bu 0x0[r12],r14
ram:00080b2c  mov r13,r12
ram:00080b2e  sub r14,r12
ram:00080b30  mul r12,r11,r0
ram:00080b34  mov r11,r6
ram:00080b36  jarl 0x000ba0d4,lp
ram:00080b3a  mov r10,r26
ram:00080b3c  movea 0x498,r28,r12
ram:00080b40  mov r29,r11
ram:00080b42  add r12,r11
ram:00080b44  ld.bu 0x0[r11],r12
ram:00080b48  movea 0x498,r28,r11
ram:00080b4c  addi -0x1,r11,r13
ram:00080b50  mov r29,r11
ram:00080b52  add r13,r11
ram:00080b54  ld.bu 0x0[r11],r13
ram:00080b58  mov r12,r11
ram:00080b5a  sub r13,r11
ram:00080b5c  mov r11,r6
ram:00080b5e  jarl 0x000ba0d4,lp
ram:00080b62  mov r10,r27
ram:00080b64  mov 0x0,r11
ram:00080b66  mov r11,r7
ram:00080b68  mov r27,r6
ram:00080b6a  jarl 0x000baf90,lp
ram:00080b6e  mov r10,r11
ram:00080b70  cmp r0,r11
ram:00080b72  be 0x00080b9e
ram:00080b74  mov r27,r7
ram:00080b76  mov r26,r6
ram:00080b78  jarl 0x000bab44,lp
ram:00080b7c  mov r10,r27
ram:00080b7e  movea 0x4a0,r28,r12
ram:00080b82  mov r29,r11
ram:00080b84  add r12,r11
ram:00080b86  ld.bu 0x0[r11],r11
ram:00080b8a  mov r11,r6
ram:00080b8c  jarl 0x000ba0d0,lp
ram:00080b90  mov r10,r11
ram:00080b92  mov r27,r7
ram:00080b94  mov r11,r6
ram:00080b96  jarl 0x000bad84,lp
ram:00080b9a  mov r10,r27
ram:00080b9c  br 0x00080bb4
ram:00080b9e  LAB_ram_00080b9e: mov 0xf,r6
ram:00080ba0  mov 0x1,r7
ram:00080ba2  jarl 0x0002e1e8,lp
ram:00080ba6  mov 0xd2fb4,r6
ram:00080bac  jarl 0x0002e230,lp
ram:00080bb0  movhi 0x437f,r0,r27
ram:00080bb4  LAB_ram_00080bb4: mov 0x47435000,r11
ram:00080bba  mov r11,r7
ram:00080bbc  mov r27,r6
ram:00080bbe  jarl 0x000bac9e,lp
ram:00080bc2  mov r10,r27
ram:00080bc4  mov 0xf,r6
ram:00080bc6  mov 0x8,r7
ram:00080bc8  jarl 0x0002e1e8,lp
ram:00080bcc  mov r27,r6
ram:00080bce  jarl 0x000ba2ee,lp
ram:00080bd2  mov r10,r7
ram:00080bd4  mov 0xd2fdc,r6
ram:00080bda  jarl 0x0002e230,lp
ram:00080bde  mov 0x0,r10
ram:00080be0  mov r10,r7
ram:00080be2  mov r27,r6
ram:00080be4  jarl 0x000baf90,lp
ram:00080be8  mov r10,r11
ram:00080bea  cmp r0,r11
ram:00080bec  bge 0x00080bf2
ram:00080bee  mov 0x0,r11
ram:00080bf0  br 0x00080bf4
ram:00080bf2  LAB_ram_00080bf2: mov r27,r11
ram:00080bf4  LAB_ram_00080bf4: mov r11,r10
ram:00080bf6  ld.w 0x10[sp],lp
ram:00080bfa  ld.w 0x0[sp],r29
ram:00080bfe  ld.w 0x4[sp],r28
ram:00080c02  ld.w 0x8[sp],r27
ram:00080c06  ld.w 0xc[sp],r26
ram:00080c0a  addi 0x14,sp,sp
ram:00080c0e  jmp [lp]
*/
