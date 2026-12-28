// FUN_ram_0006422a @ ram:0006422a  (188 bytes)

void FUN_ram_0006422a(int param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  short sVar6;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  *(undefined1 *)(param_1 + 0xcc) = param_3;
  *(undefined4 *)(param_1 + 200) = param_2;
  (**(code **)(*(int *)(param_1 + 0x2c) + 0x4c))
            (&local_24,*(short *)(*(int *)(param_1 + 0x2c) + 0x48) + param_1);
  uStack_18 = uStack_20;
  uStack_1c = local_24;
  sVar6 = (short)local_24;
  FUN_ram_000b750e(0);
  uVar3 = FUN_ram_0005eeda(&DAT_ram_01028ae4,*(undefined1 *)(param_1 + 0x8a));
  FUN_ram_000b73ee(uVar3);
  for (iVar5 = 0; iVar5 < (int)(uint)*(byte *)(param_1 + 0xcc); iVar5 = iVar5 + 1) {
    iVar1 = iVar5 * 0x14;
    sVar2 = FUN_ram_000b7530(*(undefined2 *)(*(int *)(param_1 + 200) + iVar1 + 0xc));
    iVar4 = *(int *)(param_1 + 200);
    *(short *)(iVar1 + iVar4 + 0x10) = sVar6;
    *(short *)(iVar1 + iVar4 + 0x12) = sVar2;
    sVar6 = sVar6 + sVar2;
  }
  return;
}


/* ---- disassembly ----
ram:0006422a  addi -0x24,sp,sp
ram:0006422e  st.w lp,0x20[sp]
ram:00064232  st.w r26,0x1c[sp]
ram:00064236  st.w r27,0x18[sp]
ram:0006423a  st.w r28,0x14[sp]
ram:0006423e  st.w r29,0x10[sp]
ram:00064242  mov r6,r29
ram:00064244  ld.w 0x2c[r29],r10
ram:00064248  zxb r8
ram:0006424a  st.b r8,0xcc[r29]
ram:0006424e  st.w r7,0xc8[r29]
ram:00064252  ld.h 0x48[r10],r16
ram:00064256  ld.w 0x4c[r10],r15
ram:0006425a  mov sp,r6
ram:0006425c  mov 0x64268,lp
ram:00064262  mov r16,r7
ram:00064264  add r29,r7
ram:00064266  jmp [r15]
ram:00064268  ld.w 0x4[sp],r11
ram:0006426c  ld.w 0x0[sp],r27
ram:00064270  mov 0x0,r6
ram:00064272  st.w r11,0xc[sp]
ram:00064276  st.w r27,0x8[sp]
ram:0006427a  sxh r27
ram:0006427c  jarl 0x000b750e,lp
ram:00064280  ld.bu 0x8a[r29],r7
ram:00064284  mov 0x1028ae4,r6
ram:0006428a  jarl 0x0005eeda,lp
ram:0006428e  mov r10,r6
ram:00064290  jarl 0x000b73ee,lp
ram:00064294  mov 0x0,r26
ram:00064296  br 0x000642c4
ram:00064298  LAB_ram_00064298: mov r26,r28
ram:0006429a  ld.w 0xc8[r29],r10
ram:0006429e  mul 0x14,r28,r0
ram:000642a2  add r28,r10
ram:000642a4  ld.hu 0xc[r10],r6
ram:000642a8  jarl 0x000b7530,lp
ram:000642ac  ld.w 0xc8[r29],r14
ram:000642b0  mov r28,r11
ram:000642b2  add 0x1,r26
ram:000642b4  add r14,r11
ram:000642b6  add r14,r28
ram:000642b8  st.h r27,0x10[r11]
ram:000642bc  st.h r10,0x12[r28]
ram:000642c0  add r10,r27
ram:000642c2  sxh r27
ram:000642c4  LAB_ram_000642c4: ld.bu 0xcc[r29],r11
ram:000642c8  cmp r11,r26
ram:000642ca  blt 0x00064298
ram:000642cc  ld.w 0x1c[sp],r26
ram:000642d0  ld.w 0x18[sp],r27
ram:000642d4  ld.w 0x14[sp],r28
ram:000642d8  ld.w 0x10[sp],r29
ram:000642dc  ld.w 0x20[sp],lp
ram:000642e0  addi 0x24,sp,sp
ram:000642e4  jmp [lp]
*/
