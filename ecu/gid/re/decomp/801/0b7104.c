// FUN_ram_000b7104 @ ram:000b7104  (358 bytes)

void FUN_ram_000b7104(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  short *psVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  short *psVar6;
  int iVar7;
  undefined4 uStack_2c;
  
  iVar3 = 0xfff;
  iVar5 = -0xfff;
  for (iVar7 = 0; iVar7 < param_2; iVar7 = iVar7 + 1) {
    iVar1 = (int)*(short *)(iVar7 * 4 + param_1 + 2);
    if (iVar1 < iVar3) {
      iVar3 = iVar1;
    }
    if (iVar5 < iVar1) {
      iVar5 = iVar1;
    }
  }
  if (DAT_ram_01045ddc != 0) {
    iVar7 = *(short *)(DAT_ram_01045ddc + 6) - param_4;
    if (iVar7 < iVar5) {
      iVar5 = iVar7;
    }
    iVar7 = *(short *)(DAT_ram_01045ddc + 2) - param_4;
    if (iVar3 < iVar7) {
      iVar3 = iVar7;
    }
  }
  for (; iVar3 <= iVar5; iVar3 = iVar3 + 1) {
    FUN_ram_000b6f62();
    for (iVar7 = 0; iVar7 < param_2; iVar7 = iVar7 + 1) {
      iVar1 = 0;
      if (iVar7 < param_2 + -1) {
        iVar1 = iVar7 + 1;
      }
      psVar6 = (short *)(iVar7 * 4 + param_1);
      iVar4 = (int)psVar6[1];
      psVar2 = (short *)(iVar1 * 4 + param_1);
      iVar1 = (int)psVar2[1];
      if (iVar4 == iVar3) {
        if (iVar1 == iVar3) {
          FUN_ram_000b6f6c(*psVar6 + param_3,param_4 + iVar3,*psVar2 + param_3);
        }
        else {
          iVar4 = FUN_ram_000b6f34(param_1,iVar7,param_2,iVar3);
          if (iVar4 != iVar3) {
            FUN_ram_000b6fca((int)*psVar6,iVar3,iVar4 - iVar3,iVar1 - iVar3,param_3,param_4);
          }
        }
      }
      else if (((iVar1 != iVar3) &&
               (((iVar3 <= iVar1 && (iVar4 <= iVar3)) || ((iVar3 <= iVar4 && (iVar1 <= iVar3))))))
              && (iVar1 = FUN_ram_000b6fe8(iVar3,&uStack_2c,psVar6), iVar1 != 0)) {
        FUN_ram_000b6f7e(uStack_2c);
      }
    }
    FUN_ram_000b708a(param_3,param_4 + iVar3);
  }
  return;
}


/* ---- disassembly ----
ram:000b7104  addi -0x34,sp,sp
ram:000b7108  st.w lp,0x30[sp]
ram:000b710c  st.w r21,0x2c[sp]
ram:000b7110  st.w r22,0x28[sp]
ram:000b7114  st.w r23,0x24[sp]
ram:000b7118  st.w r24,0x20[sp]
ram:000b711c  st.w r25,0x1c[sp]
ram:000b7120  st.w r26,0x18[sp]
ram:000b7124  st.w r27,0x14[sp]
ram:000b7128  st.w r28,0x10[sp]
ram:000b712c  st.w r29,0xc[sp]
ram:000b7130  mov r6,r22
ram:000b7132  mov r7,r24
ram:000b7134  mov r8,r21
ram:000b7136  mov r9,r23
ram:000b7138  movea 0xfff,r0,r10
ram:000b713c  movea -0xfff,r0,r26
ram:000b7140  mov 0x0,r28
ram:000b7142  br 0x000b715c
ram:000b7144  LAB_ram_000b7144: mov r28,r17
ram:000b7146  shl 0x2,r17
ram:000b7148  add r22,r17
ram:000b714a  ld.h 0x2[r17],r29
ram:000b714e  cmp r10,r29
ram:000b7150  bge 0x000b7154
ram:000b7152  mov r29,r10
ram:000b7154  LAB_ram_000b7154: cmp r26,r29
ram:000b7156  ble 0x000b715a
ram:000b7158  mov r29,r26
ram:000b715a  LAB_ram_000b715a: add 0x1,r28
ram:000b715c  LAB_ram_000b715c: cmp r24,r28
ram:000b715e  blt 0x000b7144
ram:000b7160  movhi 0x104,r0,r12
ram:000b7164  ld.w 0x5ddc[r12],r12
ram:000b7168  cmp r0,r12
ram:000b716a  be 0x000b7184
ram:000b716c  ld.h 0x6[r12],r11
ram:000b7170  sub r23,r11
ram:000b7172  cmp r11,r26
ram:000b7174  ble 0x000b7178
ram:000b7176  mov r11,r26
ram:000b7178  LAB_ram_000b7178: ld.h 0x2[r12],r11
ram:000b717c  sub r23,r11
ram:000b717e  cmp r11,r10
ram:000b7180  bge 0x000b7184
ram:000b7182  mov r11,r10
ram:000b7184  LAB_ram_000b7184: mov r10,r29
ram:000b7186  br 0x000b7238
ram:000b7188  LAB_ram_000b7188: jarl 0x000b6f62,lp
ram:000b718c  mov 0x0,r28
ram:000b718e  br 0x000b7228
ram:000b7190  LAB_ram_000b7190: mov 0x0,r9
ram:000b7192  addi -0x1,r24,r12
ram:000b7196  cmp r12,r28
ram:000b7198  bge 0x000b719e
ram:000b719a  addi 0x1,r28,r9
ram:000b719e  LAB_ram_000b719e: mov r28,r27
ram:000b71a0  shl 0x2,r27
ram:000b71a2  add r22,r27
ram:000b71a4  ld.h 0x2[r27],r10
ram:000b71a8  shl 0x2,r9
ram:000b71aa  add r22,r9
ram:000b71ac  ld.h 0x2[r9],r25
ram:000b71b0  cmp r29,r10
ram:000b71b2  bne 0x000b71fa
ram:000b71b4  cmp r29,r25
ram:000b71b6  bne 0x000b71ce
ram:000b71b8  ld.h 0x0[r27],r6
ram:000b71bc  ld.h 0x0[r9],r8
ram:000b71c0  mov r23,r7
ram:000b71c2  add r29,r7
ram:000b71c4  add r21,r6
ram:000b71c6  add r21,r8
ram:000b71c8  jarl 0x000b6f6c,lp
ram:000b71cc  br 0x000b7226
ram:000b71ce  LAB_ram_000b71ce: mov r22,r6
ram:000b71d0  mov r28,r7
ram:000b71d2  mov r24,r8
ram:000b71d4  mov r29,r9
ram:000b71d6  jarl 0x000b6f34,lp
ram:000b71da  mov r10,r8
ram:000b71dc  cmp r29,r8
ram:000b71de  be 0x000b7226
ram:000b71e0  mov r29,r7
ram:000b71e2  sub r29,r8
ram:000b71e4  mov r25,r9
ram:000b71e6  ld.h 0x0[r27],r6
ram:000b71ea  st.w r23,0x4[sp]
ram:000b71ee  st.w r21,0x0[sp]
ram:000b71f2  sub r29,r9
ram:000b71f4  jarl 0x000b6fca,lp
ram:000b71f8  br 0x000b7226
ram:000b71fa  LAB_ram_000b71fa: cmp r29,r25
ram:000b71fc  be 0x000b7226
ram:000b71fe  cmp r29,r25
ram:000b7200  blt 0x000b7206
ram:000b7202  cmp r29,r10
ram:000b7204  ble 0x000b720e
ram:000b7206  LAB_ram_000b7206: cmp r29,r10
ram:000b7208  blt 0x000b7226
ram:000b720a  cmp r29,r25
ram:000b720c  bgt 0x000b7226
ram:000b720e  LAB_ram_000b720e: mov r29,r6
ram:000b7210  mov r27,r8
ram:000b7212  movea 0x8,sp,r7
ram:000b7216  jarl 0x000b6fe8,lp
ram:000b721a  cmp r0,r10
ram:000b721c  be 0x000b7226
ram:000b721e  ld.w 0x8[sp],r6
ram:000b7222  jarl 0x000b6f7e,lp
ram:000b7226  LAB_ram_000b7226: add 0x1,r28
ram:000b7228  LAB_ram_000b7228: cmp r24,r28
ram:000b722a  blt 0x000b7190
ram:000b722c  mov r21,r6
ram:000b722e  mov r23,r7
ram:000b7230  add r29,r7
ram:000b7232  jarl 0x000b708a,lp
ram:000b7236  add 0x1,r29
ram:000b7238  LAB_ram_000b7238: cmp r26,r29
ram:000b723a  ble 0x000b7188
ram:000b723c  ld.w 0x2c[sp],r21
ram:000b7240  ld.w 0x28[sp],r22
ram:000b7244  ld.w 0x24[sp],r23
ram:000b7248  ld.w 0x20[sp],r24
ram:000b724c  ld.w 0x1c[sp],r25
ram:000b7250  ld.w 0x18[sp],r26
ram:000b7254  ld.w 0x14[sp],r27
ram:000b7258  ld.w 0x10[sp],r28
ram:000b725c  ld.w 0xc[sp],r29
ram:000b7260  ld.w 0x30[sp],lp
ram:000b7264  addi 0x34,sp,sp
ram:000b7268  jmp [lp]
*/
