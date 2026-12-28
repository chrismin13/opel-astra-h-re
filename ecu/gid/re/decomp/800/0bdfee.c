// FUN_ram_000bdfee @ ram:000bdfee  (304 bytes)

undefined8 FUN_ram_000bdfee(uint param_1,uint param_2,uint param_3,uint param_4)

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
ram:000bdfee  mov r8,r11
ram:000bdff0  shr 0x10,r11
ram:000bdff2  addi -0x68,sp,sp
ram:000bdff6  st.w r28,0x5c[sp]
ram:000bdffa  mov r6,r28
ram:000bdffc  st.w r29,0x58[sp]
ram:000be000  mov r7,r29
ram:000be002  andi 0xffff,r28,r7
ram:000be006  mov r7,r6
ram:000be008  mulu r11,r6,r0
ram:000be00c  st.w r8,0x0[sp]
ram:000be010  st.w r27,0x60[sp]
ram:000be014  andi 0xffff,r8,r27
ram:000be018  st.w r9,0x4[sp]
ram:000be01c  ld.w 0x4[sp],r8
ram:000be020  st.w r6,0x1c[sp]
ram:000be024  mov r7,r9
ram:000be026  mulu r27,r9,r0
ram:000be02a  andi 0xffff,r8,r6
ram:000be02e  st.w r9,0x18[sp]
ram:000be032  mov r7,r9
ram:000be034  mulu r6,r9,r0
ram:000be038  shr 0x10,r28
ram:000be03a  shr 0x10,r8
ram:000be03c  st.w r9,0x20[sp]
ram:000be040  mov r28,r9
ram:000be042  mulu r8,r7,r0
ram:000be046  mulu r27,r9,r0
ram:000be04a  st.w r26,0x64[sp]
ram:000be04e  st.w r7,0x24[sp]
ram:000be052  mov r28,r7
ram:000be054  mulu r11,r7,r0
ram:000be058  st.w r9,0x28[sp]
ram:000be05c  mulu r6,r28,r0
ram:000be060  st.w r7,0x2c[sp]
ram:000be064  andi 0xffff,r29,r6
ram:000be068  mov r6,r7
ram:000be06a  mulu r27,r7,r0
ram:000be06e  mulu r11,r6,r0
ram:000be072  st.w r0,0x34[sp]
ram:000be076  st.w r7,0x38[sp]
ram:000be07a  st.w r6,0x3c[sp]
ram:000be07e  shr 0x10,r29
ram:000be080  mulu r27,r29,r0
ram:000be084  st.w r0,0x40[sp]
ram:000be088  st.w r0,0x44[sp]
ram:000be08c  st.w r29,0x48[sp]
ram:000be090  st.w r0,0x4c[sp]
ram:000be094  st.w r0,0x50[sp]
ram:000be098  st.w r0,0x54[sp]
ram:000be09c  mov 0x0,r11
ram:000be09e  st.w r28,0x30[sp]
ram:000be0a2  mov 0x0,r28
ram:000be0a4  mov 0x0,r26
ram:000be0a6  movea 0x8,sp,r27
ram:000be0aa  LAB_ram_000be0aa: st.w r11,0x0[r27]
ram:000be0ae  mov 0x0,r11
ram:000be0b0  mov 0x0,r6
ram:000be0b2  movea 0x18,sp,r10
ram:000be0b6  mov r26,r7
ram:000be0b8  ld.w 0x0[r27],r29
ram:000be0bc  br 0x000be0d2
ram:000be0be  LAB_ram_000be0be: ld.w 0x0[r7],r8
ram:000be0c2  mov 0xc,r10
ram:000be0c4  add 0x1,r6
ram:000be0c6  mov r8,r9
ram:000be0c8  shr 0x10,r9
ram:000be0ca  add r9,r11
ram:000be0cc  andi 0xffff,r8,r8
ram:000be0d0  add r8,r29
ram:000be0d2  LAB_ram_000be0d2: add r10,r7
ram:000be0d4  cmp r28,r6
ram:000be0d6  ble 0x000be0be
ram:000be0d8  mov r29,r7
ram:000be0da  shr 0x10,r7
ram:000be0dc  add r7,r11
ram:000be0de  andi 0xffff,r29,r6
ram:000be0e2  st.w r6,0x0[r27]
ram:000be0e6  add 0x4,r26
ram:000be0e8  add 0x4,r27
ram:000be0ea  add 0x1,r28
ram:000be0ec  cmp 0x4,r28
ram:000be0ee  blt 0x000be0aa
ram:000be0f0  ld.w 0x14[sp],r11
ram:000be0f4  ld.w 0x10[sp],r8
ram:000be0f8  ld.w 0x64[sp],r26
ram:000be0fc  ld.w 0xc[sp],r10
ram:000be100  shl 0x10,r11
ram:000be102  ld.w 0x60[sp],r27
ram:000be106  ld.w 0x8[sp],r9
ram:000be10a  ld.w 0x5c[sp],r28
ram:000be10e  ld.w 0x58[sp],r29
ram:000be112  or r8,r11
ram:000be114  shl 0x10,r10
ram:000be116  or r9,r10
ram:000be118  addi 0x68,sp,sp
ram:000be11c  jmp [lp]
*/
