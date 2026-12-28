// FUN_ram_00044dfe @ ram:00044dfe  (424 bytes)

bool FUN_ram_00044dfe(undefined4 param_1,undefined2 param_2,ushort *param_3,int param_4,byte param_5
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
      iVar2 = FUN_ram_00042984();
      FUN_ram_0002ed06(*(undefined4 *)(iVar2 + 4),1);
      log_printf("ConsistencyCheck failed: %d < %d at EEPROM address 0x%x, parameter %d",uVar4,
                 *(undefined4 *)(uVar5 * 0x10 + param_4 + 8),param_2,uVar5);
    }
    if (((bVar1) &&
        ((*(int *)(uVar5 * 0x10 + param_4) == 1 || (*(int *)(uVar5 * 0x10 + param_4) == 2)))) &&
       (bVar1 = (int)uVar4 <= *(int *)(uVar5 * 0x10 + param_4 + 0xc), !bVar1)) {
      iVar2 = FUN_ram_00042984();
      FUN_ram_0002ed06(*(undefined4 *)(iVar2 + 4),1);
      log_printf("ConsistencyCheck failed: %d > %d at EEPROM address 0x%x, parameter %d",uVar4,
                 *(undefined4 *)(uVar5 * 0x10 + param_4 + 0xc),param_2,uVar5);
    }
  }
  return bVar1;
}


/* ---- disassembly ----
ram:00044dfe  addi -0x24,sp,sp
ram:00044e02  st.w lp,0x20[sp]
ram:00044e06  st.w r23,0x1c[sp]
ram:00044e0a  st.w r24,0x18[sp]
ram:00044e0e  st.w r25,0x14[sp]
ram:00044e12  st.w r26,0x10[sp]
ram:00044e16  st.w r27,0xc[sp]
ram:00044e1a  st.w r28,0x8[sp]
ram:00044e1e  st.w r29,0x4[sp]
ram:00044e22  mov r7,r24
ram:00044e24  zxh r24
ram:00044e26  mov r8,r28
ram:00044e28  mov r9,r27
ram:00044e2a  ld.bu 0x24[sp],r23
ram:00044e2e  mov 0x1,r26
ram:00044e30  mov 0x0,r25
ram:00044e32  mov 0x0,r29
ram:00044e34  jr 0x00044f64
ram:00044e38  LAB_ram_00044e38: mov r29,r16
ram:00044e3a  shl 0x4,r16
ram:00044e3c  mov r16,r17
ram:00044e3e  mov r17,r15
ram:00044e40  add r27,r15
ram:00044e42  ld.w 0x4[r15],r11
ram:00044e46  cmp 0x1,r11
ram:00044e48  bc 0x00044e54
ram:00044e4a  be 0x00044e5c
ram:00044e4c  cmp 0x3,r11
ram:00044e4e  bc 0x00044e64
ram:00044e50  be 0x00044e6c
ram:00044e52  br 0x00044e74
ram:00044e54  LAB_ram_00044e54: ld.bu 0x0[r28],r25
ram:00044e58  add 0x1,r28
ram:00044e5a  br 0x00044e76
ram:00044e5c  LAB_ram_00044e5c: ld.b 0x0[r28],r25
ram:00044e60  add 0x1,r28
ram:00044e62  br 0x00044e76
ram:00044e64  LAB_ram_00044e64: ld.hu 0x0[r28],r25
ram:00044e68  add 0x2,r28
ram:00044e6a  br 0x00044e76
ram:00044e6c  LAB_ram_00044e6c: ld.h 0x0[r28],r25
ram:00044e70  add 0x2,r28
ram:00044e72  br 0x00044e76
ram:00044e74  LAB_ram_00044e74: mov 0x0,r26
ram:00044e76  LAB_ram_00044e76: mov r29,r13
ram:00044e78  shl 0x4,r13
ram:00044e7a  mov r13,r14
ram:00044e7c  mov r14,r12
ram:00044e7e  add r27,r12
ram:00044e80  ld.w 0x0[r12],r11
ram:00044e84  cmp r0,r11
ram:00044e86  be 0x00044e9a
ram:00044e88  mov r29,r17
ram:00044e8a  shl 0x4,r17
ram:00044e8c  mov r17,r10
ram:00044e8e  mov r10,r16
ram:00044e90  add r27,r16
ram:00044e92  ld.w 0x0[r16],r15
ram:00044e96  cmp 0x2,r15
ram:00044e98  bne 0x00044ee8
ram:00044e9a  LAB_ram_00044e9a: mov r29,r13
ram:00044e9c  shl 0x4,r13
ram:00044e9e  mov r13,r14
ram:00044ea0  mov r14,r12
ram:00044ea2  add r27,r12
ram:00044ea4  ld.w 0x8[r12],r11
ram:00044ea8  cmp r11,r25
ram:00044eaa  setfge r11
ram:00044eae  mov r11,r26
ram:00044eb0  mov r26,r10
ram:00044eb2  cmp r0,r10
ram:00044eb4  bne 0x00044ee8
ram:00044eb6  jarl 0x00042984,lp
ram:00044eba  ld.w 0x4[r10],r6
ram:00044ebe  mov 0x1,r7
ram:00044ec0  jarl 0x0002ed06,lp
ram:00044ec4  mov r25,r7
ram:00044ec6  mov r29,r16
ram:00044ec8  shl 0x4,r16
ram:00044eca  mov r16,r17
ram:00044ecc  mov r17,r15
ram:00044ece  add r27,r15
ram:00044ed0  ld.w 0x8[r15],r8
ram:00044ed4  mov r24,r14
ram:00044ed6  mov r14,r9
ram:00044ed8  mov r29,r13
ram:00044eda  st.w r13,0x0[sp]
ram:00044ede  mov 0xcb670,r6
ram:00044ee4  jarl 0x0002ed62,lp
ram:00044ee8  LAB_ram_00044ee8: mov r26,r12
ram:00044eea  cmp r0,r12
ram:00044eec  be 0x00044f60
ram:00044eee  mov r29,r10
ram:00044ef0  shl 0x4,r10
ram:00044ef2  mov r10,r11
ram:00044ef4  mov r11,r17
ram:00044ef6  add r27,r17
ram:00044ef8  ld.w 0x0[r17],r16
ram:00044efc  cmp 0x1,r16
ram:00044efe  be 0x00044f12
ram:00044f00  mov r29,r14
ram:00044f02  shl 0x4,r14
ram:00044f04  mov r14,r15
ram:00044f06  mov r15,r13
ram:00044f08  add r27,r13
ram:00044f0a  ld.w 0x0[r13],r12
ram:00044f0e  cmp 0x2,r12
ram:00044f10  bne 0x00044f60
ram:00044f12  LAB_ram_00044f12: mov r29,r10
ram:00044f14  shl 0x4,r10
ram:00044f16  mov r10,r11
ram:00044f18  mov r11,r17
ram:00044f1a  add r27,r17
ram:00044f1c  ld.w 0xc[r17],r16
ram:00044f20  cmp r16,r25
ram:00044f22  setfle r11
ram:00044f26  mov r11,r26
ram:00044f28  mov r26,r15
ram:00044f2a  cmp r0,r15
ram:00044f2c  bne 0x00044f60
ram:00044f2e  jarl 0x00042984,lp
ram:00044f32  ld.w 0x4[r10],r6
ram:00044f36  mov 0x1,r7
ram:00044f38  jarl 0x0002ed06,lp
ram:00044f3c  mov r25,r7
ram:00044f3e  mov r29,r13
ram:00044f40  shl 0x4,r13
ram:00044f42  mov r13,r14
ram:00044f44  mov r14,r12
ram:00044f46  add r27,r12
ram:00044f48  ld.w 0xc[r12],r8
ram:00044f4c  mov r24,r11
ram:00044f4e  mov r11,r9
ram:00044f50  mov r29,r10
ram:00044f52  st.w r10,0x0[sp]
ram:00044f56  mov 0xcb6b8,r6
ram:00044f5c  jarl 0x0002ed62,lp
ram:00044f60  LAB_ram_00044f60: add 0x1,r29
ram:00044f62  zxb r29
ram:00044f64  LAB_ram_00044f64: mov r26,r17
ram:00044f66  cmp r0,r17
ram:00044f68  bne 0x00044f6c
ram:00044f6a  br 0x00044f78
ram:00044f6c  LAB_ram_00044f6c: mov r29,r16
ram:00044f6e  mov r23,r15
ram:00044f70  cmp r15,r16
ram:00044f72  bnc 0x00044f78
ram:00044f74  jr 0x00044e38
ram:00044f78  LAB_ram_00044f78: mov r26,r14
ram:00044f7a  mov r14,r11
ram:00044f7c  zxb r11
ram:00044f7e  mov r11,r10
ram:00044f80  ld.w 0x20[sp],lp
ram:00044f84  ld.w 0x4[sp],r29
ram:00044f88  ld.w 0x8[sp],r28
ram:00044f8c  ld.w 0xc[sp],r27
ram:00044f90  ld.w 0x10[sp],r26
ram:00044f94  ld.w 0x14[sp],r25
ram:00044f98  ld.w 0x18[sp],r24
ram:00044f9c  ld.w 0x1c[sp],r23
ram:00044fa0  addi 0x24,sp,sp
ram:00044fa4  jmp [lp]
*/
