// FUN_ram_000b8c78 @ ram:000b8c78  (252 bytes)

void FUN_ram_000b8c78(int param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  bool bVar9;
  
  iVar2 = FUN_ram_000bb8f4((int)DAT_ram_01045e18);
  pbVar3 = (byte *)FUN_ram_000b89be(param_1,param_2);
  iVar5 = *(int *)(iVar2 + 0xc);
  iVar7 = (param_3 - param_1) + 1;
  if (*(short *)(iVar2 + 0x18) != 0) {
    uVar4 = FUN_ram_000bb8f4();
    FUN_ram_000b9608(uVar4,param_1,param_2,iVar7,(param_4 - param_2) + 1);
  }
  for (; param_2 <= param_4; param_2 = param_2 + 1) {
    if ((DAT_ram_01045dd8 & 1) == 0) {
      FUN_ram_000bb394(pbVar3,DAT_ram_01045dcd,iVar7);
    }
    else {
      bVar1 = (**(code **)(iVar2 + 0x24))();
      iVar6 = iVar7;
      pbVar8 = pbVar3;
      do {
        *pbVar8 = *pbVar8 ^ bVar1;
        pbVar8 = pbVar8 + 1;
        bVar9 = iVar6 != 1;
        iVar6 = iVar6 + -1;
      } while (bVar9);
    }
    pbVar3 = pbVar3 + iVar5;
  }
  return;
}


/* ---- disassembly ----
ram:000b8c78  addi -0x30,sp,sp
ram:000b8c7c  st.w lp,0x2c[sp]
ram:000b8c80  st.w r20,0x28[sp]
ram:000b8c84  st.w r21,0x24[sp]
ram:000b8c88  st.w r22,0x20[sp]
ram:000b8c8c  st.w r25,0x14[sp]
ram:000b8c90  st.w r26,0x10[sp]
ram:000b8c94  st.w r27,0xc[sp]
ram:000b8c98  st.w r28,0x8[sp]
ram:000b8c9c  st.w r29,0x4[sp]
ram:000b8ca0  st.w r24,0x18[sp]
ram:000b8ca4  mov r6,r24
ram:000b8ca6  st.w r23,0x1c[sp]
ram:000b8caa  movhi 0x104,r0,r23
ram:000b8cae  movea 0x5dcc,r23,r23
ram:000b8cb2  ld.h 0x4c[r23],r6
ram:000b8cb6  mov r7,r29
ram:000b8cb8  mov r8,r27
ram:000b8cba  mov r9,r22
ram:000b8cbc  jarl 0x000bb8f4,lp
ram:000b8cc0  mov r10,r25
ram:000b8cc2  mov r24,r6
ram:000b8cc4  mov r29,r7
ram:000b8cc6  jarl 0x000b89be,lp
ram:000b8cca  mov r10,r28
ram:000b8ccc  ld.h 0x18[r25],r6
ram:000b8cd0  ld.w 0xc[r25],r20
ram:000b8cd4  sub r24,r27
ram:000b8cd6  addi 0x1,r27,r26
ram:000b8cda  cmp r0,r6
ram:000b8cdc  be 0x000b8d3e
ram:000b8cde  jarl 0x000bb8f4,lp
ram:000b8ce2  mov r10,r6
ram:000b8ce4  mov r24,r7
ram:000b8ce6  mov r29,r8
ram:000b8ce8  mov r26,r9
ram:000b8cea  mov r22,r13
ram:000b8cec  sub r29,r13
ram:000b8cee  add 0x1,r13
ram:000b8cf0  st.w r13,0x0[sp]
ram:000b8cf4  jarl 0x000b9608,lp
ram:000b8cf8  br 0x000b8d3e
ram:000b8cfa  LAB_ram_000b8cfa: ld.b 0xc[r23],r11
ram:000b8cfe  shr 0x1,r11
ram:000b8d00  bnc 0x000b8d2a
ram:000b8d02  mov r26,r24
ram:000b8d04  ld.w 0x24[r25],r21
ram:000b8d08  mov r28,r27
ram:000b8d0a  movhi 0xc,r0,lp
ram:000b8d0e  movea -0x72ec,lp,lp
ram:000b8d12  jmp [r21]
ram:000b8d14  andi 0xff,r10,r10
ram:000b8d18  LAB_ram_000b8d18: ld.b 0x0[r27],r14
ram:000b8d1c  xor r10,r14
ram:000b8d1e  st.b r14,0x0[r27]
ram:000b8d22  add 0x1,r27
ram:000b8d24  add -0x1,r24
ram:000b8d26  bne 0x000b8d18
ram:000b8d28  br 0x000b8d3a
ram:000b8d2a  LAB_ram_000b8d2a: ld.b 0x1[r23],r7
ram:000b8d2e  mov r28,r6
ram:000b8d30  mov r26,r8
ram:000b8d32  andi 0xff,r7,r7
ram:000b8d36  jarl 0x000bb394,lp
ram:000b8d3a  LAB_ram_000b8d3a: add r20,r28
ram:000b8d3c  add 0x1,r29
ram:000b8d3e  LAB_ram_000b8d3e: cmp r22,r29
ram:000b8d40  ble 0x000b8cfa
ram:000b8d42  ld.w 0x28[sp],r20
ram:000b8d46  ld.w 0x24[sp],r21
ram:000b8d4a  ld.w 0x20[sp],r22
ram:000b8d4e  ld.w 0x1c[sp],r23
ram:000b8d52  ld.w 0x18[sp],r24
ram:000b8d56  ld.w 0x14[sp],r25
ram:000b8d5a  ld.w 0x10[sp],r26
ram:000b8d5e  ld.w 0xc[sp],r27
ram:000b8d62  ld.w 0x8[sp],r28
ram:000b8d66  ld.w 0x4[sp],r29
ram:000b8d6a  ld.w 0x2c[sp],lp
ram:000b8d6e  addi 0x30,sp,sp
ram:000b8d72  jmp [lp]
*/
