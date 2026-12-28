// eeprom_consistency_check @ ram:00043edc  (424 bytes)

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
ram:00043edc  addi -0x24,sp,sp
ram:00043ee0  st.w lp,0x20[sp]
ram:00043ee4  st.w r23,0x1c[sp]
ram:00043ee8  st.w r24,0x18[sp]
ram:00043eec  st.w r25,0x14[sp]
ram:00043ef0  st.w r26,0x10[sp]
ram:00043ef4  st.w r27,0xc[sp]
ram:00043ef8  st.w r28,0x8[sp]
ram:00043efc  st.w r29,0x4[sp]
ram:00043f00  mov r7,r24
ram:00043f02  zxh r24
ram:00043f04  mov r8,r28
ram:00043f06  mov r9,r27
ram:00043f08  ld.bu 0x24[sp],r23
ram:00043f0c  mov 0x1,r26
ram:00043f0e  mov 0x0,r25
ram:00043f10  mov 0x0,r29
ram:00043f12  jr 0x00044042
ram:00043f16  LAB_ram_00043f16: mov r29,r16
ram:00043f18  shl 0x4,r16
ram:00043f1a  mov r16,r17
ram:00043f1c  mov r17,r15
ram:00043f1e  add r27,r15
ram:00043f20  ld.w 0x4[r15],r11
ram:00043f24  cmp 0x1,r11
ram:00043f26  bc 0x00043f32
ram:00043f28  be 0x00043f3a
ram:00043f2a  cmp 0x3,r11
ram:00043f2c  bc 0x00043f42
ram:00043f2e  be 0x00043f4a
ram:00043f30  br 0x00043f52
ram:00043f32  LAB_ram_00043f32: ld.bu 0x0[r28],r25
ram:00043f36  add 0x1,r28
ram:00043f38  br 0x00043f54
ram:00043f3a  LAB_ram_00043f3a: ld.b 0x0[r28],r25
ram:00043f3e  add 0x1,r28
ram:00043f40  br 0x00043f54
ram:00043f42  LAB_ram_00043f42: ld.hu 0x0[r28],r25
ram:00043f46  add 0x2,r28
ram:00043f48  br 0x00043f54
ram:00043f4a  LAB_ram_00043f4a: ld.h 0x0[r28],r25
ram:00043f4e  add 0x2,r28
ram:00043f50  br 0x00043f54
ram:00043f52  LAB_ram_00043f52: mov 0x0,r26
ram:00043f54  LAB_ram_00043f54: mov r29,r13
ram:00043f56  shl 0x4,r13
ram:00043f58  mov r13,r14
ram:00043f5a  mov r14,r12
ram:00043f5c  add r27,r12
ram:00043f5e  ld.w 0x0[r12],r11
ram:00043f62  cmp r0,r11
ram:00043f64  be 0x00043f78
ram:00043f66  mov r29,r17
ram:00043f68  shl 0x4,r17
ram:00043f6a  mov r17,r10
ram:00043f6c  mov r10,r16
ram:00043f6e  add r27,r16
ram:00043f70  ld.w 0x0[r16],r15
ram:00043f74  cmp 0x2,r15
ram:00043f76  bne 0x00043fc6
ram:00043f78  LAB_ram_00043f78: mov r29,r13
ram:00043f7a  shl 0x4,r13
ram:00043f7c  mov r13,r14
ram:00043f7e  mov r14,r12
ram:00043f80  add r27,r12
ram:00043f82  ld.w 0x8[r12],r11
ram:00043f86  cmp r11,r25
ram:00043f88  setfge r11
ram:00043f8c  mov r11,r26
ram:00043f8e  mov r26,r10
ram:00043f90  cmp r0,r10
ram:00043f92  bne 0x00043fc6
ram:00043f94  jarl 0x00041fbc,lp
ram:00043f98  ld.w 0x4[r10],r6
ram:00043f9c  mov 0x1,r7
ram:00043f9e  jarl 0x0002e1d4,lp
ram:00043fa2  mov r25,r7
ram:00043fa4  mov r29,r16
ram:00043fa6  shl 0x4,r16
ram:00043fa8  mov r16,r17
ram:00043faa  mov r17,r15
ram:00043fac  add r27,r15
ram:00043fae  ld.w 0x8[r15],r8
ram:00043fb2  mov r24,r14
ram:00043fb4  mov r14,r9
ram:00043fb6  mov r29,r13
ram:00043fb8  st.w r13,0x0[sp]
ram:00043fbc  mov 0xc6a54,r6
ram:00043fc2  jarl 0x0002e230,lp
ram:00043fc6  LAB_ram_00043fc6: mov r26,r12
ram:00043fc8  cmp r0,r12
ram:00043fca  be 0x0004403e
ram:00043fcc  mov r29,r10
ram:00043fce  shl 0x4,r10
ram:00043fd0  mov r10,r11
ram:00043fd2  mov r11,r17
ram:00043fd4  add r27,r17
ram:00043fd6  ld.w 0x0[r17],r16
ram:00043fda  cmp 0x1,r16
ram:00043fdc  be 0x00043ff0
ram:00043fde  mov r29,r14
ram:00043fe0  shl 0x4,r14
ram:00043fe2  mov r14,r15
ram:00043fe4  mov r15,r13
ram:00043fe6  add r27,r13
ram:00043fe8  ld.w 0x0[r13],r12
ram:00043fec  cmp 0x2,r12
ram:00043fee  bne 0x0004403e
ram:00043ff0  LAB_ram_00043ff0: mov r29,r10
ram:00043ff2  shl 0x4,r10
ram:00043ff4  mov r10,r11
ram:00043ff6  mov r11,r17
ram:00043ff8  add r27,r17
ram:00043ffa  ld.w 0xc[r17],r16
ram:00043ffe  cmp r16,r25
ram:00044000  setfle r11
ram:00044004  mov r11,r26
ram:00044006  mov r26,r15
ram:00044008  cmp r0,r15
ram:0004400a  bne 0x0004403e
ram:0004400c  jarl 0x00041fbc,lp
ram:00044010  ld.w 0x4[r10],r6
ram:00044014  mov 0x1,r7
ram:00044016  jarl 0x0002e1d4,lp
ram:0004401a  mov r25,r7
ram:0004401c  mov r29,r13
ram:0004401e  shl 0x4,r13
ram:00044020  mov r13,r14
ram:00044022  mov r14,r12
ram:00044024  add r27,r12
ram:00044026  ld.w 0xc[r12],r8
ram:0004402a  mov r24,r11
ram:0004402c  mov r11,r9
ram:0004402e  mov r29,r10
ram:00044030  st.w r10,0x0[sp]
ram:00044034  mov 0xc6a9c,r6
ram:0004403a  jarl 0x0002e230,lp
ram:0004403e  LAB_ram_0004403e: add 0x1,r29
ram:00044040  zxb r29
ram:00044042  LAB_ram_00044042: mov r26,r17
ram:00044044  cmp r0,r17
ram:00044046  bne 0x0004404a
ram:00044048  br 0x00044056
ram:0004404a  LAB_ram_0004404a: mov r29,r16
ram:0004404c  mov r23,r15
ram:0004404e  cmp r15,r16
ram:00044050  bnc 0x00044056
ram:00044052  jr 0x00043f16
ram:00044056  LAB_ram_00044056: mov r26,r14
ram:00044058  mov r14,r11
ram:0004405a  zxb r11
ram:0004405c  mov r11,r10
ram:0004405e  ld.w 0x20[sp],lp
ram:00044062  ld.w 0x4[sp],r29
ram:00044066  ld.w 0x8[sp],r28
ram:0004406a  ld.w 0xc[sp],r27
ram:0004406e  ld.w 0x10[sp],r26
ram:00044072  ld.w 0x14[sp],r25
ram:00044076  ld.w 0x18[sp],r24
ram:0004407a  ld.w 0x1c[sp],r23
ram:0004407e  addi 0x24,sp,sp
ram:00044082  jmp [lp]
*/
