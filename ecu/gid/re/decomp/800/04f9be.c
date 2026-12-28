// FUN_ram_0004f9be @ ram:0004f9be  (266 bytes)

void FUN_ram_0004f9be(int param_1,undefined1 param_2)

{
  int iVar1;
  uint uVar2;
  uint auStack_20 [2];
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uVar2 = 0;
  do {
    FUN_ram_00039014(&uStack_18);
    FUN_ram_0003908e(auStack_20,DAT_ram_01000494,DAT_ram_01000498,uStack_18,uStack_14);
    if (4 < auStack_20[0]) {
      FUN_ram_00008a18();
      DAT_ram_01000494 = uStack_18;
      DAT_ram_01000498 = uStack_14;
    }
    iVar1 = *(int *)(uVar2 * 400 + param_1 + 0x870);
    *(undefined1 *)(uVar2 + param_1 + 0x1334) = 6;
    (**(code **)(iVar1 + 0xe4))((int)*(short *)(iVar1 + 0xe0) + uVar2 * 400 + param_1 + 0x844);
    uVar2 = uVar2 + 1 & 0xff;
  } while (uVar2 < 6);
  uVar2 = 0;
  do {
    *(undefined1 *)(uVar2 + param_1 + 0x133c) = 0;
    uVar2 = uVar2 + 1 & 0xff;
  } while (uVar2 < 6);
  *(undefined1 *)(param_1 + 0x1343) = 0;
  FUN_ram_0004ef34(param_1 + 0x844 + (uint)*(byte *)(param_1 + 0x133a) * 400);
  FUN_ram_0004eebe(param_1 + 0x11a4);
  *(undefined1 *)(param_1 + 0x133a) = 6;
  uVar2 = 0;
  do {
    iVar1 = uVar2 * 400;
    uVar2 = uVar2 + 1 & 0xff;
    *(undefined1 *)(iVar1 + param_1 + 0x9c0) = param_2;
  } while (uVar2 < 7);
  *(undefined1 *)(param_1 + 0x30c) = param_2;
  return;
}


/* ---- disassembly ----
ram:0004f9be  addi -0x24,sp,sp
ram:0004f9c2  st.w lp,0x20[sp]
ram:0004f9c6  st.w r27,0x1c[sp]
ram:0004f9ca  st.w r28,0x18[sp]
ram:0004f9ce  st.w r29,0x14[sp]
ram:0004f9d2  mov r6,r28
ram:0004f9d4  mov r7,r27
ram:0004f9d6  zxb r27
ram:0004f9d8  mov 0x0,r29
ram:0004f9da  LAB_ram_0004f9da: movea 0xc,sp,r6
ram:0004f9de  jarl 0x00039014,lp
ram:0004f9e2  movhi 0x100,r0,r10
ram:0004f9e6  ld.w 0x494[r10],r7
ram:0004f9ea  ld.w 0x10[sp],r17
ram:0004f9ee  movea 0x494,r10,r10
ram:0004f9f2  ld.w 0x4[r10],r8
ram:0004f9f6  ld.w 0xc[sp],r9
ram:0004f9fa  movea 0x4,sp,r6
ram:0004f9fe  st.w r17,0x0[sp]
ram:0004fa02  jarl 0x0003908e,lp
ram:0004fa06  ld.w 0x4[sp],r16
ram:0004fa0a  cmp 0x5,r16
ram:0004fa0c  bc 0x0004fa2a
ram:0004fa0e  jarl 0x00008a18,lp
ram:0004fa12  ld.w 0xc[sp],r13
ram:0004fa16  movhi 0x100,r0,r14
ram:0004fa1a  st.w r13,0x494[r14]
ram:0004fa1e  ld.w 0x10[sp],r12
ram:0004fa22  movea 0x494,r14,r14
ram:0004fa26  st.w r12,0x4[r14]
ram:0004fa2a  LAB_ram_0004fa2a: mulhi 0x190,r29,r14
ram:0004fa2e  movea 0x844,r28,r15
ram:0004fa32  mov r29,r11
ram:0004fa34  mov r14,r16
ram:0004fa36  add r28,r16
ram:0004fa38  ld.w 0x870[r16],r12
ram:0004fa3c  add r28,r11
ram:0004fa3e  mov 0x6,r17
ram:0004fa40  st.b r17,0x1334[r11]
ram:0004fa44  ld.h 0xe0[r12],r11
ram:0004fa48  mov r15,r13
ram:0004fa4a  add r13,r14
ram:0004fa4c  ld.w 0xe4[r12],r10
ram:0004fa50  mov r11,r6
ram:0004fa52  add r14,r6
ram:0004fa54  mov 0x4fa5c,lp
ram:0004fa5a  jmp [r10]
ram:0004fa5c  add 0x1,r29
ram:0004fa5e  zxb r29
ram:0004fa60  cmp 0x6,r29
ram:0004fa62  bc 0x0004f9da
ram:0004fa64  mov 0x0,r29
ram:0004fa66  LAB_ram_0004fa66: mov r29,r16
ram:0004fa68  add r28,r16
ram:0004fa6a  st.b r0,0x133c[r16]
ram:0004fa6e  add 0x1,r29
ram:0004fa70  zxb r29
ram:0004fa72  cmp 0x6,r29
ram:0004fa74  bc 0x0004fa66
ram:0004fa76  ld.bu 0x133a[r28],r12
ram:0004fa7a  mulhi 0x190,r12,r13
ram:0004fa7e  movea 0x844,r28,r6
ram:0004fa82  st.b r0,0x1343[r28]
ram:0004fa86  add r13,r6
ram:0004fa88  jarl 0x0004ef34,lp
ram:0004fa8c  movea 0x11a4,r28,r6
ram:0004fa90  jarl 0x0004eebe,lp
ram:0004fa94  mov 0x6,r17
ram:0004fa96  st.b r17,0x133a[r28]
ram:0004fa9a  mov 0x0,r29
ram:0004fa9c  LAB_ram_0004fa9c: mulhi 0x190,r29,r16
ram:0004faa0  add 0x1,r29
ram:0004faa2  zxb r29
ram:0004faa4  add r28,r16
ram:0004faa6  st.b r27,0x9c0[r16]
ram:0004faaa  cmp 0x6,r29
ram:0004faac  bnh 0x0004fa9c
ram:0004faae  st.b r27,0x30c[r28]
ram:0004fab2  ld.w 0x1c[sp],r27
ram:0004fab6  ld.w 0x18[sp],r28
ram:0004faba  ld.w 0x14[sp],r29
ram:0004fabe  ld.w 0x20[sp],lp
ram:0004fac2  addi 0x24,sp,sp
ram:0004fac6  jmp [lp]
*/
