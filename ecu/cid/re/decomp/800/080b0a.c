// CRange_HandleIPCRefillRecognition @ ram:00080b0a  (272 bytes)

/* Refill message: takes the tank value at once if it differs by EEPROM 0x31 or more */

void CRange_HandleIPCRefillRecognition(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = CRange_TankInputsOk(param_1);
  if (iVar1 != 0) {
    uVar2 = CRange_calc_tank_content(param_1);
    uVar3 = uint_to_float(*(undefined4 *)(param_1 + 0x4ac));
    uVar3 = float_add(*(undefined4 *)(param_1 + 0x47c),uVar3);
    iVar1 = float_cmp(uVar2,uVar3);
    if (iVar1 < 0) {
      uVar3 = uint_to_float(*(undefined4 *)(param_1 + 0x4ac));
      uVar3 = float_sub(*(undefined4 *)(param_1 + 0x47c),uVar3);
      iVar1 = float_cmp(uVar2,uVar3);
      if (0 < iVar1) {
        return;
      }
    }
    log_begin(0xf,8);
    log_printf("IPCRefillRecognition detected");
    CRange_RestartAverages(param_1);
    *(undefined4 *)(param_1 + 0x480) = uVar2;
    *(undefined4 *)(param_1 + 0x47c) = *(undefined4 *)(param_1 + 0x480);
    CRange_calc_range(param_1);
    if ((uint)*(byte *)(param_1 + 0x550) < *(uint *)(param_1 + 0x70)) {
      log_begin(0xf,8);
      log_printf("Range warning deactivated due to IPCRefillRecognition.");
      if ((*(int *)(param_1 + 0x54c) == 1) && (iVar1 = cs_post_message(0x107,0,0), iVar1 == 0)) {
        log_begin(0xf,1);
        log_printf("CRange::HandleIPCRefillRecognition: CS_PostMessage failed");
      }
      *(undefined4 *)(param_1 + 0x54c) = 0;
    }
  }
  return;
}


/* ---- disassembly ----
ram:00080b0a  add -0xc,sp
ram:00080b0c  st.w lp,0x8[sp]
ram:00080b10  st.w r28,0x4[sp]
ram:00080b14  st.w r29,0x0[sp]
ram:00080b18  mov r6,r29
ram:00080b1a  mov 0x0,r28
ram:00080b1c  mov r29,r6
ram:00080b1e  jarl 0x0008078c,lp
ram:00080b22  cmp r0,r10
ram:00080b24  be 0x00080c0a
ram:00080b26  mov r29,r6
ram:00080b28  jarl 0x000804b6,lp
ram:00080b2c  mov r10,r11
ram:00080b2e  mov r11,r28
ram:00080b30  ld.w 0x4ac[r29],r11
ram:00080b34  mov r11,r6
ram:00080b36  jarl 0x000b9220,lp
ram:00080b3a  mov r10,r11
ram:00080b3c  ld.w 0x47c[r29],r12
ram:00080b40  mov r11,r7
ram:00080b42  mov r12,r6
ram:00080b44  jarl 0x000b9ed8,lp
ram:00080b48  mov r10,r11
ram:00080b4a  mov r11,r7
ram:00080b4c  mov r28,r6
ram:00080b4e  jarl 0x000ba0e0,lp
ram:00080b52  mov r10,r11
ram:00080b54  cmp r0,r11
ram:00080b56  bge 0x00080b7c
ram:00080b58  ld.w 0x4ac[r29],r11
ram:00080b5c  mov r11,r6
ram:00080b5e  jarl 0x000b9220,lp
ram:00080b62  mov r10,r11
ram:00080b64  ld.w 0x47c[r29],r12
ram:00080b68  mov r11,r7
ram:00080b6a  mov r12,r6
ram:00080b6c  jarl 0x000b9ed4,lp
ram:00080b70  mov r10,r7
ram:00080b72  mov r28,r6
ram:00080b74  jarl 0x000ba0e0,lp
ram:00080b78  cmp r0,r10
ram:00080b7a  bgt 0x00080c0a
ram:00080b7c  LAB_ram_00080b7c: mov 0xf,r6
ram:00080b7e  mov 0x8,r7
ram:00080b80  jarl 0x0002e1d6,lp
ram:00080b84  mov 0xd210c,r6
ram:00080b8a  jarl 0x0002e21e,lp
ram:00080b8e  mov r29,r6
ram:00080b90  jarl 0x000813b6,lp
ram:00080b94  st.w r28,0x480[r29]
ram:00080b98  ld.w 0x480[r29],r17
ram:00080b9c  st.w r17,0x47c[r29]
ram:00080ba0  mov r29,r6
ram:00080ba2  jarl 0x0007f7b8,lp
ram:00080ba6  movea 0x544,r29,r15
ram:00080baa  addi 0x8,r15,r16
ram:00080bae  ld.bu 0x4[r16],r14
ram:00080bb2  ld.w 0x70[r29],r13
ram:00080bb6  cmp r14,r13
ram:00080bb8  bnh 0x00080c0a
ram:00080bba  mov 0xf,r6
ram:00080bbc  mov 0x8,r7
ram:00080bbe  jarl 0x0002e1d6,lp
ram:00080bc2  mov 0xd2168,r6
ram:00080bc8  jarl 0x0002e21e,lp
ram:00080bcc  movea 0x544,r29,r11
ram:00080bd0  addi 0x8,r11,r12
ram:00080bd4  ld.w 0x0[r12],r10
ram:00080bd8  cmp 0x1,r10
ram:00080bda  bne 0x00080bfe
ram:00080bdc  movea 0x107,r0,r6
ram:00080be0  mov 0x0,r7
ram:00080be2  mov 0x0,r8
ram:00080be4  jarl 0x00039be2,lp
ram:00080be8  cmp r0,r10
ram:00080bea  bne 0x00080bfe
ram:00080bec  mov 0xf,r6
ram:00080bee  mov 0x1,r7
ram:00080bf0  jarl 0x0002e1d6,lp
ram:00080bf4  mov 0xd212c,r6
ram:00080bfa  jarl 0x0002e21e,lp
ram:00080bfe  LAB_ram_00080bfe: movea 0x544,r29,r16
ram:00080c02  addi 0x8,r16,r17
ram:00080c06  st.w r0,0x0[r17]
ram:00080c0a  LAB_ram_00080c0a: ld.w 0x8[sp],lp
ram:00080c0e  ld.w 0x0[sp],r29
ram:00080c12  ld.w 0x4[sp],r28
ram:00080c16  add 0xc,sp
ram:00080c18  jmp [lp]
*/
