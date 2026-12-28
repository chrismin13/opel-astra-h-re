// FUN_ram_0004f9e0 @ ram:0004f9e0  (266 bytes)

void FUN_ram_0004f9e0(int param_1,undefined1 param_2)

{
  int iVar1;
  uint uVar2;
  uint auStack_20 [2];
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uVar2 = 0;
  do {
    FUN_ram_00038d72(&uStack_18);
    FUN_ram_00038dec(auStack_20,DAT_ram_01000498,DAT_ram_0100049c,uStack_18,uStack_14);
    if (4 < auStack_20[0]) {
      FUN_ram_00008a18();
      DAT_ram_01000498 = uStack_18;
      DAT_ram_0100049c = uStack_14;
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
  FUN_ram_0004ef56(param_1 + 0x844 + (uint)*(byte *)(param_1 + 0x133a) * 400);
  FUN_ram_0004eee0(param_1 + 0x11a4);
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
ram:0004f9e0  addi -0x24,sp,sp
ram:0004f9e4  st.w lp,0x20[sp]
ram:0004f9e8  st.w r27,0x1c[sp]
ram:0004f9ec  st.w r28,0x18[sp]
ram:0004f9f0  st.w r29,0x14[sp]
ram:0004f9f4  mov r6,r28
ram:0004f9f6  mov r7,r27
ram:0004f9f8  zxb r27
ram:0004f9fa  mov 0x0,r29
ram:0004f9fc  LAB_ram_0004f9fc: movea 0xc,sp,r6
ram:0004fa00  jarl 0x00038d72,lp
ram:0004fa04  movhi 0x100,r0,r10
ram:0004fa08  ld.w 0x498[r10],r7
ram:0004fa0c  ld.w 0x10[sp],r17
ram:0004fa10  movea 0x498,r10,r10
ram:0004fa14  ld.w 0x4[r10],r8
ram:0004fa18  ld.w 0xc[sp],r9
ram:0004fa1c  movea 0x4,sp,r6
ram:0004fa20  st.w r17,0x0[sp]
ram:0004fa24  jarl 0x00038dec,lp
ram:0004fa28  ld.w 0x4[sp],r16
ram:0004fa2c  cmp 0x5,r16
ram:0004fa2e  bc 0x0004fa4c
ram:0004fa30  jarl 0x00008a18,lp
ram:0004fa34  ld.w 0xc[sp],r13
ram:0004fa38  movhi 0x100,r0,r14
ram:0004fa3c  st.w r13,0x498[r14]
ram:0004fa40  ld.w 0x10[sp],r12
ram:0004fa44  movea 0x498,r14,r14
ram:0004fa48  st.w r12,0x4[r14]
ram:0004fa4c  LAB_ram_0004fa4c: mulhi 0x190,r29,r14
ram:0004fa50  movea 0x844,r28,r15
ram:0004fa54  mov r29,r11
ram:0004fa56  mov r14,r16
ram:0004fa58  add r28,r16
ram:0004fa5a  ld.w 0x870[r16],r12
ram:0004fa5e  add r28,r11
ram:0004fa60  mov 0x6,r17
ram:0004fa62  st.b r17,0x1334[r11]
ram:0004fa66  ld.h 0xe0[r12],r11
ram:0004fa6a  mov r15,r13
ram:0004fa6c  add r13,r14
ram:0004fa6e  ld.w 0xe4[r12],r10
ram:0004fa72  mov r11,r6
ram:0004fa74  add r14,r6
ram:0004fa76  mov 0x4fa7e,lp
ram:0004fa7c  jmp [r10]
ram:0004fa7e  add 0x1,r29
ram:0004fa80  zxb r29
ram:0004fa82  cmp 0x6,r29
ram:0004fa84  bc 0x0004f9fc
ram:0004fa86  mov 0x0,r29
ram:0004fa88  LAB_ram_0004fa88: mov r29,r16
ram:0004fa8a  add r28,r16
ram:0004fa8c  st.b r0,0x133c[r16]
ram:0004fa90  add 0x1,r29
ram:0004fa92  zxb r29
ram:0004fa94  cmp 0x6,r29
ram:0004fa96  bc 0x0004fa88
ram:0004fa98  ld.bu 0x133a[r28],r12
ram:0004fa9c  mulhi 0x190,r12,r13
ram:0004faa0  movea 0x844,r28,r6
ram:0004faa4  st.b r0,0x1343[r28]
ram:0004faa8  add r13,r6
ram:0004faaa  jarl 0x0004ef56,lp
ram:0004faae  movea 0x11a4,r28,r6
ram:0004fab2  jarl 0x0004eee0,lp
ram:0004fab6  mov 0x6,r17
ram:0004fab8  st.b r17,0x133a[r28]
ram:0004fabc  mov 0x0,r29
ram:0004fabe  LAB_ram_0004fabe: mulhi 0x190,r29,r16
ram:0004fac2  add 0x1,r29
ram:0004fac4  zxb r29
ram:0004fac6  add r28,r16
ram:0004fac8  st.b r27,0x9c0[r16]
ram:0004facc  cmp 0x6,r29
ram:0004face  bnh 0x0004fabe
ram:0004fad0  st.b r27,0x30c[r28]
ram:0004fad4  ld.w 0x1c[sp],r27
ram:0004fad8  ld.w 0x18[sp],r28
ram:0004fadc  ld.w 0x14[sp],r29
ram:0004fae0  ld.w 0x20[sp],lp
ram:0004fae4  addi 0x24,sp,sp
ram:0004fae8  jmp [lp]
*/
