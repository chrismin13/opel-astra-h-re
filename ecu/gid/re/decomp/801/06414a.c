// FUN_ram_0006414a @ ram:0006414a  (224 bytes)

undefined4 FUN_ram_0006414a(int param_1)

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
  
  local_2c = DAT_ram_000d1ed8;
  (**(code **)(*(int *)(param_1 + 0x2c) + 0x4c))
            (&uStack_28,*(short *)(*(int *)(param_1 + 0x2c) + 0x48) + param_1);
  uStack_20 = uStack_28;
  uStack_1c = uStack_24;
  uVar2 = FUN_ram_0005eeb0(&DAT_ram_01028ae4,3);
  for (iVar5 = 0; iVar5 < (int)(uint)*(byte *)(param_1 + 0xcc); iVar5 = iVar5 + 1) {
    iVar4 = *(int *)(param_1 + 200) + iVar5 * 0x14;
    iVar3 = FUN_ram_0006412e(iVar4);
    if (iVar3 == 0) {
      uVar1 = 0x2e;
    }
    else {
      uVar1 = *(undefined2 *)(iVar4 + 0xc);
    }
    local_2c = CONCAT22(local_2c._2_2_,uVar1);
    FUN_ram_00068a62(param_1,uVar2);
    iVar3 = iVar5 * 0x14 + *(int *)(param_1 + 200);
    uStack_20 = CONCAT22(uStack_20._2_2_,*(undefined2 *)(iVar3 + 0x10));
    uStack_1c = CONCAT22(uStack_1c._2_2_,*(undefined2 *)(iVar3 + 0x12));
    FUN_ram_00061aae(param_1,&uStack_20,&local_2c);
  }
  return 1;
}


/* ---- disassembly ----
ram:0006414a  addi -0x2c,sp,sp
ram:0006414e  st.w lp,0x28[sp]
ram:00064152  st.w r25,0x24[sp]
ram:00064156  st.w r26,0x20[sp]
ram:0006415a  st.w r27,0x1c[sp]
ram:0006415e  st.w r28,0x18[sp]
ram:00064162  st.w r29,0x14[sp]
ram:00064166  movhi 0xd,r0,r17
ram:0006416a  ld.w 0x1ed8[r17],r17
ram:0006416e  mov r6,r28
ram:00064170  ld.w 0x2c[r28],r10
ram:00064174  st.w r17,0x0[sp]
ram:00064178  ld.h 0x48[r10],r15
ram:0006417c  ld.w 0x4c[r10],r14
ram:00064180  movea 0x4,sp,r6
ram:00064184  mov 0x64190,lp
ram:0006418a  mov r15,r7
ram:0006418c  add r28,r7
ram:0006418e  jmp [r14]
ram:00064190  ld.w 0x4[sp],r11
ram:00064194  ld.w 0x8[sp],r10
ram:00064198  mov 0x1028ae4,r6
ram:0006419e  mov 0x3,r7
ram:000641a0  st.w r11,0xc[sp]
ram:000641a4  st.w r10,0x10[sp]
ram:000641a8  jarl 0x0005eeb0,lp
ram:000641ac  mov r10,r25
ram:000641ae  mov 0x0,r27
ram:000641b0  br 0x00064202
ram:000641b2  LAB_ram_000641b2: mov r27,r29
ram:000641b4  ld.w 0xc8[r28],r26
ram:000641b8  mul 0x14,r29,r0
ram:000641bc  add r29,r26
ram:000641be  mov r26,r6
ram:000641c0  jarl 0x0006412e,lp
ram:000641c4  cmp r0,r10
ram:000641c6  be 0x000641ce
ram:000641c8  ld.hu 0xc[r26],r10
ram:000641cc  br 0x000641d2
ram:000641ce  LAB_ram_000641ce: movea 0x2e,r0,r10
ram:000641d2  LAB_ram_000641d2: st.h r10,0x0[sp]
ram:000641d6  mov r28,r6
ram:000641d8  mov r25,r7
ram:000641da  jarl 0x00068a62,lp
ram:000641de  ld.w 0xc8[r28],r15
ram:000641e2  mov r28,r6
ram:000641e4  add r15,r29
ram:000641e6  ld.h 0x10[r29],r14
ram:000641ea  ld.hu 0x12[r29],r13
ram:000641ee  movea 0xc,sp,r7
ram:000641f2  mov sp,r8
ram:000641f4  st.h r14,0xc[sp]
ram:000641f8  st.h r13,0x10[sp]
ram:000641fc  jarl 0x00061aae,lp
ram:00064200  add 0x1,r27
ram:00064202  LAB_ram_00064202: ld.bu 0xcc[r28],r12
ram:00064206  cmp r12,r27
ram:00064208  blt 0x000641b2
ram:0006420a  ld.w 0x1c[sp],r27
ram:0006420e  ld.w 0x28[sp],lp
ram:00064212  ld.w 0x14[sp],r29
ram:00064216  ld.w 0x18[sp],r28
ram:0006421a  ld.w 0x20[sp],r26
ram:0006421e  ld.w 0x24[sp],r25
ram:00064222  mov 0x1,r10
ram:00064224  addi 0x2c,sp,sp
ram:00064228  jmp [lp]
*/
