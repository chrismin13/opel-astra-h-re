// OAT_CalculateFunctionValue @ ram:00075bb8  (622 bytes)

/* First-order filter with different rise and fall times */

int OAT_CalculateFunctionValue(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  byte bStack_11;
  
  log_begin(0xf,0x20);
  log_printf("OAT::CalculateFunctionValue()+++\n");
  uVar1 = DAT_ram_010d48d4;
  iVar2 = CInputOutsideTemp_Get(param_1 + 0x90);
  log_begin(0xf,8);
  log_printf("OAT calc fcn val: in %i\n",(int)(iVar2 + ((uint)(iVar2 >> 0x1f) >> 0x1d)) >> 3);
  if (*(char *)(param_1 + 0x7c) == '\0') {
    if (*(short *)(param_1 + 0x70) < iVar2) {
      uVar4 = CInputSpeed_Get(param_1 + 0x88);
      if (*(char *)(param_1 + 0x75) == '\x01') {
        if ((uVar4 < 10000) || ((uVar4 < 0x32c9 && (oat_moving == 0)))) {
          oat_moving = 0;
          eeprom_read(DAT_ram_000d13b3,&bStack_11,1);
          oat_hold_end = ((uint)bStack_11 * 1000000 + 999) / 1000 + uVar1;
          *(undefined4 *)(param_1 + 0x6c) = 0;
        }
        else if ((13000 < uVar4) || ((9999 < uVar4 && (oat_moving == 1)))) {
          oat_moving = 1;
          if (uVar1 < oat_hold_end) {
            *(undefined4 *)(param_1 + 0x6c) = 4;
          }
          else if (uVar4 < 60000) {
            *(undefined4 *)(param_1 + 0x6c) = 1;
          }
          else {
            *(undefined4 *)(param_1 + 0x6c) = 2;
          }
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x6c) = 2;
      }
    }
    else {
      if (*(char *)(param_1 + 0x7d) == '\0') {
        *(undefined4 *)(param_1 + 0x6c) = 3;
      }
      else {
        *(undefined4 *)(param_1 + 0x6c) = 5;
      }
      eeprom_read(DAT_ram_000d13b3,&bStack_11,1);
      oat_hold_end = ((uint)bStack_11 * 1000000 + 999) / 1000 + uVar1;
    }
    iVar2 = OAT_Filter(param_1,iVar2);
    *(short *)(param_1 + 0x70) = (short)iVar2;
  }
  else {
    *(undefined1 *)(param_1 + 0x7c) = 0;
    *(short *)(param_1 + 0x70) = (short)iVar2;
    uVar3 = int_to_float(iVar2 << 6);
    *(undefined4 *)(param_1 + 0x78) = uVar3;
    eeprom_read(DAT_ram_000d13b3,&bStack_11,1);
    oat_hold_end = ((uint)bStack_11 * 1000000 + 999) / 1000 + uVar1;
    *(undefined4 *)(param_1 + 0x6c) = 0;
  }
  log_begin(0xf,0x20);
  log_printf("OAT::CalculateFunctionValue()---\n");
  return (int)(short)iVar2;
}


/* ---- disassembly ----
ram:00075bb8  addi -0x14,sp,sp
ram:00075bbc  st.w lp,0x10[sp]
ram:00075bc0  st.w r27,0xc[sp]
ram:00075bc4  st.w r28,0x8[sp]
ram:00075bc8  st.w r29,0x4[sp]
ram:00075bcc  mov r6,r29
ram:00075bce  mov 0xf,r6
ram:00075bd0  movea 0x20,r0,r7
ram:00075bd4  jarl 0x0002e1e8,lp
ram:00075bd8  mov 0xd0db4,r6
ram:00075bde  jarl 0x0002e230,lp
ram:00075be2  movhi 0x10d,r0,r27
ram:00075be6  ld.w 0x48d4[r27],r27
ram:00075bea  movea 0x90,r29,r6
ram:00075bee  jarl 0x0007a840,lp
ram:00075bf2  mov r10,r28
ram:00075bf4  mov 0xf,r6
ram:00075bf6  mov 0x8,r7
ram:00075bf8  jarl 0x0002e1e8,lp
ram:00075bfc  mov r28,r10
ram:00075bfe  mov r10,r17
ram:00075c00  sar 0x1f,r17
ram:00075c02  mov r17,r16
ram:00075c04  shr 0x1d,r16
ram:00075c06  mov r10,r15
ram:00075c08  add r16,r15
ram:00075c0a  mov r15,r14
ram:00075c0c  sar 0x3,r14
ram:00075c0e  mov r14,r7
ram:00075c10  mov 0xd0dfc,r6
ram:00075c16  jarl 0x0002e230,lp
ram:00075c1a  ld.bu 0x7c[r29],r13
ram:00075c1e  cmp r0,r13
ram:00075c20  be 0x00075c92
ram:00075c22  st.b r0,0x7c[r29]
ram:00075c26  st.h r28,0x70[r29]
ram:00075c2a  mov r28,r11
ram:00075c2c  shl 0x6,r11
ram:00075c2e  mov r11,r6
ram:00075c30  jarl 0x000ba0d4,lp
ram:00075c34  st.w r10,0x78[r29]
ram:00075c38  movhi 0xd,r0,r12
ram:00075c3c  ld.bu 0x13b3[r12],r12
ram:00075c40  mov r12,r11
ram:00075c42  mov r11,r6
ram:00075c44  movea 0x3,sp,r7
ram:00075c48  mov 0x1,r8
ram:00075c4a  jarl 0x000694b0,lp
ram:00075c4e  ld.bu 0x3[sp],r17
ram:00075c52  mulhi 0x3e8,r17,r10
ram:00075c56  movea 0x3e8,r0,r14
ram:00075c5a  mov r14,r15
ram:00075c5c  mul r10,r15,r0
ram:00075c60  mov r15,r16
ram:00075c62  addi 0x3e7,r16,r13
ram:00075c66  movea 0x3e8,r0,r11
ram:00075c6a  mov r13,r10
ram:00075c6c  divh r11,r10
ram:00075c6e  mov r10,r12
ram:00075c70  movhi 0x10b,r0,r1
ram:00075c74  st.w r12,0x5730[r1]
ram:00075c78  movhi 0x10b,r0,r19
ram:00075c7c  ld.w 0x5730[r19],r19
ram:00075c80  add r27,r19
ram:00075c82  movhi 0x10b,r0,r1
ram:00075c86  st.w r19,0x5730[r1]
ram:00075c8a  st.w r0,0x6c[r29]
ram:00075c8e  jr 0x00075df4
ram:00075c92  LAB_ram_00075c92: mov r28,r17
ram:00075c94  ld.h 0x70[r29],r16
ram:00075c98  cmp r16,r17
ram:00075c9a  ble 0x00075d7c
ram:00075c9c  movea 0x88,r29,r6
ram:00075ca0  jarl 0x0007a5da,lp
ram:00075ca4  ld.bu 0x75[r29],r15
ram:00075ca8  cmp 0x1,r15
ram:00075caa  bne 0x00075d74
ram:00075cac  addi -0x2710,r10,r0
ram:00075cb0  bnc 0x00075cc4
ram:00075cb2  addi -0x32c9,r10,r0
ram:00075cb6  bc 0x00075d26
ram:00075cb8  movhi 0x108,r0,r19
ram:00075cbc  ld.w 0x2794[r19],r19
ram:00075cc0  cmp r0,r19
ram:00075cc2  bne 0x00075d26
ram:00075cc4  LAB_ram_00075cc4: mov 0x0,r19
ram:00075cc6  movhi 0x108,r0,r1
ram:00075cca  st.w r19,0x2794[r1]
ram:00075cce  movhi 0xd,r0,r14
ram:00075cd2  ld.bu 0x13b3[r14],r14
ram:00075cd6  mov r14,r13
ram:00075cd8  mov r13,r6
ram:00075cda  movea 0x3,sp,r7
ram:00075cde  mov 0x1,r8
ram:00075ce0  jarl 0x000694b0,lp
ram:00075ce4  ld.bu 0x3[sp],r11
ram:00075ce8  mulhi 0x3e8,r11,r12
ram:00075cec  movea 0x3e8,r0,r16
ram:00075cf0  mov r16,r17
ram:00075cf2  mul r12,r17,r0
ram:00075cf6  mov r17,r10
ram:00075cf8  addi 0x3e7,r10,r15
ram:00075cfc  movea 0x3e8,r0,r13
ram:00075d00  mov r15,r12
ram:00075d02  divh r13,r12
ram:00075d04  mov r12,r14
ram:00075d06  movhi 0x10b,r0,r1
ram:00075d0a  st.w r14,0x5730[r1]
ram:00075d0e  movhi 0x10b,r0,r19
ram:00075d12  ld.w 0x5730[r19],r19
ram:00075d16  add r27,r19
ram:00075d18  movhi 0x10b,r0,r1
ram:00075d1c  st.w r19,0x5730[r1]
ram:00075d20  st.w r0,0x6c[r29]
ram:00075d24  br 0x00075de4
ram:00075d26  LAB_ram_00075d26: addi -0x32c9,r10,r0
ram:00075d2a  bc 0x00075d3e
ram:00075d2c  addi -0x2710,r10,r0
ram:00075d30  bnc 0x00075de4
ram:00075d32  movhi 0x108,r0,r19
ram:00075d36  ld.w 0x2794[r19],r19
ram:00075d3a  cmp 0x1,r19
ram:00075d3c  bne 0x00075de4
ram:00075d3e  LAB_ram_00075d3e: mov 0x1,r19
ram:00075d40  movhi 0x108,r0,r1
ram:00075d44  st.w r19,0x2794[r1]
ram:00075d48  movhi 0x10b,r0,r18
ram:00075d4c  ld.w 0x5730[r18],r18
ram:00075d50  cmp r18,r27
ram:00075d52  bc 0x00075d6c
ram:00075d54  ori 0xea60,r0,r11
ram:00075d58  cmp r11,r10
ram:00075d5a  bnc 0x00075d64
ram:00075d5c  mov 0x1,r10
ram:00075d5e  st.w r10,0x6c[r29]
ram:00075d62  br 0x00075de4
ram:00075d64  LAB_ram_00075d64: mov 0x2,r17
ram:00075d66  st.w r17,0x6c[r29]
ram:00075d6a  br 0x00075de4
ram:00075d6c  LAB_ram_00075d6c: mov 0x4,r16
ram:00075d6e  st.w r16,0x6c[r29]
ram:00075d72  br 0x00075de4
ram:00075d74  LAB_ram_00075d74: mov 0x2,r15
ram:00075d76  st.w r15,0x6c[r29]
ram:00075d7a  br 0x00075de4
ram:00075d7c  LAB_ram_00075d7c: ld.bu 0x7d[r29],r14
ram:00075d80  cmp r0,r14
ram:00075d82  be 0x00075d8c
ram:00075d84  mov 0x5,r13
ram:00075d86  st.w r13,0x6c[r29]
ram:00075d8a  br 0x00075d92
ram:00075d8c  LAB_ram_00075d8c: mov 0x3,r12
ram:00075d8e  st.w r12,0x6c[r29]
ram:00075d92  LAB_ram_00075d92: movhi 0xd,r0,r11
ram:00075d96  ld.bu 0x13b3[r11],r11
ram:00075d9a  mov r11,r10
ram:00075d9c  mov r10,r6
ram:00075d9e  movea 0x3,sp,r7
ram:00075da2  mov 0x1,r8
ram:00075da4  jarl 0x000694b0,lp
ram:00075da8  ld.bu 0x3[sp],r16
ram:00075dac  mulhi 0x3e8,r16,r17
ram:00075db0  movea 0x3e8,r0,r13
ram:00075db4  mov r13,r14
ram:00075db6  mul r17,r14,r0
ram:00075dba  mov r14,r15
ram:00075dbc  addi 0x3e7,r15,r12
ram:00075dc0  movea 0x3e8,r0,r10
ram:00075dc4  mov r12,r17
ram:00075dc6  divh r10,r17
ram:00075dc8  mov r17,r11
ram:00075dca  movhi 0x10b,r0,r1
ram:00075dce  st.w r11,0x5730[r1]
ram:00075dd2  movhi 0x10b,r0,r19
ram:00075dd6  ld.w 0x5730[r19],r19
ram:00075dda  add r27,r19
ram:00075ddc  movhi 0x10b,r0,r1
ram:00075de0  st.w r19,0x5730[r1]
ram:00075de4  LAB_ram_00075de4: mov r29,r6
ram:00075de6  mov r28,r16
ram:00075de8  mov r16,r7
ram:00075dea  jarl 0x000766cc,lp
ram:00075dee  mov r10,r28
ram:00075df0  st.h r28,0x70[r29]
ram:00075df4  LAB_ram_00075df4: mov 0xf,r6
ram:00075df6  movea 0x20,r0,r7
ram:00075dfa  jarl 0x0002e1e8,lp
ram:00075dfe  mov 0xd0dd8,r6
ram:00075e04  jarl 0x0002e230,lp
ram:00075e08  mov r28,r15
ram:00075e0a  mov r15,r11
ram:00075e0c  sxh r11
ram:00075e0e  mov r11,r10
ram:00075e10  ld.w 0x10[sp],lp
ram:00075e14  ld.w 0x4[sp],r29
ram:00075e18  ld.w 0x8[sp],r28
ram:00075e1c  ld.w 0xc[sp],r27
ram:00075e20  addi 0x14,sp,sp
ram:00075e24  jmp [lp]
*/
