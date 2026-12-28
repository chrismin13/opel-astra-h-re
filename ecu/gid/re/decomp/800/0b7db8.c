// FUN_ram_000b7db8 @ ram:000b7db8  (252 bytes)

void FUN_ram_000b7db8(int param_1,int param_2,int param_3,int param_4)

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
  
  iVar2 = FUN_ram_000baa34((int)DAT_ram_010454ec);
  pbVar3 = (byte *)FUN_ram_000b7afe(param_1,param_2);
  iVar5 = *(int *)(iVar2 + 0xc);
  iVar7 = (param_3 - param_1) + 1;
  if (*(short *)(iVar2 + 0x18) != 0) {
    uVar4 = FUN_ram_000baa34();
    FUN_ram_000b8748(uVar4,param_1,param_2,iVar7,(param_4 - param_2) + 1);
  }
  for (; param_2 <= param_4; param_2 = param_2 + 1) {
    if ((DAT_ram_010454ac & 1) == 0) {
      FUN_ram_000ba4d4(pbVar3,DAT_ram_010454a0._1_1_,iVar7);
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
ram:000b7db8  addi -0x30,sp,sp
ram:000b7dbc  st.w lp,0x2c[sp]
ram:000b7dc0  st.w r20,0x28[sp]
ram:000b7dc4  st.w r21,0x24[sp]
ram:000b7dc8  st.w r22,0x20[sp]
ram:000b7dcc  st.w r25,0x14[sp]
ram:000b7dd0  st.w r26,0x10[sp]
ram:000b7dd4  st.w r27,0xc[sp]
ram:000b7dd8  st.w r28,0x8[sp]
ram:000b7ddc  st.w r29,0x4[sp]
ram:000b7de0  st.w r24,0x18[sp]
ram:000b7de4  mov r6,r24
ram:000b7de6  st.w r23,0x1c[sp]
ram:000b7dea  movhi 0x104,r0,r23
ram:000b7dee  movea 0x54a0,r23,r23
ram:000b7df2  ld.h 0x4c[r23],r6
ram:000b7df6  mov r7,r29
ram:000b7df8  mov r8,r27
ram:000b7dfa  mov r9,r22
ram:000b7dfc  jarl 0x000baa34,lp
ram:000b7e00  mov r10,r25
ram:000b7e02  mov r24,r6
ram:000b7e04  mov r29,r7
ram:000b7e06  jarl 0x000b7afe,lp
ram:000b7e0a  mov r10,r28
ram:000b7e0c  ld.h 0x18[r25],r6
ram:000b7e10  ld.w 0xc[r25],r20
ram:000b7e14  sub r24,r27
ram:000b7e16  addi 0x1,r27,r26
ram:000b7e1a  cmp r0,r6
ram:000b7e1c  be 0x000b7e7e
ram:000b7e1e  jarl 0x000baa34,lp
ram:000b7e22  mov r10,r6
ram:000b7e24  mov r24,r7
ram:000b7e26  mov r29,r8
ram:000b7e28  mov r26,r9
ram:000b7e2a  mov r22,r13
ram:000b7e2c  sub r29,r13
ram:000b7e2e  add 0x1,r13
ram:000b7e30  st.w r13,0x0[sp]
ram:000b7e34  jarl 0x000b8748,lp
ram:000b7e38  br 0x000b7e7e
ram:000b7e3a  LAB_ram_000b7e3a: ld.b 0xc[r23],r11
ram:000b7e3e  shr 0x1,r11
ram:000b7e40  bnc 0x000b7e6a
ram:000b7e42  mov r26,r24
ram:000b7e44  ld.w 0x24[r25],r21
ram:000b7e48  mov r28,r27
ram:000b7e4a  movhi 0xb,r0,lp
ram:000b7e4e  movea 0x7e54,lp,lp
ram:000b7e52  jmp [r21]
ram:000b7e54  andi 0xff,r10,r10
ram:000b7e58  LAB_ram_000b7e58: ld.b 0x0[r27],r14
ram:000b7e5c  xor r10,r14
ram:000b7e5e  st.b r14,0x0[r27]
ram:000b7e62  add 0x1,r27
ram:000b7e64  add -0x1,r24
ram:000b7e66  bne 0x000b7e58
ram:000b7e68  br 0x000b7e7a
ram:000b7e6a  LAB_ram_000b7e6a: ld.b 0x1[r23],r7
ram:000b7e6e  mov r28,r6
ram:000b7e70  mov r26,r8
ram:000b7e72  andi 0xff,r7,r7
ram:000b7e76  jarl 0x000ba4d4,lp
ram:000b7e7a  LAB_ram_000b7e7a: add r20,r28
ram:000b7e7c  add 0x1,r29
ram:000b7e7e  LAB_ram_000b7e7e: cmp r22,r29
ram:000b7e80  ble 0x000b7e3a
ram:000b7e82  ld.w 0x28[sp],r20
ram:000b7e86  ld.w 0x24[sp],r21
ram:000b7e8a  ld.w 0x20[sp],r22
ram:000b7e8e  ld.w 0x1c[sp],r23
ram:000b7e92  ld.w 0x18[sp],r24
ram:000b7e96  ld.w 0x14[sp],r25
ram:000b7e9a  ld.w 0x10[sp],r26
ram:000b7e9e  ld.w 0xc[sp],r27
ram:000b7ea2  ld.w 0x8[sp],r28
ram:000b7ea6  ld.w 0x4[sp],r29
ram:000b7eaa  ld.w 0x2c[sp],lp
ram:000b7eae  addi 0x30,sp,sp
ram:000b7eb2  jmp [lp]
*/
