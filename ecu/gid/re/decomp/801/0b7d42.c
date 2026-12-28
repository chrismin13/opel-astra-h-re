// FUN_ram_000b7d42 @ ram:000b7d42  (326 bytes)

void FUN_ram_000b7d42(int param_1,int param_2,uint param_3)

{
  short sVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  short sVar8;
  short sVar9;
  uint uVar10;
  
  iVar4 = (param_3 * 0x2c3) / 1000 + 1;
  uVar2 = param_3 >> 0xf;
  sVar1 = (short)param_3;
  uVar3 = param_3 >> 0xf;
  iVar7 = (int)param_3 / 2;
  FUN_ram_000b878e(param_1 - param_3,param_2,param_3 + param_1);
  for (uVar10 = 1; (int)uVar10 <= iVar4; uVar10 = uVar10 + 1) {
    sVar9 = (short)uVar10;
    sVar8 = (short)param_3;
    if (iVar7 + (int)sVar1 * (int)sVar1 + (int)(short)(uVar2 + 1 >> 1) * (int)sVar1 * 0x10000 +
                (int)(short)(uVar3 + 1 >> 1) * (int)sVar1 * 0x10000 <
        (int)sVar8 * (int)sVar8 + (int)(short)((param_3 >> 0xf) + 1 >> 1) * (int)sVar8 * 0x10000 +
        (int)(short)((param_3 >> 0xf) + 1 >> 1) * (int)sVar8 * 0x10000 +
        (int)sVar9 * (int)sVar9 + (int)(short)((uVar10 >> 0xf) + 1 >> 1) * (int)sVar9 * 0x10000 +
        (int)(short)((uVar10 >> 0xf) + 1 >> 1) * (int)sVar9 * 0x10000) {
      if (iVar4 < (int)param_3) {
        iVar6 = (param_1 - uVar10) + 1;
        iVar5 = uVar10 + param_1 + -1;
        FUN_ram_000b878e(iVar6,param_3 + param_2,iVar5);
        FUN_ram_000b878e(iVar6,param_2 - param_3,iVar5);
      }
      param_3 = param_3 - 1;
    }
    FUN_ram_000b878e(param_1 - param_3,uVar10 + param_2,param_3 + param_1);
    FUN_ram_000b878e(param_1 - param_3,param_2 - uVar10,param_3 + param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000b7d42  addi -0x24,sp,sp
ram:000b7d46  st.w lp,0x20[sp]
ram:000b7d4a  mov r8,r10
ram:000b7d4c  mov r10,r11
ram:000b7d4e  shl 0x2,r11
ram:000b7d50  subr r11,r10
ram:000b7d52  mov r10,r12
ram:000b7d54  shl 0x6,r12
ram:000b7d56  add r12,r10
ram:000b7d58  shl 0x7,r11
ram:000b7d5a  add r11,r10
ram:000b7d5c  movea 0x3e8,r0,r11
ram:000b7d60  divh r11,r10
ram:000b7d62  st.w r22,0x1c[sp]
ram:000b7d66  mov r8,r11
ram:000b7d68  st.w r25,0x10[sp]
ram:000b7d6c  addi 0x1,r10,r22
ram:000b7d70  mov r8,r10
ram:000b7d72  shr 0xf,r10
ram:000b7d74  add 0x1,r10
ram:000b7d76  shr 0x1,r10
ram:000b7d78  mulh r8,r10
ram:000b7d7a  mulh r8,r11
ram:000b7d7c  st.w r24,0x14[sp]
ram:000b7d80  shl 0x10,r10
ram:000b7d82  add r10,r11
ram:000b7d84  mov r8,r10
ram:000b7d86  shr 0xf,r10
ram:000b7d88  add 0x1,r10
ram:000b7d8a  shr 0x1,r10
ram:000b7d8c  mulh r8,r10
ram:000b7d8e  st.w r23,0x18[sp]
ram:000b7d92  st.w r29,0x0[sp]
ram:000b7d96  shl 0x10,r10
ram:000b7d98  add r10,r11
ram:000b7d9a  mov r8,r10
ram:000b7d9c  shr 0x1f,r10
ram:000b7d9e  st.w r27,0x8[sp]
ram:000b7da2  mov r8,r27
ram:000b7da4  add r10,r27
ram:000b7da6  sar 0x1,r27
ram:000b7da8  add r11,r27
ram:000b7daa  st.w r28,0x4[sp]
ram:000b7dae  mov r8,r28
ram:000b7db0  st.w r26,0xc[sp]
ram:000b7db4  mov r6,r26
ram:000b7db6  sub r8,r6
ram:000b7db8  mov r7,r25
ram:000b7dba  add r26,r8
ram:000b7dbc  jarl 0x000b878e,lp
ram:000b7dc0  mov 0x1,r29
ram:000b7dc2  br 0x000b7e5a
ram:000b7dc4  LAB_ram_000b7dc4: mov r29,r10
ram:000b7dc6  shr 0xf,r10
ram:000b7dc8  add 0x1,r10
ram:000b7dca  shr 0x1,r10
ram:000b7dcc  mulh r29,r10
ram:000b7dce  mov r29,r12
ram:000b7dd0  mulh r29,r12
ram:000b7dd2  shl 0x10,r10
ram:000b7dd4  add r10,r12
ram:000b7dd6  mov r29,r10
ram:000b7dd8  shr 0xf,r10
ram:000b7dda  add 0x1,r10
ram:000b7ddc  shr 0x1,r10
ram:000b7dde  mulh r29,r10
ram:000b7de0  mov r28,r11
ram:000b7de2  shl 0x10,r10
ram:000b7de4  add r10,r12
ram:000b7de6  mov r28,r10
ram:000b7de8  shr 0xf,r10
ram:000b7dea  add 0x1,r10
ram:000b7dec  shr 0x1,r10
ram:000b7dee  mulh r28,r10
ram:000b7df0  mulh r28,r11
ram:000b7df2  shl 0x10,r10
ram:000b7df4  add r10,r11
ram:000b7df6  mov r28,r10
ram:000b7df8  shr 0xf,r10
ram:000b7dfa  add 0x1,r10
ram:000b7dfc  shr 0x1,r10
ram:000b7dfe  mulh r28,r10
ram:000b7e00  shl 0x10,r10
ram:000b7e02  add r10,r11
ram:000b7e04  add r12,r11
ram:000b7e06  cmp r27,r11
ram:000b7e08  ble 0x000b7e38
ram:000b7e0a  cmp r22,r28
ram:000b7e0c  ble 0x000b7e36
ram:000b7e0e  mov r26,r15
ram:000b7e10  sub r29,r15
ram:000b7e12  addi 0x1,r15,r24
ram:000b7e16  mov r29,r14
ram:000b7e18  add r26,r14
ram:000b7e1a  addi -0x1,r14,r23
ram:000b7e1e  mov r24,r6
ram:000b7e20  mov r28,r7
ram:000b7e22  add r25,r7
ram:000b7e24  mov r23,r8
ram:000b7e26  jarl 0x000b878e,lp
ram:000b7e2a  mov r24,r6
ram:000b7e2c  mov r25,r7
ram:000b7e2e  sub r28,r7
ram:000b7e30  mov r23,r8
ram:000b7e32  jarl 0x000b878e,lp
ram:000b7e36  LAB_ram_000b7e36: add -0x1,r28
ram:000b7e38  LAB_ram_000b7e38: mov r26,r24
ram:000b7e3a  sub r28,r24
ram:000b7e3c  mov r28,r23
ram:000b7e3e  add r26,r23
ram:000b7e40  mov r24,r6
ram:000b7e42  mov r29,r7
ram:000b7e44  add r25,r7
ram:000b7e46  mov r23,r8
ram:000b7e48  jarl 0x000b878e,lp
ram:000b7e4c  mov r24,r6
ram:000b7e4e  mov r25,r7
ram:000b7e50  sub r29,r7
ram:000b7e52  mov r23,r8
ram:000b7e54  jarl 0x000b878e,lp
ram:000b7e58  add 0x1,r29
ram:000b7e5a  LAB_ram_000b7e5a: cmp r22,r29
ram:000b7e5c  ble 0x000b7dc4
ram:000b7e5e  ld.w 0x1c[sp],r22
ram:000b7e62  ld.w 0x18[sp],r23
ram:000b7e66  ld.w 0x14[sp],r24
ram:000b7e6a  ld.w 0x10[sp],r25
ram:000b7e6e  ld.w 0xc[sp],r26
ram:000b7e72  ld.w 0x8[sp],r27
ram:000b7e76  ld.w 0x4[sp],r28
ram:000b7e7a  ld.w 0x0[sp],r29
ram:000b7e7e  ld.w 0x20[sp],lp
ram:000b7e82  addi 0x24,sp,sp
ram:000b7e86  jmp [lp]
*/
