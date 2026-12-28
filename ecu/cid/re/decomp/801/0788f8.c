// CBcMenuPage_ApplyConfig @ ram:000788f8  (634 bytes)

/* Hides values: BC1 = EEPROM 0x14 bits 4, 5, 1, 3; BC2 = 0x15 bits 0, 3, 2, 1; 0x85 bit 7 selects
   the third name */

void CBcMenuPage_ApplyConfig(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar3 = 0x14;
  iVar1 = CBCFunctionItem_GetFunction(param_1 + 0x208);
  if (*(int *)(iVar1 + 8) == 0) {
    uVar4 = 0x10;
  }
  else {
    uVar3 = 0x15;
    uVar4 = 1;
  }
  iVar1 = CBcMenuPage_IsEnabled(param_1,uVar3,uVar4);
  if (iVar1 == 0) {
    uVar2 = 0x4000;
  }
  else {
    uVar2 = 0x8000;
  }
  iVar1 = CBcMenuPage_IsEnabled(param_1,uVar3,uVar4);
  if (iVar1 == 0) {
    uVar4 = 0x4000;
  }
  else {
    uVar4 = 0;
  }
  CWodItem_SetAttribute(param_1 + 0x208,uVar2);
  CWodItem_SetAttribute(param_1 + 0x688,uVar4);
  iVar1 = CBCFunctionItem_GetFunction(param_1 + 0x328);
  if (*(int *)(iVar1 + 8) == 0) {
    uVar4 = 0x20;
  }
  else {
    uVar3 = 0x15;
    uVar4 = 8;
  }
  iVar1 = CBcMenuPage_IsEnabled(param_1,uVar3,uVar4);
  if (iVar1 == 0) {
    uVar2 = 0x4000;
  }
  else {
    uVar2 = 0x8000;
  }
  iVar1 = CBcMenuPage_IsEnabled(param_1,uVar3,uVar4);
  if (iVar1 == 0) {
    uVar4 = 0x4000;
  }
  else {
    uVar4 = 0;
  }
  CWodItem_SetAttribute(param_1 + 0x328,uVar2);
  CWodItem_SetAttribute(param_1 + 0x7a0,uVar4);
  if ((*(short *)(param_1 + 0x20e) == 0x4000) && (*(short *)(param_1 + 0x32e) == 0x4000)) {
    CWodItem_SetAttribute(param_1 + 0xd4,0x4000);
  }
  else {
    CWodItem_SetAttribute(param_1 + 0xd4,0);
  }
  iVar1 = CBCFunctionItem_GetFunction(param_1 + 0x448);
  if (*(int *)(iVar1 + 8) == 0) {
    uVar4 = 2;
  }
  else {
    uVar3 = 0x15;
    uVar4 = 4;
  }
  iVar1 = CBcMenuPage_IsEnabled(param_1,uVar3,uVar4);
  if (iVar1 == 0) {
    uVar2 = 0x4000;
  }
  else {
    uVar2 = 0x8000;
  }
  iVar1 = CBcMenuPage_IsEnabled(param_1,uVar3,uVar4);
  if (iVar1 == 0) {
    uVar4 = 0x4000;
  }
  else {
    uVar4 = 0;
  }
  CWodItem_SetAttribute(param_1 + 0x448,uVar2);
  CWodItem_SetAttribute(param_1 + 0x8b8,uVar4);
  iVar1 = CBCFunctionItem_GetFunction(param_1 + 0x568);
  if (*(int *)(iVar1 + 8) == 0) {
    uVar4 = 8;
  }
  else {
    uVar3 = 0x15;
    uVar4 = 2;
  }
  iVar1 = CBcMenuPage_IsEnabled(param_1,uVar3,uVar4);
  if (iVar1 == 0) {
    uVar2 = 0x4000;
  }
  else {
    uVar2 = 0x8000;
  }
  iVar1 = CBcMenuPage_IsEnabled(param_1,uVar3,uVar4);
  if (iVar1 == 0) {
    uVar3 = 0x4000;
  }
  else {
    uVar3 = 0;
  }
  CWodItem_SetAttribute(param_1 + 0x568,uVar2);
  CWodItem_SetAttribute(param_1 + 0x9d0,uVar3);
  if ((*(short *)(param_1 + 0x44e) == 0x4000) && (*(short *)(param_1 + 0x56e) == 0x4000)) {
    CWodItem_SetAttribute(param_1 + 0xe4,0x4000);
  }
  else {
    CWodItem_SetAttribute(param_1 + 0xe4,0);
  }
  iVar1 = CBcMenuPage_IsEnabled(param_1,0x85,0x80);
  *(bool *)(param_1 + 0x90) = iVar1 == 0;
  CWodTextItem_SetTextId(param_1 + 0xf4,4);
  CWodPage_SetCursor(param_1,7);
  return;
}


/* ---- disassembly ----
ram:000788f8  addi -0x14,sp,sp
ram:000788fc  st.w lp,0x10[sp]
ram:00078900  st.w r26,0xc[sp]
ram:00078904  st.w r27,0x8[sp]
ram:00078908  st.w r28,0x4[sp]
ram:0007890c  st.w r29,0x0[sp]
ram:00078910  mov r6,r29
ram:00078912  movea 0x14,r0,r27
ram:00078916  movea 0x208,r29,r6
ram:0007891a  jarl 0x0007958a,lp
ram:0007891e  ld.w 0x8[r10],r17
ram:00078922  cmp r0,r17
ram:00078924  bne 0x0007892c
ram:00078926  movea 0x10,r0,r28
ram:0007892a  br 0x00078932
ram:0007892c  LAB_ram_0007892c: movea 0x15,r0,r27
ram:00078930  mov 0x1,r28
ram:00078932  LAB_ram_00078932: mov r29,r6
ram:00078934  mov r27,r16
ram:00078936  mov r16,r7
ram:00078938  mov r28,r15
ram:0007893a  mov r15,r8
ram:0007893c  jarl 0x000787e6,lp
ram:00078940  cmp r0,r10
ram:00078942  be 0x0007894a
ram:00078944  ori 0x8000,r0,r10
ram:00078948  br 0x0007894e
ram:0007894a  LAB_ram_0007894a: movea 0x4000,r0,r10
ram:0007894e  LAB_ram_0007894e: mov r10,r26
ram:00078950  mov r29,r6
ram:00078952  mov r27,r14
ram:00078954  mov r14,r7
ram:00078956  mov r28,r13
ram:00078958  mov r13,r8
ram:0007895a  jarl 0x000787e6,lp
ram:0007895e  cmp r0,r10
ram:00078960  be 0x00078966
ram:00078962  mov 0x0,r10
ram:00078964  br 0x0007896a
ram:00078966  LAB_ram_00078966: movea 0x4000,r0,r10
ram:0007896a  LAB_ram_0007896a: mov r10,r28
ram:0007896c  movea 0x208,r29,r6
ram:00078970  mov r26,r12
ram:00078972  mov r12,r7
ram:00078974  jarl 0x0008a598,lp
ram:00078978  movea 0x688,r29,r6
ram:0007897c  mov r28,r11
ram:0007897e  mov r11,r7
ram:00078980  jarl 0x0008a598,lp
ram:00078984  movea 0x328,r29,r6
ram:00078988  jarl 0x0007958a,lp
ram:0007898c  ld.w 0x8[r10],r10
ram:00078990  cmp r0,r10
ram:00078992  bne 0x0007899a
ram:00078994  movea 0x20,r0,r28
ram:00078998  br 0x000789a0
ram:0007899a  LAB_ram_0007899a: movea 0x15,r0,r27
ram:0007899e  mov 0x8,r28
ram:000789a0  LAB_ram_000789a0: mov r29,r6
ram:000789a2  mov r27,r17
ram:000789a4  mov r17,r7
ram:000789a6  mov r28,r16
ram:000789a8  mov r16,r8
ram:000789aa  jarl 0x000787e6,lp
ram:000789ae  cmp r0,r10
ram:000789b0  be 0x000789b8
ram:000789b2  ori 0x8000,r0,r10
ram:000789b6  br 0x000789bc
ram:000789b8  LAB_ram_000789b8: movea 0x4000,r0,r10
ram:000789bc  LAB_ram_000789bc: mov r10,r26
ram:000789be  mov r29,r6
ram:000789c0  mov r27,r15
ram:000789c2  mov r15,r7
ram:000789c4  mov r28,r14
ram:000789c6  mov r14,r8
ram:000789c8  jarl 0x000787e6,lp
ram:000789cc  cmp r0,r10
ram:000789ce  be 0x000789d4
ram:000789d0  mov 0x0,r10
ram:000789d2  br 0x000789d8
ram:000789d4  LAB_ram_000789d4: movea 0x4000,r0,r10
ram:000789d8  LAB_ram_000789d8: mov r10,r28
ram:000789da  movea 0x328,r29,r6
ram:000789de  mov r26,r13
ram:000789e0  mov r13,r7
ram:000789e2  jarl 0x0008a598,lp
ram:000789e6  movea 0x7a0,r29,r6
ram:000789ea  mov r28,r12
ram:000789ec  mov r12,r7
ram:000789ee  jarl 0x0008a598,lp
ram:000789f2  ld.hu 0x20e[r29],r11
ram:000789f6  addi -0x4000,r11,r0
ram:000789fa  bne 0x00078a14
ram:000789fc  ld.hu 0x32e[r29],r10
ram:00078a00  addi -0x4000,r10,r0
ram:00078a04  bne 0x00078a14
ram:00078a06  movea 0xd4,r29,r6
ram:00078a0a  movea 0x4000,r0,r7
ram:00078a0e  jarl 0x0008a598,lp
ram:00078a12  br 0x00078a1e
ram:00078a14  LAB_ram_00078a14: movea 0xd4,r29,r6
ram:00078a18  mov 0x0,r7
ram:00078a1a  jarl 0x0008a598,lp
ram:00078a1e  LAB_ram_00078a1e: movea 0x448,r29,r6
ram:00078a22  jarl 0x0007958a,lp
ram:00078a26  ld.w 0x8[r10],r17
ram:00078a2a  cmp r0,r17
ram:00078a2c  bne 0x00078a32
ram:00078a2e  mov 0x2,r28
ram:00078a30  br 0x00078a38
ram:00078a32  LAB_ram_00078a32: movea 0x15,r0,r27
ram:00078a36  mov 0x4,r28
ram:00078a38  LAB_ram_00078a38: mov r29,r6
ram:00078a3a  mov r27,r16
ram:00078a3c  mov r16,r7
ram:00078a3e  mov r28,r15
ram:00078a40  mov r15,r8
ram:00078a42  jarl 0x000787e6,lp
ram:00078a46  cmp r0,r10
ram:00078a48  be 0x00078a50
ram:00078a4a  ori 0x8000,r0,r10
ram:00078a4e  br 0x00078a54
ram:00078a50  LAB_ram_00078a50: movea 0x4000,r0,r10
ram:00078a54  LAB_ram_00078a54: mov r10,r26
ram:00078a56  mov r29,r6
ram:00078a58  mov r27,r14
ram:00078a5a  mov r14,r7
ram:00078a5c  mov r28,r13
ram:00078a5e  mov r13,r8
ram:00078a60  jarl 0x000787e6,lp
ram:00078a64  cmp r0,r10
ram:00078a66  be 0x00078a6c
ram:00078a68  mov 0x0,r10
ram:00078a6a  br 0x00078a70
ram:00078a6c  LAB_ram_00078a6c: movea 0x4000,r0,r10
ram:00078a70  LAB_ram_00078a70: mov r10,r28
ram:00078a72  movea 0x448,r29,r6
ram:00078a76  mov r26,r12
ram:00078a78  mov r12,r7
ram:00078a7a  jarl 0x0008a598,lp
ram:00078a7e  movea 0x8b8,r29,r6
ram:00078a82  mov r28,r11
ram:00078a84  mov r11,r7
ram:00078a86  jarl 0x0008a598,lp
ram:00078a8a  movea 0x568,r29,r6
ram:00078a8e  jarl 0x0007958a,lp
ram:00078a92  ld.w 0x8[r10],r10
ram:00078a96  cmp r0,r10
ram:00078a98  bne 0x00078a9e
ram:00078a9a  mov 0x8,r28
ram:00078a9c  br 0x00078aa4
ram:00078a9e  LAB_ram_00078a9e: movea 0x15,r0,r27
ram:00078aa2  mov 0x2,r28
ram:00078aa4  LAB_ram_00078aa4: mov r29,r6
ram:00078aa6  mov r27,r17
ram:00078aa8  mov r17,r7
ram:00078aaa  mov r28,r16
ram:00078aac  mov r16,r8
ram:00078aae  jarl 0x000787e6,lp
ram:00078ab2  cmp r0,r10
ram:00078ab4  be 0x00078abc
ram:00078ab6  ori 0x8000,r0,r10
ram:00078aba  br 0x00078ac0
ram:00078abc  LAB_ram_00078abc: movea 0x4000,r0,r10
ram:00078ac0  LAB_ram_00078ac0: mov r10,r26
ram:00078ac2  mov r29,r6
ram:00078ac4  mov r27,r15
ram:00078ac6  mov r15,r7
ram:00078ac8  mov r28,r14
ram:00078aca  mov r14,r8
ram:00078acc  jarl 0x000787e6,lp
ram:00078ad0  cmp r0,r10
ram:00078ad2  be 0x00078ad8
ram:00078ad4  mov 0x0,r10
ram:00078ad6  br 0x00078adc
ram:00078ad8  LAB_ram_00078ad8: movea 0x4000,r0,r10
ram:00078adc  LAB_ram_00078adc: mov r10,r28
ram:00078ade  movea 0x568,r29,r6
ram:00078ae2  mov r26,r13
ram:00078ae4  mov r13,r7
ram:00078ae6  jarl 0x0008a598,lp
ram:00078aea  movea 0x9d0,r29,r6
ram:00078aee  mov r28,r12
ram:00078af0  mov r12,r7
ram:00078af2  jarl 0x0008a598,lp
ram:00078af6  ld.hu 0x44e[r29],r11
ram:00078afa  addi -0x4000,r11,r0
ram:00078afe  bne 0x00078b18
ram:00078b00  ld.hu 0x56e[r29],r10
ram:00078b04  addi -0x4000,r10,r0
ram:00078b08  bne 0x00078b18
ram:00078b0a  movea 0xe4,r29,r6
ram:00078b0e  movea 0x4000,r0,r7
ram:00078b12  jarl 0x0008a598,lp
ram:00078b16  br 0x00078b22
ram:00078b18  LAB_ram_00078b18: movea 0xe4,r29,r6
ram:00078b1c  mov 0x0,r7
ram:00078b1e  jarl 0x0008a598,lp
ram:00078b22  LAB_ram_00078b22: movea 0x85,r0,r27
ram:00078b26  movea 0x80,r0,r28
ram:00078b2a  mov r29,r6
ram:00078b2c  mov r27,r17
ram:00078b2e  mov r17,r7
ram:00078b30  mov r28,r16
ram:00078b32  mov r16,r8
ram:00078b34  jarl 0x000787e6,lp
ram:00078b38  cmp r0,r10
ram:00078b3a  be 0x00078b40
ram:00078b3c  mov 0x0,r10
ram:00078b3e  br 0x00078b42
ram:00078b40  LAB_ram_00078b40: mov 0x1,r10
ram:00078b42  LAB_ram_00078b42: st.b r10,0x90[r29]
ram:00078b46  movea 0xf4,r29,r6
ram:00078b4a  mov 0x4,r7
ram:00078b4c  jarl 0x0008a810,lp
ram:00078b50  mov r29,r6
ram:00078b52  mov 0x7,r7
ram:00078b54  jarl 0x0008daae,lp
ram:00078b58  ld.w 0x10[sp],lp
ram:00078b5c  ld.w 0x0[sp],r29
ram:00078b60  ld.w 0x4[sp],r28
ram:00078b64  ld.w 0x8[sp],r27
ram:00078b68  ld.w 0xc[sp],r26
ram:00078b6c  addi 0x14,sp,sp
ram:00078b70  jmp [lp]
*/
