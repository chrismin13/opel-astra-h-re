// FUN_ram_000b7fa4 @ ram:000b7fa4  (256 bytes)

void FUN_ram_000b7fa4(undefined4 param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  short sVar6;
  short sVar7;
  uint uVar8;
  
  uVar1 = param_3 * 0x2c3;
  uVar3 = param_3 >> 0xf;
  sVar2 = (short)param_3;
  uVar4 = param_3 >> 0xf;
  iVar5 = (int)param_3 / 2;
  FUN_ram_000b7ee2();
  for (uVar8 = 1; (int)uVar8 <= (int)(uVar1 / 1000 + 1); uVar8 = uVar8 + 1) {
    sVar7 = (short)uVar8;
    sVar6 = (short)param_3;
    if (iVar5 + (int)sVar2 * (int)sVar2 + (int)(short)(uVar3 + 1 >> 1) * (int)sVar2 * 0x10000 +
                (int)(short)(uVar4 + 1 >> 1) * (int)sVar2 * 0x10000 <
        (int)sVar6 * (int)sVar6 + (int)(short)((param_3 >> 0xf) + 1 >> 1) * (int)sVar6 * 0x10000 +
        (int)(short)((param_3 >> 0xf) + 1 >> 1) * (int)sVar6 * 0x10000 +
        (int)sVar7 * (int)sVar7 + (int)(short)((uVar8 >> 0xf) + 1 >> 1) * (int)sVar7 * 0x10000 +
        (int)(short)((uVar8 >> 0xf) + 1 >> 1) * (int)sVar7 * 0x10000) {
      FUN_ram_000b7ee2(param_1,param_2,uVar8,param_3);
      param_3 = param_3 - 1;
    }
    FUN_ram_000b7ee2(param_1,param_2,uVar8,param_3);
  }
  return;
}


/* ---- disassembly ----
ram:000b7fa4  addi -0x1c,sp,sp
ram:000b7fa8  st.w lp,0x18[sp]
ram:000b7fac  mov r8,r10
ram:000b7fae  mov r10,r11
ram:000b7fb0  shl 0x2,r11
ram:000b7fb2  subr r11,r10
ram:000b7fb4  mov r10,r12
ram:000b7fb6  shl 0x6,r12
ram:000b7fb8  add r12,r10
ram:000b7fba  shl 0x7,r11
ram:000b7fbc  add r11,r10
ram:000b7fbe  movea 0x3e8,r0,r11
ram:000b7fc2  divh r11,r10
ram:000b7fc4  st.w r24,0x14[sp]
ram:000b7fc8  mov r8,r11
ram:000b7fca  addi 0x1,r10,r24
ram:000b7fce  mov r8,r10
ram:000b7fd0  shr 0xf,r10
ram:000b7fd2  add 0x1,r10
ram:000b7fd4  shr 0x1,r10
ram:000b7fd6  mulh r8,r10
ram:000b7fd8  mulh r8,r11
ram:000b7fda  st.w r29,0x0[sp]
ram:000b7fde  shl 0x10,r10
ram:000b7fe0  add r10,r11
ram:000b7fe2  mov r8,r10
ram:000b7fe4  shr 0xf,r10
ram:000b7fe6  add 0x1,r10
ram:000b7fe8  shr 0x1,r10
ram:000b7fea  mulh r8,r10
ram:000b7fec  st.w r27,0x8[sp]
ram:000b7ff0  mov r8,r27
ram:000b7ff2  shl 0x10,r10
ram:000b7ff4  add r10,r11
ram:000b7ff6  mov r8,r10
ram:000b7ff8  shr 0x1f,r10
ram:000b7ffa  add r10,r27
ram:000b7ffc  sar 0x1,r27
ram:000b7ffe  add r11,r27
ram:000b8000  st.w r28,0x4[sp]
ram:000b8004  mov r8,r28
ram:000b8006  st.w r26,0xc[sp]
ram:000b800a  mov r6,r26
ram:000b800c  st.w r25,0x10[sp]
ram:000b8010  mov r7,r25
ram:000b8012  mov 0x0,r9
ram:000b8014  jarl 0x000b7ee2,lp
ram:000b8018  mov 0x1,r29
ram:000b801a  br 0x000b807e
ram:000b801c  LAB_ram_000b801c: mov r29,r10
ram:000b801e  shr 0xf,r10
ram:000b8020  add 0x1,r10
ram:000b8022  shr 0x1,r10
ram:000b8024  mulh r29,r10
ram:000b8026  mov r29,r12
ram:000b8028  mulh r29,r12
ram:000b802a  shl 0x10,r10
ram:000b802c  add r10,r12
ram:000b802e  mov r29,r10
ram:000b8030  shr 0xf,r10
ram:000b8032  add 0x1,r10
ram:000b8034  shr 0x1,r10
ram:000b8036  mulh r29,r10
ram:000b8038  mov r28,r11
ram:000b803a  shl 0x10,r10
ram:000b803c  add r10,r12
ram:000b803e  mov r28,r10
ram:000b8040  shr 0xf,r10
ram:000b8042  add 0x1,r10
ram:000b8044  shr 0x1,r10
ram:000b8046  mulh r28,r10
ram:000b8048  mulh r28,r11
ram:000b804a  shl 0x10,r10
ram:000b804c  add r10,r11
ram:000b804e  mov r28,r10
ram:000b8050  shr 0xf,r10
ram:000b8052  add 0x1,r10
ram:000b8054  shr 0x1,r10
ram:000b8056  mulh r28,r10
ram:000b8058  shl 0x10,r10
ram:000b805a  add r10,r11
ram:000b805c  add r12,r11
ram:000b805e  cmp r27,r11
ram:000b8060  ble 0x000b8070
ram:000b8062  mov r26,r6
ram:000b8064  mov r25,r7
ram:000b8066  mov r29,r8
ram:000b8068  mov r28,r9
ram:000b806a  jarl 0x000b7ee2,lp
ram:000b806e  add -0x1,r28
ram:000b8070  LAB_ram_000b8070: mov r26,r6
ram:000b8072  mov r25,r7
ram:000b8074  mov r29,r8
ram:000b8076  mov r28,r9
ram:000b8078  jarl 0x000b7ee2,lp
ram:000b807c  add 0x1,r29
ram:000b807e  LAB_ram_000b807e: cmp r24,r29
ram:000b8080  ble 0x000b801c
ram:000b8082  ld.w 0x14[sp],r24
ram:000b8086  ld.w 0x10[sp],r25
ram:000b808a  ld.w 0xc[sp],r26
ram:000b808e  ld.w 0x8[sp],r27
ram:000b8092  ld.w 0x4[sp],r28
ram:000b8096  ld.w 0x0[sp],r29
ram:000b809a  ld.w 0x18[sp],lp
ram:000b809e  addi 0x1c,sp,sp
ram:000b80a2  jmp [lp]
*/
