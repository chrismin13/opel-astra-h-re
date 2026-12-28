// FUN_ram_00044cae @ ram:00044cae  (424 bytes)

bool FUN_ram_00044cae(undefined4 param_1,undefined2 param_2,ushort *param_3,int param_4,byte param_5
                     )

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  bVar1 = true;
  uVar4 = 0;
  for (uVar5 = 0; (bVar1 && (uVar5 < param_5)); uVar5 = uVar5 + 1 & 0xff) {
    uVar3 = *(uint *)(uVar5 * 0x10 + param_4 + 4);
    if (uVar3 == 0) {
      uVar4 = (uint)(byte)*param_3;
      param_3 = (ushort *)((int)param_3 + 1);
    }
    else if (uVar3 == 1) {
      uVar4 = (uint)(char)(byte)*param_3;
      param_3 = (ushort *)((int)param_3 + 1);
    }
    else if (uVar3 < 3) {
      uVar4 = (uint)*param_3;
      param_3 = param_3 + 1;
    }
    else if (uVar3 == 3) {
      uVar4 = (uint)(short)*param_3;
      param_3 = param_3 + 1;
    }
    else {
      bVar1 = false;
    }
    if (((*(int *)(uVar5 * 0x10 + param_4) == 0) || (*(int *)(uVar5 * 0x10 + param_4) == 2)) &&
       (bVar1 = *(int *)(uVar5 * 0x10 + param_4 + 8) <= (int)uVar4, !bVar1)) {
      iVar2 = FUN_ram_00042782();
      FUN_ram_0002ea64(*(undefined4 *)(iVar2 + 4),1);
      log_printf("ConsistencyCheck failed: %d < %d at EEPROM address 0x%x, parameter %d",uVar4,
                 *(undefined4 *)(uVar5 * 0x10 + param_4 + 8),param_2,uVar5);
    }
    if (((bVar1) &&
        ((*(int *)(uVar5 * 0x10 + param_4) == 1 || (*(int *)(uVar5 * 0x10 + param_4) == 2)))) &&
       (bVar1 = (int)uVar4 <= *(int *)(uVar5 * 0x10 + param_4 + 0xc), !bVar1)) {
      iVar2 = FUN_ram_00042782();
      FUN_ram_0002ea64(*(undefined4 *)(iVar2 + 4),1);
      log_printf("ConsistencyCheck failed: %d > %d at EEPROM address 0x%x, parameter %d",uVar4,
                 *(undefined4 *)(uVar5 * 0x10 + param_4 + 0xc),param_2,uVar5);
    }
  }
  return bVar1;
}


/* ---- disassembly ----
ram:00044cae  addi -0x24,sp,sp
ram:00044cb2  st.w lp,0x20[sp]
ram:00044cb6  st.w r23,0x1c[sp]
ram:00044cba  st.w r24,0x18[sp]
ram:00044cbe  st.w r25,0x14[sp]
ram:00044cc2  st.w r26,0x10[sp]
ram:00044cc6  st.w r27,0xc[sp]
ram:00044cca  st.w r28,0x8[sp]
ram:00044cce  st.w r29,0x4[sp]
ram:00044cd2  mov r7,r24
ram:00044cd4  zxh r24
ram:00044cd6  mov r8,r28
ram:00044cd8  mov r9,r27
ram:00044cda  ld.bu 0x24[sp],r23
ram:00044cde  mov 0x1,r26
ram:00044ce0  mov 0x0,r25
ram:00044ce2  mov 0x0,r29
ram:00044ce4  jr 0x00044e14
ram:00044ce8  LAB_ram_00044ce8: mov r29,r16
ram:00044cea  shl 0x4,r16
ram:00044cec  mov r16,r17
ram:00044cee  mov r17,r15
ram:00044cf0  add r27,r15
ram:00044cf2  ld.w 0x4[r15],r11
ram:00044cf6  cmp 0x1,r11
ram:00044cf8  bc 0x00044d04
ram:00044cfa  be 0x00044d0c
ram:00044cfc  cmp 0x3,r11
ram:00044cfe  bc 0x00044d14
ram:00044d00  be 0x00044d1c
ram:00044d02  br 0x00044d24
ram:00044d04  LAB_ram_00044d04: ld.bu 0x0[r28],r25
ram:00044d08  add 0x1,r28
ram:00044d0a  br 0x00044d26
ram:00044d0c  LAB_ram_00044d0c: ld.b 0x0[r28],r25
ram:00044d10  add 0x1,r28
ram:00044d12  br 0x00044d26
ram:00044d14  LAB_ram_00044d14: ld.hu 0x0[r28],r25
ram:00044d18  add 0x2,r28
ram:00044d1a  br 0x00044d26
ram:00044d1c  LAB_ram_00044d1c: ld.h 0x0[r28],r25
ram:00044d20  add 0x2,r28
ram:00044d22  br 0x00044d26
ram:00044d24  LAB_ram_00044d24: mov 0x0,r26
ram:00044d26  LAB_ram_00044d26: mov r29,r13
ram:00044d28  shl 0x4,r13
ram:00044d2a  mov r13,r14
ram:00044d2c  mov r14,r12
ram:00044d2e  add r27,r12
ram:00044d30  ld.w 0x0[r12],r11
ram:00044d34  cmp r0,r11
ram:00044d36  be 0x00044d4a
ram:00044d38  mov r29,r17
ram:00044d3a  shl 0x4,r17
ram:00044d3c  mov r17,r10
ram:00044d3e  mov r10,r16
ram:00044d40  add r27,r16
ram:00044d42  ld.w 0x0[r16],r15
ram:00044d46  cmp 0x2,r15
ram:00044d48  bne 0x00044d98
ram:00044d4a  LAB_ram_00044d4a: mov r29,r13
ram:00044d4c  shl 0x4,r13
ram:00044d4e  mov r13,r14
ram:00044d50  mov r14,r12
ram:00044d52  add r27,r12
ram:00044d54  ld.w 0x8[r12],r11
ram:00044d58  cmp r11,r25
ram:00044d5a  setfge r11
ram:00044d5e  mov r11,r26
ram:00044d60  mov r26,r10
ram:00044d62  cmp r0,r10
ram:00044d64  bne 0x00044d98
ram:00044d66  jarl 0x00042782,lp
ram:00044d6a  ld.w 0x4[r10],r6
ram:00044d6e  mov 0x1,r7
ram:00044d70  jarl 0x0002ea64,lp
ram:00044d74  mov r25,r7
ram:00044d76  mov r29,r16
ram:00044d78  shl 0x4,r16
ram:00044d7a  mov r16,r17
ram:00044d7c  mov r17,r15
ram:00044d7e  add r27,r15
ram:00044d80  ld.w 0x8[r15],r8
ram:00044d84  mov r24,r14
ram:00044d86  mov r14,r9
ram:00044d88  mov r29,r13
ram:00044d8a  st.w r13,0x0[sp]
ram:00044d8e  mov 0xcc528,r6
ram:00044d94  jarl 0x0002eac0,lp
ram:00044d98  LAB_ram_00044d98: mov r26,r12
ram:00044d9a  cmp r0,r12
ram:00044d9c  be 0x00044e10
ram:00044d9e  mov r29,r10
ram:00044da0  shl 0x4,r10
ram:00044da2  mov r10,r11
ram:00044da4  mov r11,r17
ram:00044da6  add r27,r17
ram:00044da8  ld.w 0x0[r17],r16
ram:00044dac  cmp 0x1,r16
ram:00044dae  be 0x00044dc2
ram:00044db0  mov r29,r14
ram:00044db2  shl 0x4,r14
ram:00044db4  mov r14,r15
ram:00044db6  mov r15,r13
ram:00044db8  add r27,r13
ram:00044dba  ld.w 0x0[r13],r12
ram:00044dbe  cmp 0x2,r12
ram:00044dc0  bne 0x00044e10
ram:00044dc2  LAB_ram_00044dc2: mov r29,r10
ram:00044dc4  shl 0x4,r10
ram:00044dc6  mov r10,r11
ram:00044dc8  mov r11,r17
ram:00044dca  add r27,r17
ram:00044dcc  ld.w 0xc[r17],r16
ram:00044dd0  cmp r16,r25
ram:00044dd2  setfle r11
ram:00044dd6  mov r11,r26
ram:00044dd8  mov r26,r15
ram:00044dda  cmp r0,r15
ram:00044ddc  bne 0x00044e10
ram:00044dde  jarl 0x00042782,lp
ram:00044de2  ld.w 0x4[r10],r6
ram:00044de6  mov 0x1,r7
ram:00044de8  jarl 0x0002ea64,lp
ram:00044dec  mov r25,r7
ram:00044dee  mov r29,r13
ram:00044df0  shl 0x4,r13
ram:00044df2  mov r13,r14
ram:00044df4  mov r14,r12
ram:00044df6  add r27,r12
ram:00044df8  ld.w 0xc[r12],r8
ram:00044dfc  mov r24,r11
ram:00044dfe  mov r11,r9
ram:00044e00  mov r29,r10
ram:00044e02  st.w r10,0x0[sp]
ram:00044e06  mov 0xcc570,r6
ram:00044e0c  jarl 0x0002eac0,lp
ram:00044e10  LAB_ram_00044e10: add 0x1,r29
ram:00044e12  zxb r29
ram:00044e14  LAB_ram_00044e14: mov r26,r17
ram:00044e16  cmp r0,r17
ram:00044e18  bne 0x00044e1c
ram:00044e1a  br 0x00044e28
ram:00044e1c  LAB_ram_00044e1c: mov r29,r16
ram:00044e1e  mov r23,r15
ram:00044e20  cmp r15,r16
ram:00044e22  bnc 0x00044e28
ram:00044e24  jr 0x00044ce8
ram:00044e28  LAB_ram_00044e28: mov r26,r14
ram:00044e2a  mov r14,r11
ram:00044e2c  zxb r11
ram:00044e2e  mov r11,r10
ram:00044e30  ld.w 0x20[sp],lp
ram:00044e34  ld.w 0x4[sp],r29
ram:00044e38  ld.w 0x8[sp],r28
ram:00044e3c  ld.w 0xc[sp],r27
ram:00044e40  ld.w 0x10[sp],r26
ram:00044e44  ld.w 0x14[sp],r25
ram:00044e48  ld.w 0x18[sp],r24
ram:00044e4c  ld.w 0x1c[sp],r23
ram:00044e50  addi 0x24,sp,sp
ram:00044e54  jmp [lp]
*/
