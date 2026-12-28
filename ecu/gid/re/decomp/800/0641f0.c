// FUN_ram_000641f0 @ ram:000641f0  (188 bytes)

void FUN_ram_000641f0(int param_1,undefined4 param_2,undefined1 param_3)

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
  FUN_ram_000b664e(0);
  uVar3 = FUN_ram_0005eea0(&DAT_ram_010289b4,*(undefined1 *)(param_1 + 0x8a));
  FUN_ram_000b652e(uVar3);
  for (iVar5 = 0; iVar5 < (int)(uint)*(byte *)(param_1 + 0xcc); iVar5 = iVar5 + 1) {
    iVar1 = iVar5 * 0x14;
    sVar2 = FUN_ram_000b6670(*(undefined2 *)(*(int *)(param_1 + 200) + iVar1 + 0xc));
    iVar4 = *(int *)(param_1 + 200);
    *(short *)(iVar1 + iVar4 + 0x10) = sVar6;
    *(short *)(iVar1 + iVar4 + 0x12) = sVar2;
    sVar6 = sVar6 + sVar2;
  }
  return;
}


/* ---- disassembly ----
ram:000641f0  addi -0x24,sp,sp
ram:000641f4  st.w lp,0x20[sp]
ram:000641f8  st.w r26,0x1c[sp]
ram:000641fc  st.w r27,0x18[sp]
ram:00064200  st.w r28,0x14[sp]
ram:00064204  st.w r29,0x10[sp]
ram:00064208  mov r6,r29
ram:0006420a  ld.w 0x2c[r29],r10
ram:0006420e  zxb r8
ram:00064210  st.b r8,0xcc[r29]
ram:00064214  st.w r7,0xc8[r29]
ram:00064218  ld.h 0x48[r10],r16
ram:0006421c  ld.w 0x4c[r10],r15
ram:00064220  mov sp,r6
ram:00064222  mov 0x6422e,lp
ram:00064228  mov r16,r7
ram:0006422a  add r29,r7
ram:0006422c  jmp [r15]
ram:0006422e  ld.w 0x4[sp],r11
ram:00064232  ld.w 0x0[sp],r27
ram:00064236  mov 0x0,r6
ram:00064238  st.w r11,0xc[sp]
ram:0006423c  st.w r27,0x8[sp]
ram:00064240  sxh r27
ram:00064242  jarl 0x000b664e,lp
ram:00064246  ld.bu 0x8a[r29],r7
ram:0006424a  mov 0x10289b4,r6
ram:00064250  jarl 0x0005eea0,lp
ram:00064254  mov r10,r6
ram:00064256  jarl 0x000b652e,lp
ram:0006425a  mov 0x0,r26
ram:0006425c  br 0x0006428a
ram:0006425e  LAB_ram_0006425e: mov r26,r28
ram:00064260  ld.w 0xc8[r29],r10
ram:00064264  mul 0x14,r28,r0
ram:00064268  add r28,r10
ram:0006426a  ld.hu 0xc[r10],r6
ram:0006426e  jarl 0x000b6670,lp
ram:00064272  ld.w 0xc8[r29],r14
ram:00064276  mov r28,r11
ram:00064278  add 0x1,r26
ram:0006427a  add r14,r11
ram:0006427c  add r14,r28
ram:0006427e  st.h r27,0x10[r11]
ram:00064282  st.h r10,0x12[r28]
ram:00064286  add r10,r27
ram:00064288  sxh r27
ram:0006428a  LAB_ram_0006428a: ld.bu 0xcc[r29],r11
ram:0006428e  cmp r11,r26
ram:00064290  blt 0x0006425e
ram:00064292  ld.w 0x1c[sp],r26
ram:00064296  ld.w 0x18[sp],r27
ram:0006429a  ld.w 0x14[sp],r28
ram:0006429e  ld.w 0x10[sp],r29
ram:000642a2  ld.w 0x20[sp],lp
ram:000642a6  addi 0x24,sp,sp
ram:000642aa  jmp [lp]
*/
