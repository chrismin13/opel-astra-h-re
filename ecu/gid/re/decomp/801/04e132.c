// FUN_ram_0004e132 @ ram:0004e132  (368 bytes)

void FUN_ram_0004e132(int param_1,byte *param_2,uint param_3,undefined4 param_4)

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
    iVar1 = FUN_ram_000664b6(&DAT_ram_01029d10,pbVar7);
    pbVar4 = pbVar7 + iVar1;
    if (param_2 + (param_3 & 0xffff) < pbVar4) break;
    uVar5 = *(byte *)(param_1 + 0x17d) - 1 & 0xffff;
    iVar3 = FUN_ram_0003da06(&DAT_ram_010084f4);
    if (iVar3 != 0) {
      uVar5 = 0x10;
    }
    if ((uVar6 == 0) || (uVar5 <= uVar6)) {
      iVar3 = FUN_ram_0003da06(&DAT_ram_010084f4);
      if ((iVar3 != 0) && (uVar6 - 0x40 < 0x20)) {
        iVar3 = FUN_ram_00050760();
        uVar2 = FUN_ram_0004f77e(iVar3 + 0x15c14);
        FUN_ram_00062eae(uVar2,pbVar7,iVar1,param_4);
      }
    }
    else {
      FUN_ram_0004cdb6(*(undefined4 *)(uVar6 * 4 + param_1 + 0xfc),pbVar7 + 1,iVar1,param_4,uVar6);
    }
    FUN_ram_00038d72(&uStack_34);
    FUN_ram_00038dec(auStack_3c,DAT_ram_01000498,DAT_ram_0100049c,uStack_34,uStack_30);
    pbVar7 = pbVar4;
    if (4 < auStack_3c[0]) {
      FUN_ram_00008a18();
      DAT_ram_01000498 = uStack_34;
      DAT_ram_0100049c = uStack_30;
    }
  }
  uVar2 = FUN_ram_00050d98();
  FUN_ram_0002ea64(uVar2,1);
  log_printf("CCtrlPanel::WriteItems - Control %d dropped since not enough WOD data",uVar6);
  return;
}


/* ---- disassembly ----
ram:0004e132  addi -0x40,sp,sp
ram:0004e136  st.w lp,0x3c[sp]
ram:0004e13a  st.w r20,0x38[sp]
ram:0004e13e  st.w r21,0x34[sp]
ram:0004e142  st.w r22,0x30[sp]
ram:0004e146  st.w r23,0x2c[sp]
ram:0004e14a  st.w r24,0x28[sp]
ram:0004e14e  st.w r25,0x24[sp]
ram:0004e152  st.w r26,0x20[sp]
ram:0004e156  st.w r27,0x1c[sp]
ram:0004e15a  st.w r28,0x18[sp]
ram:0004e15e  st.w r29,0x14[sp]
ram:0004e162  mov r6,r22
ram:0004e164  mov r7,r21
ram:0004e166  mov r8,r24
ram:0004e168  zxh r24
ram:0004e16a  mov r9,r20
ram:0004e16c  mov r21,r29
ram:0004e16e  br 0x0004e268
ram:0004e170  LAB_ram_0004e170: ld.bu 0x0[r29],r28
ram:0004e174  mov r29,r7
ram:0004e176  mov 0x1029d10,r6
ram:0004e17c  jarl 0x000664b6,lp
ram:0004e180  mov r10,r25
ram:0004e182  mov r25,r26
ram:0004e184  add r29,r26
ram:0004e186  cmp r27,r26
ram:0004e188  bnh 0x0004e1a4
ram:0004e18a  jarl 0x00050d98,lp
ram:0004e18e  mov r10,r6
ram:0004e190  mov 0x1,r7
ram:0004e192  jarl 0x0002ea64,lp
ram:0004e196  mov r28,r7
ram:0004e198  mov 0xce824,r6
ram:0004e19e  jarl 0x0002eac0,lp
ram:0004e1a2  br 0x0004e270
ram:0004e1a4  LAB_ram_0004e1a4: ld.bu 0x17d[r22],r16
ram:0004e1a8  mov 0x10084f4,r23
ram:0004e1ae  mov r23,r6
ram:0004e1b0  addi -0x1,r16,r27
ram:0004e1b4  zxh r27
ram:0004e1b6  jarl 0x0003da06,lp
ram:0004e1ba  cmp r0,r10
ram:0004e1bc  be 0x0004e1c2
ram:0004e1be  movea 0x10,r0,r27
ram:0004e1c2  LAB_ram_0004e1c2: cmp r0,r28
ram:0004e1c4  be 0x0004e1e6
ram:0004e1c6  cmp r27,r28
ram:0004e1c8  bnc 0x0004e1e6
ram:0004e1ca  addi 0x1,r29,r7
ram:0004e1ce  mov r28,r10
ram:0004e1d0  shl 0x2,r10
ram:0004e1d2  add r22,r10
ram:0004e1d4  ld.w 0xfc[r10],r6
ram:0004e1d8  st.w r28,0x0[sp]
ram:0004e1dc  mov r20,r9
ram:0004e1de  mov r25,r8
ram:0004e1e0  jarl 0x0004cdb6,lp
ram:0004e1e4  br 0x0004e216
ram:0004e1e6  LAB_ram_0004e1e6: mov r23,r6
ram:0004e1e8  jarl 0x0003da06,lp
ram:0004e1ec  cmp r0,r10
ram:0004e1ee  be 0x0004e216
ram:0004e1f0  addi -0x40,r28,r11
ram:0004e1f4  addi -0x20,r11,r0
ram:0004e1f8  bc 0x0004e216
ram:0004e1fa  jarl 0x00050760,lp
ram:0004e1fe  movhi 0x1,r10,r6
ram:0004e202  movea 0x5c14,r6,r6
ram:0004e206  jarl 0x0004f77e,lp
ram:0004e20a  mov r10,r6
ram:0004e20c  mov r29,r7
ram:0004e20e  mov r25,r8
ram:0004e210  mov r20,r9
ram:0004e212  jarl 0x00062eae,lp
ram:0004e216  LAB_ram_0004e216: mov r26,r29
ram:0004e218  movea 0xc,sp,r6
ram:0004e21c  jarl 0x00038d72,lp
ram:0004e220  movhi 0x100,r0,r10
ram:0004e224  ld.w 0x498[r10],r7
ram:0004e228  ld.w 0x10[sp],r17
ram:0004e22c  movea 0x498,r10,r10
ram:0004e230  ld.w 0x4[r10],r8
ram:0004e234  ld.w 0xc[sp],r9
ram:0004e238  movea 0x4,sp,r6
ram:0004e23c  st.w r17,0x0[sp]
ram:0004e240  jarl 0x00038dec,lp
ram:0004e244  ld.w 0x4[sp],r16
ram:0004e248  cmp 0x5,r16
ram:0004e24a  bc 0x0004e268
ram:0004e24c  jarl 0x00008a18,lp
ram:0004e250  ld.w 0xc[sp],r13
ram:0004e254  movhi 0x100,r0,r14
ram:0004e258  st.w r13,0x498[r14]
ram:0004e25c  ld.w 0x10[sp],r12
ram:0004e260  movea 0x498,r14,r14
ram:0004e264  st.w r12,0x4[r14]
ram:0004e268  LAB_ram_0004e268: mov r24,r27
ram:0004e26a  add r21,r27
ram:0004e26c  cmp r27,r29
ram:0004e26e  bc 0x0004e170
ram:0004e270  LAB_ram_0004e270: ld.w 0x38[sp],r20
ram:0004e274  ld.w 0x34[sp],r21
ram:0004e278  ld.w 0x30[sp],r22
ram:0004e27c  ld.w 0x2c[sp],r23
ram:0004e280  ld.w 0x28[sp],r24
ram:0004e284  ld.w 0x24[sp],r25
ram:0004e288  ld.w 0x20[sp],r26
ram:0004e28c  ld.w 0x1c[sp],r27
ram:0004e290  ld.w 0x18[sp],r28
ram:0004e294  ld.w 0x14[sp],r29
ram:0004e298  ld.w 0x3c[sp],lp
ram:0004e29c  addi 0x40,sp,sp
ram:0004e2a0  jmp [lp]
*/
