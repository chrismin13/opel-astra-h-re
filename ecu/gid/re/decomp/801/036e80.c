// FUN_ram_00036e80 @ ram:00036e80  (456 bytes)

void FUN_ram_00036e80(int param_1,char *param_2)

{
  undefined4 uVar1;
  undefined1 uVar2;
  uint uVar3;
  char cStack_24;
  char cStack_23;
  char cStack_22;
  undefined1 uStack_21;
  char cStack_20;
  undefined1 auStack_1c [2];
  char cStack_1a;
  char cStack_19;
  char cStack_18;
  
  uVar2 = 0;
  FUN_ram_000374e4(param_1,auStack_1c,param_2);
  uVar3 = 0;
  while( true ) {
    if ((((param_2[4] == *(char *)(uVar3 * 0x10 + param_1 + 7)) &&
         (cStack_1a == *(char *)(uVar3 * 0x10 + param_1 + 2))) &&
        (cStack_19 == *(char *)(uVar3 * 0x10 + param_1 + 3))) &&
       (cStack_18 == *(char *)(uVar3 * 0x10 + param_1 + 4))) {
      uVar2 = *(undefined1 *)(uVar3 * 0x10 + param_1 + 8);
      goto LAB_ram_00036fc0;
    }
    if (*(char *)(uVar3 * 0x10 + param_1 + 7) == -1) break;
    uVar3 = uVar3 + 1 & 0xff;
    if (8 < uVar3) {
LAB_ram_00036fc0:
      FUN_ram_00037770(param_1);
      cStack_20 = param_2[4];
      cStack_24 = *param_2;
      cStack_23 = param_2[1];
      cStack_22 = param_2[2];
      uStack_21 = uVar2;
      FUN_ram_0002ea78(0x11,8);
      log_printf("SET Timer [Day %d | Hour %d | Minute %d | ecuId %d | timerNr %d ]",cStack_24,
                 cStack_23,cStack_22,cStack_20,uStack_21);
      FUN_ram_0003a3a2(0xd8,&cStack_24,5);
      return;
    }
  }
  if (*param_2 == '\0') {
    *(undefined1 *)(uVar3 * 0x10 + param_1 + 6) = 1;
  }
  FUN_ram_000acbce(uVar3 * 0x10 + param_1,auStack_1c,6);
  *(char *)(uVar3 * 0x10 + param_1 + 7) = param_2[4];
  uVar2 = *(undefined1 *)(uVar3 * 0x10 + param_1 + 8);
  uVar1 = FUN_ram_00037422(param_1,uVar3 * 0x10 + param_1);
  *(undefined4 *)(uVar3 * 0x10 + param_1 + 0xc) = uVar1;
  FUN_ram_000369c8(param_1 + 0x90,uVar3 * 0x10 + param_1,uVar1);
  goto LAB_ram_00036fc0;
}


/* ---- disassembly ----
ram:00036e80  addi -0x2c,sp,sp
ram:00036e84  st.w lp,0x28[sp]
ram:00036e88  st.w r26,0x24[sp]
ram:00036e8c  st.w r27,0x20[sp]
ram:00036e90  st.w r28,0x1c[sp]
ram:00036e94  st.w r29,0x18[sp]
ram:00036e98  mov r6,r28
ram:00036e9a  mov r7,r27
ram:00036e9c  mov 0x0,r26
ram:00036e9e  mov 0x0,r13
ram:00036ea0  mov r28,r6
ram:00036ea2  mov r27,r8
ram:00036ea4  movea 0x10,sp,r7
ram:00036ea8  jarl 0x000374e4,lp
ram:00036eac  mov 0x0,r29
ram:00036eae  LAB_ram_00036eae: ld.bu 0x4[r27],r17
ram:00036eb2  mov r29,r15
ram:00036eb4  shl 0x4,r15
ram:00036eb6  mov r15,r16
ram:00036eb8  mov r16,r14
ram:00036eba  add r28,r14
ram:00036ebc  ld.bu 0x7[r14],r13
ram:00036ec0  cmp r13,r17
ram:00036ec2  bne 0x00036f16
ram:00036ec4  ld.bu 0x12[sp],r12
ram:00036ec8  mov r29,r10
ram:00036eca  shl 0x4,r10
ram:00036ecc  mov r10,r11
ram:00036ece  mov r11,r17
ram:00036ed0  add r28,r17
ram:00036ed2  ld.bu 0x2[r17],r16
ram:00036ed6  cmp r16,r12
ram:00036ed8  bne 0x00036f16
ram:00036eda  ld.bu 0x13[sp],r15
ram:00036ede  mov r29,r13
ram:00036ee0  shl 0x4,r13
ram:00036ee2  mov r13,r14
ram:00036ee4  mov r14,r12
ram:00036ee6  add r28,r12
ram:00036ee8  ld.bu 0x3[r12],r11
ram:00036eec  cmp r11,r15
ram:00036eee  bne 0x00036f16
ram:00036ef0  ld.bu 0x14[sp],r10
ram:00036ef4  mov r29,r16
ram:00036ef6  shl 0x4,r16
ram:00036ef8  mov r16,r17
ram:00036efa  mov r17,r15
ram:00036efc  add r28,r15
ram:00036efe  ld.bu 0x4[r15],r14
ram:00036f02  cmp r14,r10
ram:00036f04  bne 0x00036f16
ram:00036f06  mov r29,r12
ram:00036f08  shl 0x4,r12
ram:00036f0a  mov r12,r13
ram:00036f0c  mov r13,r11
ram:00036f0e  add r28,r11
ram:00036f10  ld.bu 0x8[r11],r26
ram:00036f14  br 0x00036fc0
ram:00036f16  LAB_ram_00036f16: mov r29,r17
ram:00036f18  shl 0x4,r17
ram:00036f1a  mov r17,r10
ram:00036f1c  mov r10,r16
ram:00036f1e  add r28,r16
ram:00036f20  ld.bu 0x7[r16],r15
ram:00036f24  addi -0xff,r15,r0
ram:00036f28  bne 0x00036fb2
ram:00036f2a  ld.bu 0x0[r27],r14
ram:00036f2e  cmp r0,r14
ram:00036f30  bne 0x00036f42
ram:00036f32  mov r29,r12
ram:00036f34  shl 0x4,r12
ram:00036f36  mov r12,r13
ram:00036f38  mov r13,r11
ram:00036f3a  add r28,r11
ram:00036f3c  mov 0x1,r10
ram:00036f3e  st.b r10,0x6[r11]
ram:00036f42  LAB_ram_00036f42: mov r29,r16
ram:00036f44  shl 0x4,r16
ram:00036f46  mov r16,r17
ram:00036f48  mov r17,r15
ram:00036f4a  add r28,r15
ram:00036f4c  mov r15,r6
ram:00036f4e  movea 0x10,sp,r7
ram:00036f52  mov 0x6,r8
ram:00036f54  jarl 0x000acbce,lp
ram:00036f58  mov r29,r13
ram:00036f5a  shl 0x4,r13
ram:00036f5c  mov r13,r14
ram:00036f5e  mov r14,r12
ram:00036f60  add r28,r12
ram:00036f62  ld.bu 0x4[r27],r11
ram:00036f66  st.b r11,0x7[r12]
ram:00036f6a  mov r29,r17
ram:00036f6c  shl 0x4,r17
ram:00036f6e  mov r17,r10
ram:00036f70  mov r10,r16
ram:00036f72  add r28,r16
ram:00036f74  ld.bu 0x8[r16],r26
ram:00036f78  mov r28,r6
ram:00036f7a  mov r29,r14
ram:00036f7c  shl 0x4,r14
ram:00036f7e  mov r14,r15
ram:00036f80  mov r15,r13
ram:00036f82  add r28,r13
ram:00036f84  mov r13,r7
ram:00036f86  jarl 0x00037422,lp
ram:00036f8a  mov r10,r13
ram:00036f8c  mov r29,r11
ram:00036f8e  shl 0x4,r11
ram:00036f90  mov r11,r12
ram:00036f92  mov r12,r10
ram:00036f94  add r28,r10
ram:00036f96  st.w r13,0xc[r10]
ram:00036f9a  movea 0x90,r28,r6
ram:00036f9e  mov r29,r16
ram:00036fa0  shl 0x4,r16
ram:00036fa2  mov r16,r17
ram:00036fa4  mov r17,r15
ram:00036fa6  add r28,r15
ram:00036fa8  mov r15,r7
ram:00036faa  mov r13,r8
ram:00036fac  jarl 0x000369c8,lp
ram:00036fb0  br 0x00036fc0
ram:00036fb2  LAB_ram_00036fb2: add 0x1,r29
ram:00036fb4  zxb r29
ram:00036fb6  mov r29,r14
ram:00036fb8  cmp 0x9,r14
ram:00036fba  bnc 0x00036fc0
ram:00036fbc  jr 0x00036eae
ram:00036fc0  LAB_ram_00036fc0: mov r28,r6
ram:00036fc2  jarl 0x00037770,lp
ram:00036fc6  ld.bu 0x4[r27],r13
ram:00036fca  st.b r13,0xc[sp]
ram:00036fce  st.b r26,0xb[sp]
ram:00036fd2  ld.bu 0x0[r27],r12
ram:00036fd6  st.b r12,0x8[sp]
ram:00036fda  ld.bu 0x1[r27],r11
ram:00036fde  st.b r11,0x9[sp]
ram:00036fe2  ld.bu 0x2[r27],r10
ram:00036fe6  st.b r10,0xa[sp]
ram:00036fea  movea 0x11,r0,r6
ram:00036fee  mov 0x8,r7
ram:00036ff0  jarl 0x0002ea78,lp
ram:00036ff4  ld.bu 0x8[sp],r17
ram:00036ff8  mov r17,r7
ram:00036ffa  ld.bu 0x9[sp],r16
ram:00036ffe  mov r16,r8
ram:00037000  ld.bu 0xa[sp],r15
ram:00037004  mov r15,r9
ram:00037006  ld.bu 0xc[sp],r14
ram:0003700a  st.w r14,0x0[sp]
ram:0003700e  ld.bu 0xb[sp],r13
ram:00037012  st.w r13,0x4[sp]
ram:00037016  mov 0xc6c80,r6
ram:0003701c  jarl 0x0002eac0,lp
ram:00037020  movea 0x8,sp,r7
ram:00037024  movea 0xd8,r0,r6
ram:00037028  mov 0x5,r8
ram:0003702a  jarl 0x0003a3a2,lp
ram:0003702e  ld.w 0x28[sp],lp
ram:00037032  ld.w 0x18[sp],r29
ram:00037036  ld.w 0x1c[sp],r28
ram:0003703a  ld.w 0x20[sp],r27
ram:0003703e  ld.w 0x24[sp],r26
ram:00037042  addi 0x2c,sp,sp
ram:00037046  jmp [lp]
*/
