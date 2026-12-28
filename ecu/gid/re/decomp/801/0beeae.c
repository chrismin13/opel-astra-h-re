// FUN_ram_000beeae @ ram:000beeae  (304 bytes)

undefined8 FUN_ram_000beeae(uint param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  uint *puVar8;
  int iVar9;
  uint local_60 [4];
  int local_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uVar5 = param_3 >> 0x10;
  uVar2 = param_1 & 0xffff;
  param_3 = param_3 & 0xffff;
  iStack_4c = uVar2 * uVar5;
  local_50 = uVar2 * param_3;
  param_1 = param_1 >> 0x10;
  iStack_48 = uVar2 * (param_4 & 0xffff);
  iStack_44 = uVar2 * (param_4 >> 0x10);
  iStack_40 = param_1 * param_3;
  iStack_3c = param_1 * uVar5;
  uStack_34 = 0;
  iStack_30 = (param_2 & 0xffff) * param_3;
  iStack_2c = (param_2 & 0xffff) * uVar5;
  uStack_28 = 0;
  uStack_24 = 0;
  iStack_20 = (param_2 >> 0x10) * param_3;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  uVar2 = 0;
  iStack_38 = param_1 * (param_4 & 0xffff);
  iVar9 = 0;
  puVar7 = (uint *)0x0;
  puVar8 = local_60;
  do {
    *puVar8 = uVar2;
    iVar6 = 0;
    piVar4 = &local_50;
    uVar5 = *puVar8;
    puVar3 = puVar7;
    for (iVar1 = 0; puVar3 = (uint *)((int)puVar3 + (int)piVar4), iVar1 <= iVar9; iVar1 = iVar1 + 1)
    {
      piVar4 = (int *)0xc;
      iVar6 = iVar6 + (*puVar3 >> 0x10);
      uVar5 = uVar5 + (*puVar3 & 0xffff);
    }
    uVar2 = iVar6 + (uVar5 >> 0x10);
    *puVar8 = uVar5 & 0xffff;
    puVar7 = puVar7 + 1;
    puVar8 = puVar8 + 1;
    iVar9 = iVar9 + 1;
  } while (iVar9 < 4);
  return CONCAT44(local_60[1] << 0x10 | local_60[0],local_60[3] << 0x10 | local_60[2]);
}


/* ---- disassembly ----
ram:000beeae  mov r8,r11
ram:000beeb0  shr 0x10,r11
ram:000beeb2  addi -0x68,sp,sp
ram:000beeb6  st.w r28,0x5c[sp]
ram:000beeba  mov r6,r28
ram:000beebc  st.w r29,0x58[sp]
ram:000beec0  mov r7,r29
ram:000beec2  andi 0xffff,r28,r7
ram:000beec6  mov r7,r6
ram:000beec8  mulu r11,r6,r0
ram:000beecc  st.w r8,0x0[sp]
ram:000beed0  st.w r27,0x60[sp]
ram:000beed4  andi 0xffff,r8,r27
ram:000beed8  st.w r9,0x4[sp]
ram:000beedc  ld.w 0x4[sp],r8
ram:000beee0  st.w r6,0x1c[sp]
ram:000beee4  mov r7,r9
ram:000beee6  mulu r27,r9,r0
ram:000beeea  andi 0xffff,r8,r6
ram:000beeee  st.w r9,0x18[sp]
ram:000beef2  mov r7,r9
ram:000beef4  mulu r6,r9,r0
ram:000beef8  shr 0x10,r28
ram:000beefa  shr 0x10,r8
ram:000beefc  st.w r9,0x20[sp]
ram:000bef00  mov r28,r9
ram:000bef02  mulu r8,r7,r0
ram:000bef06  mulu r27,r9,r0
ram:000bef0a  st.w r26,0x64[sp]
ram:000bef0e  st.w r7,0x24[sp]
ram:000bef12  mov r28,r7
ram:000bef14  mulu r11,r7,r0
ram:000bef18  st.w r9,0x28[sp]
ram:000bef1c  mulu r6,r28,r0
ram:000bef20  st.w r7,0x2c[sp]
ram:000bef24  andi 0xffff,r29,r6
ram:000bef28  mov r6,r7
ram:000bef2a  mulu r27,r7,r0
ram:000bef2e  mulu r11,r6,r0
ram:000bef32  st.w r0,0x34[sp]
ram:000bef36  st.w r7,0x38[sp]
ram:000bef3a  st.w r6,0x3c[sp]
ram:000bef3e  shr 0x10,r29
ram:000bef40  mulu r27,r29,r0
ram:000bef44  st.w r0,0x40[sp]
ram:000bef48  st.w r0,0x44[sp]
ram:000bef4c  st.w r29,0x48[sp]
ram:000bef50  st.w r0,0x4c[sp]
ram:000bef54  st.w r0,0x50[sp]
ram:000bef58  st.w r0,0x54[sp]
ram:000bef5c  mov 0x0,r11
ram:000bef5e  st.w r28,0x30[sp]
ram:000bef62  mov 0x0,r28
ram:000bef64  mov 0x0,r26
ram:000bef66  movea 0x8,sp,r27
ram:000bef6a  LAB_ram_000bef6a: st.w r11,0x0[r27]
ram:000bef6e  mov 0x0,r11
ram:000bef70  mov 0x0,r6
ram:000bef72  movea 0x18,sp,r10
ram:000bef76  mov r26,r7
ram:000bef78  ld.w 0x0[r27],r29
ram:000bef7c  br 0x000bef92
ram:000bef7e  LAB_ram_000bef7e: ld.w 0x0[r7],r8
ram:000bef82  mov 0xc,r10
ram:000bef84  add 0x1,r6
ram:000bef86  mov r8,r9
ram:000bef88  shr 0x10,r9
ram:000bef8a  add r9,r11
ram:000bef8c  andi 0xffff,r8,r8
ram:000bef90  add r8,r29
ram:000bef92  LAB_ram_000bef92: add r10,r7
ram:000bef94  cmp r28,r6
ram:000bef96  ble 0x000bef7e
ram:000bef98  mov r29,r7
ram:000bef9a  shr 0x10,r7
ram:000bef9c  add r7,r11
ram:000bef9e  andi 0xffff,r29,r6
ram:000befa2  st.w r6,0x0[r27]
ram:000befa6  add 0x4,r26
ram:000befa8  add 0x4,r27
ram:000befaa  add 0x1,r28
ram:000befac  cmp 0x4,r28
ram:000befae  blt 0x000bef6a
ram:000befb0  ld.w 0x14[sp],r11
ram:000befb4  ld.w 0x10[sp],r8
ram:000befb8  ld.w 0x64[sp],r26
ram:000befbc  ld.w 0xc[sp],r10
ram:000befc0  shl 0x10,r11
ram:000befc2  ld.w 0x60[sp],r27
ram:000befc6  ld.w 0x8[sp],r9
ram:000befca  ld.w 0x5c[sp],r28
ram:000befce  ld.w 0x58[sp],r29
ram:000befd2  or r8,r11
ram:000befd4  shl 0x10,r10
ram:000befd6  or r9,r10
ram:000befd8  addi 0x68,sp,sp
ram:000befdc  jmp [lp]
*/
