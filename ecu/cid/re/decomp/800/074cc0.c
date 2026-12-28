// IC_LimitValue @ ram:00074cc0  (334 bytes)

/* Min/max of the displayed value: 39.8 l/100km or 999.9; fuel cut-off or invalid speed gives 0
   (l/100km, l/h) or 999.9 (km/l, mpg) */

void IC_LimitValue(int param_1,ushort *param_2)

{
  int iVar1;
  int iVar2;
  ushort uVar3;
  ushort uVar4;
  
  uVar4 = 0;
  if (param_2 != (ushort *)0x0) {
    iVar1 = CBcFunction_GetUnits(param_1);
    if (iVar1 == 0) {
      if (*(int *)(param_1 + 0xd0) == 1) {
        uVar3 = 0x18e;
      }
      else {
        uVar3 = 9999;
      }
    }
    else {
      uVar3 = 9999;
      if (iVar1 == 1) {
        if (*(int *)(param_1 + 0xd0) == 1) {
          uVar4 = 0x19;
        }
        else {
          uVar4 = 0;
        }
      }
      else if (iVar1 == 2) {
        if (*(int *)(param_1 + 0xd0) == 1) {
          uVar4 = 0x47;
        }
        else {
          uVar4 = 0;
        }
      }
      else if (iVar1 == 3) {
        if (*(int *)(param_1 + 0xd0) == 1) {
          uVar4 = 0x3b;
        }
        else {
          uVar4 = 0;
        }
      }
    }
    iVar2 = CInputFuelCutOff_Get(param_1 + 0xf8);
    if ((iVar2 == 0) && (iVar2 = CInputEngineOn_Get(param_1 + 0x3c), iVar2 != 0)) {
      if (uVar3 < *param_2) {
        *param_2 = uVar3;
        log_begin(0xf,8);
        log_printf("Consumption truncated for maximum display value");
      }
      else if (*param_2 < uVar4) {
        *param_2 = uVar4;
        log_begin(0xf,8);
        log_printf("Consumption truncated for minimum display value");
      }
    }
    else {
      if ((iVar1 == 0) || (*(int *)(param_1 + 0xd0) == 0)) {
        *param_2 = 0;
      }
      else {
        *param_2 = 9999;
      }
      log_begin(0xf,8);
      log_printf("Consumption truncated for FuelCutOff or EngineOff");
    }
  }
  return;
}


/* ---- disassembly ----
ram:00074cc0  addi -0x18,sp,sp
ram:00074cc4  st.w lp,0x14[sp]
ram:00074cc8  st.w r25,0x10[sp]
ram:00074ccc  st.w r26,0xc[sp]
ram:00074cd0  st.w r27,0x8[sp]
ram:00074cd4  st.w r28,0x4[sp]
ram:00074cd8  st.w r29,0x0[sp]
ram:00074cdc  mov r6,r29
ram:00074cde  mov r7,r28
ram:00074ce0  mov 0x0,r25
ram:00074ce2  mov 0x0,r27
ram:00074ce4  cmp r0,r28
ram:00074ce6  bne 0x00074cec
ram:00074ce8  jr 0x00074df0
ram:00074cec  LAB_ram_00074cec: mov r29,r6
ram:00074cee  jarl 0x0006f63c,lp
ram:00074cf2  mov r10,r26
ram:00074cf4  cmp r0,r26
ram:00074cf6  bne 0x00074d0e
ram:00074cf8  ld.w 0xd0[r29],r17
ram:00074cfc  cmp 0x1,r17
ram:00074cfe  bne 0x00074d06
ram:00074d00  movea 0x18e,r0,r10
ram:00074d04  br 0x00074d0a
ram:00074d06  LAB_ram_00074d06: movea 0x270f,r0,r10
ram:00074d0a  LAB_ram_00074d0a: mov r10,r25
ram:00074d0c  br 0x00074d68
ram:00074d0e  LAB_ram_00074d0e: ld.w 0xd0[r29],r16
ram:00074d12  cmp 0x1,r16
ram:00074d14  bne 0x00074d1c
ram:00074d16  movea 0x270f,r0,r10
ram:00074d1a  br 0x00074d20
ram:00074d1c  LAB_ram_00074d1c: movea 0x270f,r0,r10
ram:00074d20  LAB_ram_00074d20: mov r10,r25
ram:00074d22  cmp 0x1,r26
ram:00074d24  bne 0x00074d3a
ram:00074d26  ld.w 0xd0[r29],r15
ram:00074d2a  cmp 0x1,r15
ram:00074d2c  bne 0x00074d34
ram:00074d2e  movea 0x19,r0,r10
ram:00074d32  br 0x00074d36
ram:00074d34  LAB_ram_00074d34: mov 0x0,r10
ram:00074d36  LAB_ram_00074d36: mov r10,r27
ram:00074d38  br 0x00074d68
ram:00074d3a  LAB_ram_00074d3a: cmp 0x2,r26
ram:00074d3c  bne 0x00074d52
ram:00074d3e  ld.w 0xd0[r29],r14
ram:00074d42  cmp 0x1,r14
ram:00074d44  bne 0x00074d4c
ram:00074d46  movea 0x47,r0,r10
ram:00074d4a  br 0x00074d4e
ram:00074d4c  LAB_ram_00074d4c: mov 0x0,r10
ram:00074d4e  LAB_ram_00074d4e: mov r10,r27
ram:00074d50  br 0x00074d68
ram:00074d52  LAB_ram_00074d52: cmp 0x3,r26
ram:00074d54  bne 0x00074d68
ram:00074d56  ld.w 0xd0[r29],r13
ram:00074d5a  cmp 0x1,r13
ram:00074d5c  bne 0x00074d64
ram:00074d5e  movea 0x3b,r0,r10
ram:00074d62  br 0x00074d66
ram:00074d64  LAB_ram_00074d64: mov 0x0,r10
ram:00074d66  LAB_ram_00074d66: mov r10,r27
ram:00074d68  LAB_ram_00074d68: movea 0xf8,r29,r6
ram:00074d6c  jarl 0x0007a16e,lp
ram:00074d70  cmp r0,r10
ram:00074d72  bne 0x00074d80
ram:00074d74  movea 0x3c,r29,r6
ram:00074d78  jarl 0x00079f84,lp
ram:00074d7c  cmp r0,r10
ram:00074d7e  bne 0x00074dae
ram:00074d80  LAB_ram_00074d80: cmp r0,r26
ram:00074d82  be 0x00074d8c
ram:00074d84  ld.w 0xd0[r29],r12
ram:00074d88  cmp r0,r12
ram:00074d8a  bne 0x00074d92
ram:00074d8c  LAB_ram_00074d8c: st.h r0,0x0[r28]
ram:00074d90  br 0x00074d9a
ram:00074d92  LAB_ram_00074d92: movea 0x270f,r0,r11
ram:00074d96  st.h r11,0x0[r28]
ram:00074d9a  LAB_ram_00074d9a: mov 0xf,r6
ram:00074d9c  mov 0x8,r7
ram:00074d9e  jarl 0x0002e1d6,lp
ram:00074da2  mov 0xcfa08,r6
ram:00074da8  jarl 0x0002e21e,lp
ram:00074dac  br 0x00074df0
ram:00074dae  LAB_ram_00074dae: mov r25,r10
ram:00074db0  ld.hu 0x0[r28],r17
ram:00074db4  cmp r17,r10
ram:00074db6  bnc 0x00074dd0
ram:00074db8  st.h r25,0x0[r28]
ram:00074dbc  mov 0xf,r6
ram:00074dbe  mov 0x8,r7
ram:00074dc0  jarl 0x0002e1d6,lp
ram:00074dc4  mov 0xcf9a8,r6
ram:00074dca  jarl 0x0002e21e,lp
ram:00074dce  br 0x00074df0
ram:00074dd0  LAB_ram_00074dd0: mov r27,r16
ram:00074dd2  ld.hu 0x0[r28],r15
ram:00074dd6  cmp r15,r16
ram:00074dd8  bnh 0x00074df0
ram:00074dda  st.h r27,0x0[r28]
ram:00074dde  mov 0xf,r6
ram:00074de0  mov 0x8,r7
ram:00074de2  jarl 0x0002e1d6,lp
ram:00074de6  mov 0xcf9d8,r6
ram:00074dec  jarl 0x0002e21e,lp
ram:00074df0  LAB_ram_00074df0: ld.w 0x14[sp],lp
ram:00074df4  ld.w 0x0[sp],r29
ram:00074df8  ld.w 0x4[sp],r28
ram:00074dfc  ld.w 0x8[sp],r27
ram:00074e00  ld.w 0xc[sp],r26
ram:00074e04  ld.w 0x10[sp],r25
ram:00074e08  addi 0x18,sp,sp
ram:00074e0c  jmp [lp]
*/
