// FUN_ram_0004e110 @ ram:0004e110  (368 bytes)

void FUN_ram_0004e110(int param_1,byte *param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  uint auStack_3c [2];
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  pbVar7 = param_2;
  while( true ) {
    if (param_2 + (param_3 & 0xffff) <= pbVar7) {
      return;
    }
    uVar6 = (uint)*pbVar7;
    iVar1 = FUN_ram_0006647c(&DAT_ram_01029be0,pbVar7);
    pbVar4 = pbVar7 + iVar1;
    if (param_2 + (param_3 & 0xffff) < pbVar4) break;
    uVar5 = *(byte *)(param_1 + 0x17d) - 1 & 0xffff;
    iVar3 = FUN_ram_0003dc9c(&DAT_ram_010084f0);
    if (iVar3 != 0) {
      uVar5 = 0x10;
    }
    if ((uVar6 == 0) || (uVar5 <= uVar6)) {
      iVar3 = FUN_ram_0003dc9c(&DAT_ram_010084f0);
      if ((iVar3 != 0) && (uVar6 - 0x40 < 0x20)) {
        iVar3 = FUN_ram_0005073e();
        uVar2 = FUN_ram_0004f75c(iVar3 + 0x15c14);
        FUN_ram_00062e74(uVar2,pbVar7,iVar1,param_4);
      }
    }
    else {
      FUN_ram_0004cd94(*(undefined4 *)(uVar6 * 4 + param_1 + 0xfc),pbVar7 + 1,iVar1,param_4,uVar6);
    }
    FUN_ram_00039014(&uStack_34);
    FUN_ram_0003908e(auStack_3c,DAT_ram_01000494,DAT_ram_01000498,uStack_34,uStack_30);
    pbVar7 = pbVar4;
    if (4 < auStack_3c[0]) {
      FUN_ram_00008a18();
      DAT_ram_01000494 = uStack_34;
      DAT_ram_01000498 = uStack_30;
    }
  }
  uVar2 = FUN_ram_00050d76();
  FUN_ram_0002ed06(uVar2,1);
  log_printf("CCtrlPanel::WriteItems - Control %d dropped since not enough WOD data",uVar6);
  return;
}


/* ---- disassembly ----
ram:0004e110  addi -0x40,sp,sp
ram:0004e114  st.w lp,0x3c[sp]
ram:0004e118  st.w r20,0x38[sp]
ram:0004e11c  st.w r21,0x34[sp]
ram:0004e120  st.w r22,0x30[sp]
ram:0004e124  st.w r23,0x2c[sp]
ram:0004e128  st.w r24,0x28[sp]
ram:0004e12c  st.w r25,0x24[sp]
ram:0004e130  st.w r26,0x20[sp]
ram:0004e134  st.w r27,0x1c[sp]
ram:0004e138  st.w r28,0x18[sp]
ram:0004e13c  st.w r29,0x14[sp]
ram:0004e140  mov r6,r22
ram:0004e142  mov r7,r21
ram:0004e144  mov r8,r24
ram:0004e146  zxh r24
ram:0004e148  mov r9,r20
ram:0004e14a  mov r21,r29
ram:0004e14c  br 0x0004e246
ram:0004e14e  LAB_ram_0004e14e: ld.bu 0x0[r29],r28
ram:0004e152  mov r29,r7
ram:0004e154  mov 0x1029be0,r6
ram:0004e15a  jarl 0x0006647c,lp
ram:0004e15e  mov r10,r25
ram:0004e160  mov r25,r26
ram:0004e162  add r29,r26
ram:0004e164  cmp r27,r26
ram:0004e166  bnh 0x0004e182
ram:0004e168  jarl 0x00050d76,lp
ram:0004e16c  mov r10,r6
ram:0004e16e  mov 0x1,r7
ram:0004e170  jarl 0x0002ed06,lp
ram:0004e174  mov r28,r7
ram:0004e176  mov 0xcd800,r6
ram:0004e17c  jarl 0x0002ed62,lp
ram:0004e180  br 0x0004e24e
ram:0004e182  LAB_ram_0004e182: ld.bu 0x17d[r22],r16
ram:0004e186  mov 0x10084f0,r23
ram:0004e18c  mov r23,r6
ram:0004e18e  addi -0x1,r16,r27
ram:0004e192  zxh r27
ram:0004e194  jarl 0x0003dc9c,lp
ram:0004e198  cmp r0,r10
ram:0004e19a  be 0x0004e1a0
ram:0004e19c  movea 0x10,r0,r27
ram:0004e1a0  LAB_ram_0004e1a0: cmp r0,r28
ram:0004e1a2  be 0x0004e1c4
ram:0004e1a4  cmp r27,r28
ram:0004e1a6  bnc 0x0004e1c4
ram:0004e1a8  addi 0x1,r29,r7
ram:0004e1ac  mov r28,r10
ram:0004e1ae  shl 0x2,r10
ram:0004e1b0  add r22,r10
ram:0004e1b2  ld.w 0xfc[r10],r6
ram:0004e1b6  st.w r28,0x0[sp]
ram:0004e1ba  mov r20,r9
ram:0004e1bc  mov r25,r8
ram:0004e1be  jarl 0x0004cd94,lp
ram:0004e1c2  br 0x0004e1f4
ram:0004e1c4  LAB_ram_0004e1c4: mov r23,r6
ram:0004e1c6  jarl 0x0003dc9c,lp
ram:0004e1ca  cmp r0,r10
ram:0004e1cc  be 0x0004e1f4
ram:0004e1ce  addi -0x40,r28,r11
ram:0004e1d2  addi -0x20,r11,r0
ram:0004e1d6  bc 0x0004e1f4
ram:0004e1d8  jarl 0x0005073e,lp
ram:0004e1dc  movhi 0x1,r10,r6
ram:0004e1e0  movea 0x5c14,r6,r6
ram:0004e1e4  jarl 0x0004f75c,lp
ram:0004e1e8  mov r10,r6
ram:0004e1ea  mov r29,r7
ram:0004e1ec  mov r25,r8
ram:0004e1ee  mov r20,r9
ram:0004e1f0  jarl 0x00062e74,lp
ram:0004e1f4  LAB_ram_0004e1f4: mov r26,r29
ram:0004e1f6  movea 0xc,sp,r6
ram:0004e1fa  jarl 0x00039014,lp
ram:0004e1fe  movhi 0x100,r0,r10
ram:0004e202  ld.w 0x494[r10],r7
ram:0004e206  ld.w 0x10[sp],r17
ram:0004e20a  movea 0x494,r10,r10
ram:0004e20e  ld.w 0x4[r10],r8
ram:0004e212  ld.w 0xc[sp],r9
ram:0004e216  movea 0x4,sp,r6
ram:0004e21a  st.w r17,0x0[sp]
ram:0004e21e  jarl 0x0003908e,lp
ram:0004e222  ld.w 0x4[sp],r16
ram:0004e226  cmp 0x5,r16
ram:0004e228  bc 0x0004e246
ram:0004e22a  jarl 0x00008a18,lp
ram:0004e22e  ld.w 0xc[sp],r13
ram:0004e232  movhi 0x100,r0,r14
ram:0004e236  st.w r13,0x494[r14]
ram:0004e23a  ld.w 0x10[sp],r12
ram:0004e23e  movea 0x494,r14,r14
ram:0004e242  st.w r12,0x4[r14]
ram:0004e246  LAB_ram_0004e246: mov r24,r27
ram:0004e248  add r21,r27
ram:0004e24a  cmp r27,r29
ram:0004e24c  bc 0x0004e14e
ram:0004e24e  LAB_ram_0004e24e: ld.w 0x38[sp],r20
ram:0004e252  ld.w 0x34[sp],r21
ram:0004e256  ld.w 0x30[sp],r22
ram:0004e25a  ld.w 0x2c[sp],r23
ram:0004e25e  ld.w 0x28[sp],r24
ram:0004e262  ld.w 0x24[sp],r25
ram:0004e266  ld.w 0x20[sp],r26
ram:0004e26a  ld.w 0x1c[sp],r27
ram:0004e26e  ld.w 0x18[sp],r28
ram:0004e272  ld.w 0x14[sp],r29
ram:0004e276  ld.w 0x3c[sp],lp
ram:0004e27a  addi 0x40,sp,sp
ram:0004e27e  jmp [lp]
*/
