// FUN_ram_00064110 @ ram:00064110  (224 bytes)

undefined4 FUN_ram_00064110(int param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  local_2c = DAT_ram_000d0eb4;
  (**(code **)(*(int *)(param_1 + 0x2c) + 0x4c))
            (&uStack_28,*(short *)(*(int *)(param_1 + 0x2c) + 0x48) + param_1);
  uStack_20 = uStack_28;
  uStack_1c = uStack_24;
  uVar2 = FUN_ram_0005ee76(&DAT_ram_010289b4,3);
  for (iVar5 = 0; iVar5 < (int)(uint)*(byte *)(param_1 + 0xcc); iVar5 = iVar5 + 1) {
    iVar4 = *(int *)(param_1 + 200) + iVar5 * 0x14;
    iVar3 = FUN_ram_000640f4(iVar4);
    if (iVar3 == 0) {
      uVar1 = 0x2e;
    }
    else {
      uVar1 = *(undefined2 *)(iVar4 + 0xc);
    }
    local_2c = CONCAT22(local_2c._2_2_,uVar1);
    FUN_ram_00068a28(param_1,uVar2);
    iVar3 = iVar5 * 0x14 + *(int *)(param_1 + 200);
    uStack_20 = CONCAT22(uStack_20._2_2_,*(undefined2 *)(iVar3 + 0x10));
    uStack_1c = CONCAT22(uStack_1c._2_2_,*(undefined2 *)(iVar3 + 0x12));
    FUN_ram_00061a74(param_1,&uStack_20,&local_2c);
  }
  return 1;
}


/* ---- disassembly ----
ram:00064110  addi -0x2c,sp,sp
ram:00064114  st.w lp,0x28[sp]
ram:00064118  st.w r25,0x24[sp]
ram:0006411c  st.w r26,0x20[sp]
ram:00064120  st.w r27,0x1c[sp]
ram:00064124  st.w r28,0x18[sp]
ram:00064128  st.w r29,0x14[sp]
ram:0006412c  movhi 0xd,r0,r17
ram:00064130  ld.w 0xeb4[r17],r17
ram:00064134  mov r6,r28
ram:00064136  ld.w 0x2c[r28],r10
ram:0006413a  st.w r17,0x0[sp]
ram:0006413e  ld.h 0x48[r10],r15
ram:00064142  ld.w 0x4c[r10],r14
ram:00064146  movea 0x4,sp,r6
ram:0006414a  mov 0x64156,lp
ram:00064150  mov r15,r7
ram:00064152  add r28,r7
ram:00064154  jmp [r14]
ram:00064156  ld.w 0x4[sp],r11
ram:0006415a  ld.w 0x8[sp],r10
ram:0006415e  mov 0x10289b4,r6
ram:00064164  mov 0x3,r7
ram:00064166  st.w r11,0xc[sp]
ram:0006416a  st.w r10,0x10[sp]
ram:0006416e  jarl 0x0005ee76,lp
ram:00064172  mov r10,r25
ram:00064174  mov 0x0,r27
ram:00064176  br 0x000641c8
ram:00064178  LAB_ram_00064178: mov r27,r29
ram:0006417a  ld.w 0xc8[r28],r26
ram:0006417e  mul 0x14,r29,r0
ram:00064182  add r29,r26
ram:00064184  mov r26,r6
ram:00064186  jarl 0x000640f4,lp
ram:0006418a  cmp r0,r10
ram:0006418c  be 0x00064194
ram:0006418e  ld.hu 0xc[r26],r10
ram:00064192  br 0x00064198
ram:00064194  LAB_ram_00064194: movea 0x2e,r0,r10
ram:00064198  LAB_ram_00064198: st.h r10,0x0[sp]
ram:0006419c  mov r28,r6
ram:0006419e  mov r25,r7
ram:000641a0  jarl 0x00068a28,lp
ram:000641a4  ld.w 0xc8[r28],r15
ram:000641a8  mov r28,r6
ram:000641aa  add r15,r29
ram:000641ac  ld.h 0x10[r29],r14
ram:000641b0  ld.hu 0x12[r29],r13
ram:000641b4  movea 0xc,sp,r7
ram:000641b8  mov sp,r8
ram:000641ba  st.h r14,0xc[sp]
ram:000641be  st.h r13,0x10[sp]
ram:000641c2  jarl 0x00061a74,lp
ram:000641c6  add 0x1,r27
ram:000641c8  LAB_ram_000641c8: ld.bu 0xcc[r28],r12
ram:000641cc  cmp r12,r27
ram:000641ce  blt 0x00064178
ram:000641d0  ld.w 0x1c[sp],r27
ram:000641d4  ld.w 0x28[sp],lp
ram:000641d8  ld.w 0x14[sp],r29
ram:000641dc  ld.w 0x18[sp],r28
ram:000641e0  ld.w 0x20[sp],r26
ram:000641e4  ld.w 0x24[sp],r25
ram:000641e8  mov 0x1,r10
ram:000641ea  addi 0x2c,sp,sp
ram:000641ee  jmp [lp]
*/
