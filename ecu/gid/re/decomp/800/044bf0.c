// FUN_ram_00044bf0 @ ram:00044bf0  (312 bytes)

void FUN_ram_00044bf0(int param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  iVar1 = (**(code **)(*(int *)(param_1 + 500) + 0x2c))
                    ((int)*(short *)(*(int *)(param_1 + 500) + 0x28) + param_1 + 0x1d8);
  if ((iVar1 != 0) &&
     (uVar2 = (uint)((*(byte *)(param_1 + 0x22e) & 1) != 0), (*(byte *)(param_1 + 0x22e) & 2) != 0))
  {
    uVar2 = uVar2 | 2;
  }
  iVar1 = FUN_ram_000a4aa8();
  if (iVar1 == 2) {
    uVar2 = uVar2 | 4;
  }
  iVar1 = FUN_ram_000a7c32();
  if (iVar1 == 2) {
    uVar2 = uVar2 | 8;
  }
  iVar1 = (**(code **)(*(int *)(param_1 + 0x158) + 0x2c))
                    ((int)*(short *)(*(int *)(param_1 + 0x158) + 0x28) + param_1 + 0x13c);
  if (iVar1 != 0) {
    if ((*(byte *)(param_1 + 0x22c) & 1) != 0) {
      uVar2 = uVar2 | 0x10;
    }
    if ((*(byte *)(param_1 + 0x22c) & 2) != 0) {
      uVar2 = uVar2 | 0x20;
    }
    if ((*(byte *)(param_1 + 0x22d) & 1) != 0) {
      uVar2 = uVar2 | 0x40;
    }
    if ((*(byte *)(param_1 + 0x22d) & 2) != 0) {
      uVar2 = uVar2 | 0x80;
    }
  }
  if (DAT_ram_01045470 == 0) {
    DAT_ram_01045470 = 1;
    FUN_ram_00042960(&DAT_ram_01045474);
  }
  if (DAT_ram_0104548c == 5) {
    uVar2 = uVar2 | 0x100;
  }
  iVar1 = FUN_ram_00045162(param_1);
  if (iVar1 == 0) {
    uVar2 = uVar2 | 0x200;
  }
  iVar1 = FUN_ram_000450cc(param_1);
  if (iVar1 == 0) {
    uVar2 = uVar2 | 0x400;
  }
  FUN_ram_0003bc08(uVar2);
  return;
}


/* ---- disassembly ----
ram:00044bf0  add -0xc,sp
ram:00044bf2  st.w lp,0x8[sp]
ram:00044bf6  st.w r28,0x4[sp]
ram:00044bfa  st.w r29,0x0[sp]
ram:00044bfe  mov r6,r28
ram:00044c00  mov 0x0,r29
ram:00044c02  ld.w 0x1f4[r28],r10
ram:00044c06  addi 0x28,r10,r10
ram:00044c0a  ld.h 0x0[r10],r16
ram:00044c0e  movea 0x1d8,r28,r15
ram:00044c12  mov r16,r17
ram:00044c14  add r15,r17
ram:00044c16  mov r17,r6
ram:00044c18  ld.w 0x4[r10],r14
ram:00044c1c  mov 0x44c24,lp
ram:00044c22  jmp [r14]
ram:00044c24  cmp r0,r10
ram:00044c26  be 0x00044c4c
ram:00044c28  movea 0x22c,r28,r12
ram:00044c2c  addi 0x2,r12,r13
ram:00044c30  tst1 0x0,0x0[r13]
ram:00044c34  be 0x00044c3a
ram:00044c36  ori 0x1,r29,r29
ram:00044c3a  LAB_ram_00044c3a: movea 0x22c,r28,r10
ram:00044c3e  addi 0x2,r10,r11
ram:00044c42  tst1 0x1,0x0[r11]
ram:00044c46  be 0x00044c4c
ram:00044c48  ori 0x2,r29,r29
ram:00044c4c  LAB_ram_00044c4c: jarl 0x000a4aa8,lp
ram:00044c50  cmp 0x2,r10
ram:00044c52  bne 0x00044c58
ram:00044c54  ori 0x4,r29,r29
ram:00044c58  LAB_ram_00044c58: jarl 0x000a7c32,lp
ram:00044c5c  cmp 0x2,r10
ram:00044c5e  bne 0x00044c64
ram:00044c60  ori 0x8,r29,r29
ram:00044c64  LAB_ram_00044c64: ld.w 0x158[r28],r10
ram:00044c68  addi 0x28,r10,r10
ram:00044c6c  ld.h 0x0[r10],r16
ram:00044c70  movea 0x13c,r28,r15
ram:00044c74  mov r16,r17
ram:00044c76  add r15,r17
ram:00044c78  mov r17,r6
ram:00044c7a  ld.w 0x4[r10],r14
ram:00044c7e  mov 0x44c86,lp
ram:00044c84  jmp [r14]
ram:00044c86  cmp r0,r10
ram:00044c88  be 0x00044cc2
ram:00044c8a  tst1 0x0,0x22c[r28]
ram:00044c8e  be 0x00044c94
ram:00044c90  ori 0x10,r29,r29
ram:00044c94  LAB_ram_00044c94: tst1 0x1,0x22c[r28]
ram:00044c98  be 0x00044c9e
ram:00044c9a  ori 0x20,r29,r29
ram:00044c9e  LAB_ram_00044c9e: movea 0x22c,r28,r12
ram:00044ca2  addi 0x1,r12,r13
ram:00044ca6  tst1 0x0,0x0[r13]
ram:00044caa  be 0x00044cb0
ram:00044cac  ori 0x40,r29,r29
ram:00044cb0  LAB_ram_00044cb0: movea 0x22c,r28,r10
ram:00044cb4  addi 0x1,r10,r11
ram:00044cb8  tst1 0x1,0x0[r11]
ram:00044cbc  be 0x00044cc2
ram:00044cbe  ori 0x80,r29,r29
ram:00044cc2  LAB_ram_00044cc2: movhi 0x104,r0,r17
ram:00044cc6  ld.w 0x5470[r17],r17
ram:00044cca  cmp r0,r17
ram:00044ccc  bne 0x00044ce2
ram:00044cce  mov 0x1,r16
ram:00044cd0  movhi 0x104,r0,r1
ram:00044cd4  st.w r16,0x5470[r1]
ram:00044cd8  mov 0x1045474,r6
ram:00044cde  jarl 0x00042960,lp
ram:00044ce2  LAB_ram_00044ce2: mov 0x1045474,r10
ram:00044ce8  ld.w 0x18[r10],r15
ram:00044cec  cmp 0x5,r15
ram:00044cee  bne 0x00044cf4
ram:00044cf0  ori 0x100,r29,r29
ram:00044cf4  LAB_ram_00044cf4: mov r28,r6
ram:00044cf6  jarl 0x00045162,lp
ram:00044cfa  cmp r0,r10
ram:00044cfc  bne 0x00044d02
ram:00044cfe  ori 0x200,r29,r29
ram:00044d02  LAB_ram_00044d02: mov r28,r6
ram:00044d04  jarl 0x000450cc,lp
ram:00044d08  cmp r0,r10
ram:00044d0a  bne 0x00044d10
ram:00044d0c  ori 0x400,r29,r29
ram:00044d10  LAB_ram_00044d10: mov r29,r14
ram:00044d12  mov r14,r6
ram:00044d14  jarl 0x0003bc08,lp
ram:00044d18  ld.w 0x8[sp],lp
ram:00044d1c  ld.w 0x0[sp],r29
ram:00044d20  ld.w 0x4[sp],r28
ram:00044d24  add 0xc,sp
ram:00044d26  jmp [lp]
*/
