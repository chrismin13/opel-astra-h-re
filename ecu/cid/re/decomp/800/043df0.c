// eeprom_consistency_check @ ram:00043df0  (424 bytes)

/* Checks n EEPROM values (u8, s8, u16, s16) against a table of 16 bytes each: check kind, type,
   min, max; logs the first bad one */

bool eeprom_consistency_check
               (undefined4 param_1,undefined2 param_2,ushort *param_3,int param_4,byte param_5)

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
      iVar2 = DisplayCtrl_Instance();
      log_begin_module(*(undefined4 *)(iVar2 + 4),1);
      log_printf("ConsistencyCheck failed: %d < %d at EEPROM address 0x%x, parameter %d",uVar4,
                 *(undefined4 *)(uVar5 * 0x10 + param_4 + 8),param_2,uVar5);
    }
    if (((bVar1) &&
        ((*(int *)(uVar5 * 0x10 + param_4) == 1 || (*(int *)(uVar5 * 0x10 + param_4) == 2)))) &&
       (bVar1 = (int)uVar4 <= *(int *)(uVar5 * 0x10 + param_4 + 0xc), !bVar1)) {
      iVar2 = DisplayCtrl_Instance();
      log_begin_module(*(undefined4 *)(iVar2 + 4),1);
      log_printf("ConsistencyCheck failed: %d > %d at EEPROM address 0x%x, parameter %d",uVar4,
                 *(undefined4 *)(uVar5 * 0x10 + param_4 + 0xc),param_2,uVar5);
    }
  }
  return bVar1;
}


/* ---- disassembly ----
ram:00043df0  addi -0x24,sp,sp
ram:00043df4  st.w lp,0x20[sp]
ram:00043df8  st.w r23,0x1c[sp]
ram:00043dfc  st.w r24,0x18[sp]
ram:00043e00  st.w r25,0x14[sp]
ram:00043e04  st.w r26,0x10[sp]
ram:00043e08  st.w r27,0xc[sp]
ram:00043e0c  st.w r28,0x8[sp]
ram:00043e10  st.w r29,0x4[sp]
ram:00043e14  mov r7,r24
ram:00043e16  zxh r24
ram:00043e18  mov r8,r28
ram:00043e1a  mov r9,r27
ram:00043e1c  ld.bu 0x24[sp],r23
ram:00043e20  mov 0x1,r26
ram:00043e22  mov 0x0,r25
ram:00043e24  mov 0x0,r29
ram:00043e26  jr 0x00043f56
ram:00043e2a  LAB_ram_00043e2a: mov r29,r16
ram:00043e2c  shl 0x4,r16
ram:00043e2e  mov r16,r17
ram:00043e30  mov r17,r15
ram:00043e32  add r27,r15
ram:00043e34  ld.w 0x4[r15],r11
ram:00043e38  cmp 0x1,r11
ram:00043e3a  bc 0x00043e46
ram:00043e3c  be 0x00043e4e
ram:00043e3e  cmp 0x3,r11
ram:00043e40  bc 0x00043e56
ram:00043e42  be 0x00043e5e
ram:00043e44  br 0x00043e66
ram:00043e46  LAB_ram_00043e46: ld.bu 0x0[r28],r25
ram:00043e4a  add 0x1,r28
ram:00043e4c  br 0x00043e68
ram:00043e4e  LAB_ram_00043e4e: ld.b 0x0[r28],r25
ram:00043e52  add 0x1,r28
ram:00043e54  br 0x00043e68
ram:00043e56  LAB_ram_00043e56: ld.hu 0x0[r28],r25
ram:00043e5a  add 0x2,r28
ram:00043e5c  br 0x00043e68
ram:00043e5e  LAB_ram_00043e5e: ld.h 0x0[r28],r25
ram:00043e62  add 0x2,r28
ram:00043e64  br 0x00043e68
ram:00043e66  LAB_ram_00043e66: mov 0x0,r26
ram:00043e68  LAB_ram_00043e68: mov r29,r13
ram:00043e6a  shl 0x4,r13
ram:00043e6c  mov r13,r14
ram:00043e6e  mov r14,r12
ram:00043e70  add r27,r12
ram:00043e72  ld.w 0x0[r12],r11
ram:00043e76  cmp r0,r11
ram:00043e78  be 0x00043e8c
ram:00043e7a  mov r29,r17
ram:00043e7c  shl 0x4,r17
ram:00043e7e  mov r17,r10
ram:00043e80  mov r10,r16
ram:00043e82  add r27,r16
ram:00043e84  ld.w 0x0[r16],r15
ram:00043e88  cmp 0x2,r15
ram:00043e8a  bne 0x00043eda
ram:00043e8c  LAB_ram_00043e8c: mov r29,r13
ram:00043e8e  shl 0x4,r13
ram:00043e90  mov r13,r14
ram:00043e92  mov r14,r12
ram:00043e94  add r27,r12
ram:00043e96  ld.w 0x8[r12],r11
ram:00043e9a  cmp r11,r25
ram:00043e9c  setfge r11
ram:00043ea0  mov r11,r26
ram:00043ea2  mov r26,r10
ram:00043ea4  cmp r0,r10
ram:00043ea6  bne 0x00043eda
ram:00043ea8  jarl 0x00041ee2,lp
ram:00043eac  ld.w 0x4[r10],r6
ram:00043eb0  mov 0x1,r7
ram:00043eb2  jarl 0x0002e1c2,lp
ram:00043eb6  mov r25,r7
ram:00043eb8  mov r29,r16
ram:00043eba  shl 0x4,r16
ram:00043ebc  mov r16,r17
ram:00043ebe  mov r17,r15
ram:00043ec0  add r27,r15
ram:00043ec2  ld.w 0x8[r15],r8
ram:00043ec6  mov r24,r14
ram:00043ec8  mov r14,r9
ram:00043eca  mov r29,r13
ram:00043ecc  st.w r13,0x0[sp]
ram:00043ed0  mov 0xc5b50,r6
ram:00043ed6  jarl 0x0002e21e,lp
ram:00043eda  LAB_ram_00043eda: mov r26,r12
ram:00043edc  cmp r0,r12
ram:00043ede  be 0x00043f52
ram:00043ee0  mov r29,r10
ram:00043ee2  shl 0x4,r10
ram:00043ee4  mov r10,r11
ram:00043ee6  mov r11,r17
ram:00043ee8  add r27,r17
ram:00043eea  ld.w 0x0[r17],r16
ram:00043eee  cmp 0x1,r16
ram:00043ef0  be 0x00043f04
ram:00043ef2  mov r29,r14
ram:00043ef4  shl 0x4,r14
ram:00043ef6  mov r14,r15
ram:00043ef8  mov r15,r13
ram:00043efa  add r27,r13
ram:00043efc  ld.w 0x0[r13],r12
ram:00043f00  cmp 0x2,r12
ram:00043f02  bne 0x00043f52
ram:00043f04  LAB_ram_00043f04: mov r29,r10
ram:00043f06  shl 0x4,r10
ram:00043f08  mov r10,r11
ram:00043f0a  mov r11,r17
ram:00043f0c  add r27,r17
ram:00043f0e  ld.w 0xc[r17],r16
ram:00043f12  cmp r16,r25
ram:00043f14  setfle r11
ram:00043f18  mov r11,r26
ram:00043f1a  mov r26,r15
ram:00043f1c  cmp r0,r15
ram:00043f1e  bne 0x00043f52
ram:00043f20  jarl 0x00041ee2,lp
ram:00043f24  ld.w 0x4[r10],r6
ram:00043f28  mov 0x1,r7
ram:00043f2a  jarl 0x0002e1c2,lp
ram:00043f2e  mov r25,r7
ram:00043f30  mov r29,r13
ram:00043f32  shl 0x4,r13
ram:00043f34  mov r13,r14
ram:00043f36  mov r14,r12
ram:00043f38  add r27,r12
ram:00043f3a  ld.w 0xc[r12],r8
ram:00043f3e  mov r24,r11
ram:00043f40  mov r11,r9
ram:00043f42  mov r29,r10
ram:00043f44  st.w r10,0x0[sp]
ram:00043f48  mov 0xc5b98,r6
ram:00043f4e  jarl 0x0002e21e,lp
ram:00043f52  LAB_ram_00043f52: add 0x1,r29
ram:00043f54  zxb r29
ram:00043f56  LAB_ram_00043f56: mov r26,r17
ram:00043f58  cmp r0,r17
ram:00043f5a  bne 0x00043f5e
ram:00043f5c  br 0x00043f6a
ram:00043f5e  LAB_ram_00043f5e: mov r29,r16
ram:00043f60  mov r23,r15
ram:00043f62  cmp r15,r16
ram:00043f64  bnc 0x00043f6a
ram:00043f66  jr 0x00043e2a
ram:00043f6a  LAB_ram_00043f6a: mov r26,r14
ram:00043f6c  mov r14,r11
ram:00043f6e  zxb r11
ram:00043f70  mov r11,r10
ram:00043f72  ld.w 0x20[sp],lp
ram:00043f76  ld.w 0x4[sp],r29
ram:00043f7a  ld.w 0x8[sp],r28
ram:00043f7e  ld.w 0xc[sp],r27
ram:00043f82  ld.w 0x10[sp],r26
ram:00043f86  ld.w 0x14[sp],r25
ram:00043f8a  ld.w 0x18[sp],r24
ram:00043f8e  ld.w 0x1c[sp],r23
ram:00043f92  addi 0x24,sp,sp
ram:00043f96  jmp [lp]
*/
