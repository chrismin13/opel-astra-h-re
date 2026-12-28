// FUN_ram_0009c9cc @ ram:0009c9cc  (764 bytes)

void FUN_ram_0009c9cc(int param_1)

{
  char cVar1;
  byte bVar2;
  undefined4 uVar3;
  uint uVar4;
  char cVar5;
  uint uVar6;
  byte bVar7;
  uint uVar8;
  undefined2 uStack_16;
  
  cVar5 = '\x01';
  FUN_ram_0008d5ee(param_1 + 0x2f8);
  uVar6 = 0;
  *(undefined2 *)(param_1 + 0x90) = DAT_ram_010421d4;
  uVar8 = 0;
  do {
    if ((1 << (uVar8 & 0x1f) & (uint)*(ushort *)(param_1 + 0x90)) != 0) {
      FUN_ram_0008d5c4(param_1 + 0x2f8);
      uVar3 = FUN_ram_0009f62e();
      uVar4 = FUN_ram_0009f6fa(uVar3);
      if ((uVar4 & 0xff) == uVar8) {
        uStack_16 = 0x25b6;
        FUN_ram_0008d760(param_1 + 0x2f8,uVar6,0,1,1);
        FUN_ram_0008d7ce(param_1 + 0x2f8,uVar6,0,&uStack_16,1);
        FUN_ram_0008d760(param_1 + 0x2f8,uVar6,0,1,3);
      }
      else {
        FUN_ram_0008d760(param_1 + 0x2f8,uVar6,0,1,3);
      }
      uVar3 = FUN_ram_000a5552(&DAT_ram_010421d0,uVar8);
      FUN_ram_0008d8fe(param_1 + 0x2f8,uVar6,0,uVar3);
      *(char *)(uVar6 + param_1 + 0x392c) = (char)uVar8;
      FUN_ram_0008d83c(param_1 + 0x2f8,uVar6,0,&LAB_ram_00008100);
      uVar6 = uVar6 + 1 & 0xff;
    }
    uVar8 = uVar8 + 1 & 0xff;
  } while (uVar8 < 0xf);
  *(char *)(param_1 + 0x8f) = (char)uVar6;
  if (*(byte *)(param_1 + 0x8f) < 5) {
    FUN_ram_0008d696(param_1 + 0x2f8,0);
    cVar5 = '\0';
  }
  else if ((int)(uint)*(byte *)(param_1 + 0x8e) < (int)(*(byte *)(param_1 + 0x8f) - 2)) {
    FUN_ram_0008d696(param_1 + 0x2f8,*(undefined1 *)(param_1 + 0x8e));
  }
  else {
    FUN_ram_0008d696(param_1 + 0x2f8,*(byte *)(param_1 + 0x8f) - 3);
  }
  FUN_ram_0008d6e0(param_1 + 0x2f8,*(undefined1 *)(param_1 + 0x8f));
  if (cVar5 != '\0') {
    FUN_ram_0008d6e0(param_1 + 0x2f8,5);
    FUN_ram_0008d760(param_1 + 0x2f8,0,1,1,10);
    FUN_ram_0008d89c(param_1 + 0x2f8,0,1,&DAT_ram_0100243d);
  }
  bVar7 = 0;
  while( true ) {
    if (*(byte *)(param_1 + 0x8f) < 5) {
      bVar2 = *(byte *)(param_1 + 0x8f);
    }
    else {
      bVar2 = 3;
    }
    if (bVar2 <= bVar7) break;
    FUN_ram_0008d760(param_1 + 0x2f8,bVar7 + cVar5,1,1,10);
    cVar1 = FUN_ram_0008d6ae(param_1 + 0x2f8);
    uVar3 = FUN_ram_000a5552(&DAT_ram_010421d0,
                             *(undefined1 *)((uint)(byte)(bVar7 + cVar1) + param_1 + 0x392c));
    FUN_ram_0008d8fe(param_1 + 0x2f8,bVar7 + cVar5,1,uVar3);
    FUN_ram_0008d83c(param_1 + 0x2f8,bVar7 + cVar5,1,&LAB_ram_00008100);
    bVar7 = bVar7 + 1;
  }
  if (cVar5 != '\0') {
    FUN_ram_0008d760(param_1 + 0x2f8,4,1,1,10);
    uStack_16 = 0x2026;
    FUN_ram_0008d7ce(param_1 + 0x2f8,4,1,&uStack_16,1);
    FUN_ram_0008d83c(param_1 + 0x2f8,4,1,&LAB_ram_00008100);
  }
  FUN_ram_0008bf60(param_1 + 0x2f8,&DAT_ram_000db180,0);
  uStack_16 = 0x25c0;
  FUN_ram_0008c2ac(param_1 + 0x2f8,&uStack_16,1);
  FUN_ram_0008c312(param_1 + 0x2f8,&DAT_ram_0100243e);
  FUN_ram_0008c05c(param_1 + 0x2f8,0xe);
  FUN_ram_0008bda4(param_1 + 0x2f8,&LAB_ram_00008100);
  return;
}


/* ---- disassembly ----
ram:0009c9cc  addi -0x1c,sp,sp
ram:0009c9d0  st.w lp,0x18[sp]
ram:0009c9d4  st.w r26,0x14[sp]
ram:0009c9d8  st.w r27,0x10[sp]
ram:0009c9dc  st.w r28,0xc[sp]
ram:0009c9e0  st.w r29,0x8[sp]
ram:0009c9e4  mov r6,r29
ram:0009c9e6  mov 0x1,r26
ram:0009c9e8  movea 0x2f8,r29,r6
ram:0009c9ec  jarl 0x0008d5ee,lp
ram:0009c9f0  mov 0x0,r27
ram:0009c9f2  movhi 0x104,r0,r17
ram:0009c9f6  ld.hu 0x21d4[r17],r17
ram:0009c9fa  st.h r17,0x90[r29]
ram:0009c9fe  mov 0x0,r28
ram:0009ca00  LAB_ram_0009ca00: ld.hu 0x90[r29],r16
ram:0009ca04  mov r28,r15
ram:0009ca06  mov 0x1,r13
ram:0009ca08  mov r13,r14
ram:0009ca0a  shl r15,r14
ram:0009ca0e  mov r14,r12
ram:0009ca10  and r16,r12
ram:0009ca12  cmp r0,r12
ram:0009ca14  ble 0x0009cad4
ram:0009ca16  movea 0x2f8,r29,r6
ram:0009ca1a  jarl 0x0008d5c4,lp
ram:0009ca1e  jarl 0x0009f62e,lp
ram:0009ca22  mov r10,r6
ram:0009ca24  jarl 0x0009f6fa,lp
ram:0009ca28  zxb r10
ram:0009ca2a  mov r28,r11
ram:0009ca2c  cmp r11,r10
ram:0009ca2e  bne 0x0009ca7e
ram:0009ca30  movea 0x25b6,r0,r11
ram:0009ca34  st.h r11,0x6[sp]
ram:0009ca38  movea 0x2f8,r29,r6
ram:0009ca3c  mov r27,r10
ram:0009ca3e  mov r10,r7
ram:0009ca40  mov 0x1,r17
ram:0009ca42  st.w r17,0x0[sp]
ram:0009ca46  mov 0x0,r8
ram:0009ca48  mov 0x1,r9
ram:0009ca4a  jarl 0x0008d760,lp
ram:0009ca4e  movea 0x2f8,r29,r6
ram:0009ca52  mov r27,r16
ram:0009ca54  mov r16,r7
ram:0009ca56  mov 0x1,r15
ram:0009ca58  st.w r15,0x0[sp]
ram:0009ca5c  mov 0x0,r8
ram:0009ca5e  movea 0x6,sp,r9
ram:0009ca62  jarl 0x0008d7ce,lp
ram:0009ca66  movea 0x2f8,r29,r6
ram:0009ca6a  mov r27,r14
ram:0009ca6c  mov r14,r7
ram:0009ca6e  mov 0x3,r13
ram:0009ca70  st.w r13,0x0[sp]
ram:0009ca74  mov 0x0,r8
ram:0009ca76  mov 0x1,r9
ram:0009ca78  jarl 0x0008d760,lp
ram:0009ca7c  br 0x0009ca94
ram:0009ca7e  LAB_ram_0009ca7e: movea 0x2f8,r29,r6
ram:0009ca82  mov r27,r12
ram:0009ca84  mov r12,r7
ram:0009ca86  mov 0x3,r11
ram:0009ca88  st.w r11,0x0[sp]
ram:0009ca8c  mov 0x0,r8
ram:0009ca8e  mov 0x1,r9
ram:0009ca90  jarl 0x0008d760,lp
ram:0009ca94  LAB_ram_0009ca94: mov r28,r10
ram:0009ca96  mov r10,r7
ram:0009ca98  mov 0x10421d0,r6
ram:0009ca9e  jarl 0x000a5552,lp
ram:0009caa2  movea 0x2f8,r29,r6
ram:0009caa6  mov r27,r17
ram:0009caa8  mov r17,r7
ram:0009caaa  mov r10,r9
ram:0009caac  mov 0x0,r8
ram:0009caae  jarl 0x0008d8fe,lp
ram:0009cab2  movea 0x392c,r29,r15
ram:0009cab6  mov r27,r16
ram:0009cab8  add r15,r16
ram:0009caba  st.b r28,0x0[r16]
ram:0009cabe  movea 0x2f8,r29,r6
ram:0009cac2  mov r27,r14
ram:0009cac4  mov r14,r7
ram:0009cac6  mov 0x0,r8
ram:0009cac8  ori 0x8100,r0,r9
ram:0009cacc  jarl 0x0008d83c,lp
ram:0009cad0  add 0x1,r27
ram:0009cad2  zxb r27
ram:0009cad4  LAB_ram_0009cad4: add 0x1,r28
ram:0009cad6  zxb r28
ram:0009cad8  mov r28,r13
ram:0009cada  cmp 0xf,r13
ram:0009cadc  bc 0x0009ca00
ram:0009cade  st.b r27,0x8f[r29]
ram:0009cae2  ld.bu 0x8f[r29],r12
ram:0009cae6  cmp 0x4,r12
ram:0009cae8  bnh 0x0009cb26
ram:0009caea  ld.bu 0x8e[r29],r11
ram:0009caee  ld.bu 0x8f[r29],r10
ram:0009caf2  addi -0x2,r10,r17
ram:0009caf6  cmp r17,r11
ram:0009caf8  bge 0x0009cb0c
ram:0009cafa  movea 0x2f8,r29,r6
ram:0009cafe  ld.bu 0x8e[r29],r16
ram:0009cb02  mov r16,r15
ram:0009cb04  mov r15,r7
ram:0009cb06  jarl 0x0008d696,lp
ram:0009cb0a  br 0x0009cb32
ram:0009cb0c  LAB_ram_0009cb0c: movea 0x2f8,r29,r6
ram:0009cb10  ld.bu 0x8f[r29],r14
ram:0009cb14  addi -0x3,r14,r13
ram:0009cb18  mov r13,r12
ram:0009cb1a  zxh r12
ram:0009cb1c  mov r12,r11
ram:0009cb1e  mov r11,r7
ram:0009cb20  jarl 0x0008d696,lp
ram:0009cb24  br 0x0009cb32
ram:0009cb26  LAB_ram_0009cb26: movea 0x2f8,r29,r6
ram:0009cb2a  mov 0x0,r7
ram:0009cb2c  jarl 0x0008d696,lp
ram:0009cb30  mov 0x0,r26
ram:0009cb32  LAB_ram_0009cb32: movea 0x2f8,r29,r6
ram:0009cb36  ld.bu 0x8f[r29],r10
ram:0009cb3a  mov r10,r7
ram:0009cb3c  jarl 0x0008d6e0,lp
ram:0009cb40  mov r26,r17
ram:0009cb42  cmp r0,r17
ram:0009cb44  be 0x0009cb76
ram:0009cb46  movea 0x2f8,r29,r6
ram:0009cb4a  mov 0x5,r7
ram:0009cb4c  jarl 0x0008d6e0,lp
ram:0009cb50  movea 0x2f8,r29,r6
ram:0009cb54  mov 0xa,r16
ram:0009cb56  st.w r16,0x0[sp]
ram:0009cb5a  mov 0x0,r7
ram:0009cb5c  mov 0x1,r8
ram:0009cb5e  mov 0x1,r9
ram:0009cb60  jarl 0x0008d760,lp
ram:0009cb64  movea 0x2f8,r29,r6
ram:0009cb68  mov 0x0,r7
ram:0009cb6a  mov 0x1,r8
ram:0009cb6c  mov 0x100243d,r9
ram:0009cb72  jarl 0x0008d89c,lp
ram:0009cb76  LAB_ram_0009cb76: mov 0x0,r28
ram:0009cb78  br 0x0009cc06
ram:0009cb7a  LAB_ram_0009cb7a: movea 0x2f8,r29,r6
ram:0009cb7e  mov r26,r15
ram:0009cb80  mov r28,r14
ram:0009cb82  mov r14,r13
ram:0009cb84  add r15,r13
ram:0009cb86  mov r13,r12
ram:0009cb88  zxb r12
ram:0009cb8a  mov r12,r11
ram:0009cb8c  mov r11,r7
ram:0009cb8e  mov 0xa,r10
ram:0009cb90  st.w r10,0x0[sp]
ram:0009cb94  mov 0x1,r8
ram:0009cb96  mov 0x1,r9
ram:0009cb98  jarl 0x0008d760,lp
ram:0009cb9c  movea 0x2f8,r29,r6
ram:0009cba0  jarl 0x0008d6ae,lp
ram:0009cba4  zxb r10
ram:0009cba6  mov r10,r11
ram:0009cba8  mov r28,r10
ram:0009cbaa  add r11,r10
ram:0009cbac  zxb r10
ram:0009cbae  movea 0x392c,r29,r16
ram:0009cbb2  mov r10,r17
ram:0009cbb4  add r16,r17
ram:0009cbb6  ld.bu 0x0[r17],r15
ram:0009cbba  mov r15,r7
ram:0009cbbc  mov 0x10421d0,r6
ram:0009cbc2  jarl 0x000a5552,lp
ram:0009cbc6  mov r10,r15
ram:0009cbc8  movea 0x2f8,r29,r6
ram:0009cbcc  mov r26,r14
ram:0009cbce  mov r28,r13
ram:0009cbd0  mov r13,r12
ram:0009cbd2  add r14,r12
ram:0009cbd4  mov r12,r11
ram:0009cbd6  zxb r11
ram:0009cbd8  mov r11,r10
ram:0009cbda  mov r10,r7
ram:0009cbdc  mov r15,r9
ram:0009cbde  mov 0x1,r8
ram:0009cbe0  jarl 0x0008d8fe,lp
ram:0009cbe4  movea 0x2f8,r29,r6
ram:0009cbe8  mov r26,r17
ram:0009cbea  mov r28,r16
ram:0009cbec  mov r16,r15
ram:0009cbee  add r17,r15
ram:0009cbf0  mov r15,r14
ram:0009cbf2  zxb r14
ram:0009cbf4  mov r14,r13
ram:0009cbf6  mov r13,r7
ram:0009cbf8  mov 0x1,r8
ram:0009cbfa  ori 0x8100,r0,r9
ram:0009cbfe  jarl 0x0008d83c,lp
ram:0009cc02  add 0x1,r28
ram:0009cc04  zxb r28
ram:0009cc06  LAB_ram_0009cc06: ld.bu 0x8f[r29],r12
ram:0009cc0a  cmp 0x5,r12
ram:0009cc0c  bnc 0x0009cc14
ram:0009cc0e  ld.bu 0x8f[r29],r10
ram:0009cc12  br 0x0009cc16
ram:0009cc14  LAB_ram_0009cc14: mov 0x3,r10
ram:0009cc16  LAB_ram_0009cc16: mov r28,r11
ram:0009cc18  cmp r10,r11
ram:0009cc1a  blt 0x0009cb7a
ram:0009cc1c  mov r26,r10
ram:0009cc1e  cmp r0,r10
ram:0009cc20  be 0x0009cc64
ram:0009cc22  movea 0x2f8,r29,r6
ram:0009cc26  mov 0xa,r17
ram:0009cc28  st.w r17,0x0[sp]
ram:0009cc2c  mov 0x4,r7
ram:0009cc2e  mov 0x1,r8
ram:0009cc30  mov 0x1,r9
ram:0009cc32  jarl 0x0008d760,lp
ram:0009cc36  movea 0x2026,r0,r16
ram:0009cc3a  st.h r16,0x6[sp]
ram:0009cc3e  movea 0x2f8,r29,r6
ram:0009cc42  mov 0x1,r15
ram:0009cc44  st.w r15,0x0[sp]
ram:0009cc48  mov 0x4,r7
ram:0009cc4a  mov 0x1,r8
ram:0009cc4c  movea 0x6,sp,r9
ram:0009cc50  jarl 0x0008d7ce,lp
ram:0009cc54  movea 0x2f8,r29,r6
ram:0009cc58  mov 0x4,r7
ram:0009cc5a  mov 0x1,r8
ram:0009cc5c  ori 0x8100,r0,r9
ram:0009cc60  jarl 0x0008d83c,lp
ram:0009cc64  LAB_ram_0009cc64: movea 0x2f8,r29,r6
ram:0009cc68  mov 0xdb180,r7
ram:0009cc6e  mov 0x0,r8
ram:0009cc70  jarl 0x0008bf60,lp
ram:0009cc74  movea 0x25c0,r0,r14
ram:0009cc78  st.h r14,0x6[sp]
ram:0009cc7c  movea 0x2f8,r29,r6
ram:0009cc80  movea 0x6,sp,r7
ram:0009cc84  mov 0x1,r8
ram:0009cc86  jarl 0x0008c2ac,lp
ram:0009cc8a  movea 0x2f8,r29,r6
ram:0009cc8e  mov 0x100243e,r7
ram:0009cc94  jarl 0x0008c312,lp
ram:0009cc98  movea 0x2f8,r29,r6
ram:0009cc9c  mov 0xe,r7
ram:0009cc9e  jarl 0x0008c05c,lp
ram:0009cca2  movea 0x2f8,r29,r6
ram:0009cca6  ori 0x8100,r0,r7
ram:0009ccaa  jarl 0x0008bda4,lp
ram:0009ccae  ld.w 0x18[sp],lp
ram:0009ccb2  ld.w 0x8[sp],r29
ram:0009ccb6  ld.w 0xc[sp],r28
ram:0009ccba  ld.w 0x10[sp],r27
ram:0009ccbe  ld.w 0x14[sp],r26
ram:0009ccc2  addi 0x1c,sp,sp
ram:0009ccc6  jmp [lp]
*/
