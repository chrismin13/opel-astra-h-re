// CFuCC_UpdateEntry @ ram:00089bd0  (636 bytes)

/* Entry states 0 idle, 1 waiting, 2 shown, 3 acknowledged; counts them per class */

void CFuCC_UpdateEntry(int param_1,char *param_2,char param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  uVar1 = DAT_ram_010d48d4;
  uVar2 = *(uint *)(param_2 + 4);
  if (uVar2 == 0) {
    iVar3 = (**(code **)(*(int *)(*(int *)(param_2 + 0xc) + 0x1c) + 0x24))
                      ((int)*(short *)(*(int *)(*(int *)(param_2 + 0xc) + 0x1c) + 0x20) +
                       *(int *)(param_2 + 0xc));
    if ((iVar3 == 0) || (*param_2 != '\0')) {
      if ((*param_2 != '\0') &&
         ((*(uint *)(param_1 + 0xa10) <= uVar1 &&
          (iVar3 = (**(code **)(*(int *)(*(int *)(param_2 + 0xc) + 0x1c) + 0x24))
                             ((int)*(short *)(*(int *)(*(int *)(param_2 + 0xc) + 0x1c) + 0x20) +
                              *(int *)(param_2 + 0xc)), iVar3 == 0)))) {
        *param_2 = '\0';
      }
    }
    else {
      param_2[4] = '\x01';
      param_2[5] = '\0';
      param_2[6] = '\0';
      param_2[7] = '\0';
      CCcMessage_StoreError(*(undefined4 *)(param_2 + 8));
    }
  }
  else if (uVar2 == 1) {
    iVar3 = (**(code **)(*(int *)(*(int *)(param_2 + 0xc) + 0x1c) + 0x24))
                      ((int)*(short *)(*(int *)(*(int *)(param_2 + 0xc) + 0x1c) + 0x20) +
                       *(int *)(param_2 + 0xc));
    if ((iVar3 == 0) && (param_2 != *(char **)(param_1 + 0xa00))) {
      param_2[4] = '\0';
      param_2[5] = '\0';
      param_2[6] = '\0';
      param_2[7] = '\0';
      CCcMonitor_Clear(*(undefined4 *)(param_2 + 0xc));
    }
  }
  else if (uVar2 < 3) {
    iVar3 = (**(code **)(*(int *)(*(int *)(param_2 + 0xc) + 0x1c) + 0x24))
                      ((int)*(short *)(*(int *)(*(int *)(param_2 + 0xc) + 0x1c) + 0x20) +
                       *(int *)(param_2 + 0xc));
    if (iVar3 == 0) {
      param_2[4] = '\0';
      param_2[5] = '\0';
      param_2[6] = '\0';
      param_2[7] = '\0';
      CCcMonitor_Clear(*(undefined4 *)(param_2 + 0xc));
    }
    else if (((*(char *)(*(int *)(param_2 + 8) + 0x10) != '\0') &&
             ((int)L"automatisch mit" + 7U < uVar1 - *(int *)(param_2 + 0x14))) && (param_3 != '\0')
            ) {
      param_2[4] = '\x01';
      param_2[5] = '\0';
      param_2[6] = '\0';
      param_2[7] = '\0';
    }
  }
  else if (uVar2 == 3) {
    if (*(int *)(*(int *)(param_2 + 0xc) + 4) == 1) {
      param_2[4] = '\0';
      param_2[5] = '\0';
      param_2[6] = '\0';
      param_2[7] = '\0';
      CCcMonitor_Clear(*(undefined4 *)(param_2 + 0xc));
      *param_2 = '\0';
    }
    else if (((*(char *)(*(int *)(param_2 + 8) + 0x10) != '\0') &&
             ((int)L"automatisch mit" + 7U < DAT_ram_010d48d4 - *(int *)(param_2 + 0x14))) &&
            (param_3 != '\0')) {
      param_2[4] = '\x01';
      param_2[5] = '\0';
      param_2[6] = '\0';
      param_2[7] = '\0';
      *param_2 = '\0';
    }
  }
  else {
    log_begin(0x10,1);
    log_printf("Unknown message state!");
  }
  if (param_2 == (char *)0x0) {
    log_critical("assert failed line %d ",0x49c);
  }
  else if (*(int *)(param_2 + 4) == 1) {
    if (*(int *)(*(int *)(param_2 + 8) + 0xc) == 0xbe) {
      *(char *)(param_1 + 0x1070) = *(char *)(param_1 + 0x1070) + '\x01';
    }
    else if (*(int *)(*(int *)(param_2 + 8) + 0xc) == 0x46) {
      *(char *)(param_1 + 0x1071) = *(char *)(param_1 + 0x1071) + '\x01';
    }
  }
  else if (*(int *)(param_2 + 4) == 2) {
    if (*(int *)(*(int *)(param_2 + 8) + 0xc) == 0xbe) {
      *(char *)(param_1 + 0x1072) = *(char *)(param_1 + 0x1072) + '\x01';
    }
    else if (*(int *)(*(int *)(param_2 + 8) + 0xc) == 0x46) {
      *(char *)(param_1 + 0x1073) = *(char *)(param_1 + 0x1073) + '\x01';
    }
  }
  return;
}


/* ---- disassembly ----
ram:00089bd0  addi -0x14,sp,sp
ram:00089bd4  st.w lp,0x10[sp]
ram:00089bd8  st.w r26,0xc[sp]
ram:00089bdc  st.w r27,0x8[sp]
ram:00089be0  st.w r28,0x4[sp]
ram:00089be4  st.w r29,0x0[sp]
ram:00089be8  mov r6,r28
ram:00089bea  mov r7,r29
ram:00089bec  mov r8,r27
ram:00089bee  zxb r27
ram:00089bf0  movhi 0x10d,r0,r26
ram:00089bf4  ld.w 0x48d4[r26],r26
ram:00089bf8  ld.w 0x4[r29],r10
ram:00089bfc  cmp 0x1,r10
ram:00089bfe  bc 0x00089c10
ram:00089c00  be 0x00089ca2
ram:00089c02  cmp 0x3,r10
ram:00089c04  bc 0x00089ce2
ram:00089c06  bne 0x00089c0c
ram:00089c08  jr 0x00089d46
ram:00089c0c  LAB_ram_00089c0c: jr 0x00089d94
ram:00089c10  LAB_ram_00089c10: ld.w 0xc[r29],r17
ram:00089c14  ld.w 0x1c[r17],r13
ram:00089c18  addi 0x20,r13,r13
ram:00089c1c  ld.h 0x0[r13],r15
ram:00089c20  ld.w 0xc[r29],r14
ram:00089c24  mov r15,r16
ram:00089c26  add r14,r16
ram:00089c28  mov r16,r6
ram:00089c2a  ld.w 0x4[r13],r13
ram:00089c2e  mov 0x89c36,lp
ram:00089c34  jmp [r13]
ram:00089c36  cmp r0,r10
ram:00089c38  be 0x00089c54
ram:00089c3a  ld.bu 0x0[r29],r12
ram:00089c3e  cmp r0,r12
ram:00089c40  bne 0x00089c54
ram:00089c42  mov 0x1,r11
ram:00089c44  st.w r11,0x4[r29]
ram:00089c48  ld.w 0x8[r29],r6
ram:00089c4c  jarl 0x000854d4,lp
ram:00089c50  jr 0x00089da8
ram:00089c54  LAB_ram_00089c54: ld.bu 0x0[r29],r10
ram:00089c58  cmp r0,r10
ram:00089c5a  bne 0x00089c60
ram:00089c5c  jr 0x00089da8
ram:00089c60  LAB_ram_00089c60: ld.w 0xa10[r28],r17
ram:00089c64  cmp r17,r26
ram:00089c66  bnc 0x00089c6c
ram:00089c68  jr 0x00089da8
ram:00089c6c  LAB_ram_00089c6c: ld.w 0xc[r29],r16
ram:00089c70  ld.w 0x1c[r16],r10
ram:00089c74  addi 0x20,r10,r10
ram:00089c78  ld.h 0x0[r10],r14
ram:00089c7c  ld.w 0xc[r29],r13
ram:00089c80  mov r14,r15
ram:00089c82  add r13,r15
ram:00089c84  mov r15,r6
ram:00089c86  ld.w 0x4[r10],r12
ram:00089c8a  mov 0x89c92,lp
ram:00089c90  jmp [r12]
ram:00089c92  cmp r0,r10
ram:00089c94  be 0x00089c9a
ram:00089c96  jr 0x00089da8
ram:00089c9a  LAB_ram_00089c9a: st.b r0,0x0[r29]
ram:00089c9e  jr 0x00089da8
ram:00089ca2  LAB_ram_00089ca2: ld.w 0xc[r29],r11
ram:00089ca6  ld.w 0x1c[r11],r13
ram:00089caa  addi 0x20,r13,r13
ram:00089cae  ld.h 0x0[r13],r17
ram:00089cb2  ld.w 0xc[r29],r16
ram:00089cb6  mov r17,r10
ram:00089cb8  add r16,r10
ram:00089cba  mov r10,r6
ram:00089cbc  ld.w 0x4[r13],r15
ram:00089cc0  mov 0x89cc8,lp
ram:00089cc6  jmp [r15]
ram:00089cc8  cmp r0,r10
ram:00089cca  bne 0x00089da8
ram:00089ccc  ld.w 0xa00[r28],r14
ram:00089cd0  cmp r14,r29
ram:00089cd2  be 0x00089da8
ram:00089cd4  st.w r0,0x4[r29]
ram:00089cd8  ld.w 0xc[r29],r6
ram:00089cdc  jarl 0x00083c5e,lp
ram:00089ce0  br 0x00089da8
ram:00089ce2  LAB_ram_00089ce2: ld.w 0xc[r29],r13
ram:00089ce6  ld.w 0x1c[r13],r13
ram:00089cea  addi 0x20,r13,r13
ram:00089cee  ld.h 0x0[r13],r11
ram:00089cf2  ld.w 0xc[r29],r10
ram:00089cf6  mov r11,r12
ram:00089cf8  add r10,r12
ram:00089cfa  mov r12,r6
ram:00089cfc  ld.w 0x4[r13],r17
ram:00089d00  mov 0x89d08,lp
ram:00089d06  jmp [r17]
ram:00089d08  cmp r0,r10
ram:00089d0a  bne 0x00089d1a
ram:00089d0c  st.w r0,0x4[r29]
ram:00089d10  ld.w 0xc[r29],r6
ram:00089d14  jarl 0x00083c5e,lp
ram:00089d18  br 0x00089da8
ram:00089d1a  LAB_ram_00089d1a: ld.w 0x8[r29],r10
ram:00089d1e  ld.bu 0x10[r10],r16
ram:00089d22  cmp r0,r16
ram:00089d24  be 0x00089da8
ram:00089d26  ld.w 0x14[r29],r14
ram:00089d2a  mov r26,r15
ram:00089d2c  sub r14,r15
ram:00089d2e  mov 0xdbba0,r13
ram:00089d34  cmp r13,r15
ram:00089d36  bc 0x00089da8
ram:00089d38  mov r27,r12
ram:00089d3a  cmp r0,r12
ram:00089d3c  be 0x00089da8
ram:00089d3e  mov 0x1,r11
ram:00089d40  st.w r11,0x4[r29]
ram:00089d44  br 0x00089da8
ram:00089d46  LAB_ram_00089d46: ld.w 0xc[r29],r10
ram:00089d4a  ld.w 0x4[r10],r10
ram:00089d4e  cmp 0x1,r10
ram:00089d50  bne 0x00089d64
ram:00089d52  st.w r0,0x4[r29]
ram:00089d56  ld.w 0xc[r29],r6
ram:00089d5a  jarl 0x00083c5e,lp
ram:00089d5e  st.b r0,0x0[r29]
ram:00089d62  br 0x00089da8
ram:00089d64  LAB_ram_00089d64: ld.w 0x8[r29],r10
ram:00089d68  ld.bu 0x10[r10],r17
ram:00089d6c  cmp r0,r17
ram:00089d6e  be 0x00089da8
ram:00089d70  ld.w 0x14[r29],r15
ram:00089d74  mov r26,r16
ram:00089d76  sub r15,r16
ram:00089d78  mov 0xdbba0,r14
ram:00089d7e  cmp r14,r16
ram:00089d80  bc 0x00089da8
ram:00089d82  mov r27,r13
ram:00089d84  cmp r0,r13
ram:00089d86  be 0x00089da8
ram:00089d88  mov 0x1,r12
ram:00089d8a  st.w r12,0x4[r29]
ram:00089d8e  st.b r0,0x0[r29]
ram:00089d92  br 0x00089da8
ram:00089d94  LAB_ram_00089d94: movea 0x10,r0,r6
ram:00089d98  mov 0x1,r7
ram:00089d9a  jarl 0x0002e1e8,lp
ram:00089d9e  mov 0xd5310,r6
ram:00089da4  jarl 0x0002e230,lp
ram:00089da8  LAB_ram_00089da8: cmp r0,r29
ram:00089daa  bne 0x00089dbc
ram:00089dac  mov 0xd5328,r6
ram:00089db2  movea 0x49c,r0,r7
ram:00089db6  jarl 0x0002e352,lp
ram:00089dba  br 0x00089e32
ram:00089dbc  LAB_ram_00089dbc: ld.w 0x4[r29],r11
ram:00089dc0  cmp 0x1,r11
ram:00089dc2  bne 0x00089df8
ram:00089dc4  ld.w 0x8[r29],r10
ram:00089dc8  ld.w 0xc[r10],r10
ram:00089dcc  addi -0xbe,r10,r0
ram:00089dd0  bne 0x00089dde
ram:00089dd2  ld.bu 0x1070[r28],r17
ram:00089dd6  add 0x1,r17
ram:00089dd8  st.b r17,0x1070[r28]
ram:00089ddc  br 0x00089e32
ram:00089dde  LAB_ram_00089dde: ld.w 0x8[r29],r10
ram:00089de2  ld.w 0xc[r10],r16
ram:00089de6  addi -0x46,r16,r0
ram:00089dea  bne 0x00089e32
ram:00089dec  ld.bu 0x1071[r28],r15
ram:00089df0  add 0x1,r15
ram:00089df2  st.b r15,0x1071[r28]
ram:00089df6  br 0x00089e32
ram:00089df8  LAB_ram_00089df8: ld.w 0x4[r29],r14
ram:00089dfc  cmp 0x2,r14
ram:00089dfe  bne 0x00089e32
ram:00089e00  ld.w 0x8[r29],r10
ram:00089e04  ld.w 0xc[r10],r13
ram:00089e08  addi -0xbe,r13,r0
ram:00089e0c  bne 0x00089e1a
ram:00089e0e  ld.bu 0x1072[r28],r12
ram:00089e12  add 0x1,r12
ram:00089e14  st.b r12,0x1072[r28]
ram:00089e18  br 0x00089e32
ram:00089e1a  LAB_ram_00089e1a: ld.w 0x8[r29],r10
ram:00089e1e  ld.w 0xc[r10],r11
ram:00089e22  addi -0x46,r11,r0
ram:00089e26  bne 0x00089e32
ram:00089e28  ld.bu 0x1073[r28],r10
ram:00089e2c  add 0x1,r10
ram:00089e2e  st.b r10,0x1073[r28]
ram:00089e32  LAB_ram_00089e32: ld.w 0x10[sp],lp
ram:00089e36  ld.w 0x0[sp],r29
ram:00089e3a  ld.w 0x4[sp],r28
ram:00089e3e  ld.w 0x8[sp],r27
ram:00089e42  ld.w 0xc[sp],r26
ram:00089e46  addi 0x14,sp,sp
ram:00089e4a  jmp [lp]
*/
