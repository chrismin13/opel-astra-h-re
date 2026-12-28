// FUN_ram_0005cae4 @ ram:0005cae4  (220 bytes)

undefined1 FUN_ram_0005cae4(int param_1,int param_2)

{
  short sVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uStack_14;
  int iStack_10;
  
  *(undefined4 *)(param_1 + 0x248) = *(undefined4 *)(param_2 + 4);
  iStack_10 = *(undefined4 *)(param_2 + 4);
  uStack_14 = 10;
  iVar3 = FUN_ram_0005c990(param_1,&uStack_14);
  uVar2 = 0;
  if (iVar3 != 0) {
    FUN_ram_000abd0e(param_1 + 0xa0,*(int *)(param_1 + 0x248) + 0x3a,8);
    iVar3 = *(int *)(param_2 + 4);
    sVar1 = *(short *)(*(int *)(param_1 + 0x278) + 0x50);
    iStack_10 = iVar3 + 0x2e;
    *(uint *)(param_1 + 0x318) = (uint)(*(char *)(*(int *)(param_1 + 0x248) + 0x42) != '\0');
    uStack_14 = 1;
    (**(code **)(*(int *)(param_1 + 0x278) + 0x54))
              (param_1 + 0x24c + (int)sVar1,(int)*(short *)(iVar3 + 0x2e),
               (int)*(short *)(iVar3 + 0x30),*(undefined2 *)(iVar3 + 0x32),
               *(undefined2 *)(iVar3 + 0x34),0,*(undefined4 *)(param_1 + 8));
    FUN_ram_0005c970(param_1 + 0x24c);
    *(undefined4 *)(param_1 + 0x2b8) = *(undefined4 *)(param_1 + 0x6c);
    uVar2 = FUN_ram_0004ce14(param_1 + 0x24c,&uStack_14);
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0005cae4  addi -0x20,sp,sp
ram:0005cae8  st.w lp,0x1c[sp]
ram:0005caec  st.w r29,0x14[sp]
ram:0005caf0  st.w r28,0x18[sp]
ram:0005caf4  mov r7,r28
ram:0005caf6  ld.w 0x4[r28],r17
ram:0005cafa  mov 0xa,r15
ram:0005cafc  st.w r17,0x248[r6]
ram:0005cb00  ld.w 0x4[r28],r16
ram:0005cb04  st.w r15,0xc[sp]
ram:0005cb08  mov r6,r29
ram:0005cb0a  movea 0xc,sp,r7
ram:0005cb0e  st.w r16,0x10[sp]
ram:0005cb12  jarl 0x0005c990,lp
ram:0005cb16  cmp r0,r10
ram:0005cb18  be 0x0005cbae
ram:0005cb1a  ld.w 0x248[r29],r13
ram:0005cb1e  movea 0xa0,r29,r6
ram:0005cb22  mov 0x8,r8
ram:0005cb24  movea 0x3a,r13,r7
ram:0005cb28  jarl 0x000abd0e,lp
ram:0005cb2c  ld.w 0x248[r29],r10
ram:0005cb30  ld.w 0x278[r29],lp
ram:0005cb34  movea 0x24c,r29,r6
ram:0005cb38  ld.w 0x4[r28],r17
ram:0005cb3c  ld.bu 0x42[r10],r10
ram:0005cb40  ld.h 0x50[lp],r14
ram:0005cb44  mov 0x1,r16
ram:0005cb46  movea 0x2e,r17,r15
ram:0005cb4a  cmp r0,r10
ram:0005cb4c  setfne r12
ram:0005cb50  st.w r12,0x318[r29]
ram:0005cb54  st.w r15,0x10[sp]
ram:0005cb58  ld.h 0x2e[r17],r12
ram:0005cb5c  ld.h 0x30[r17],r11
ram:0005cb60  ld.hu 0x32[r17],r10
ram:0005cb64  ld.hu 0x34[r17],r17
ram:0005cb68  st.w r16,0xc[sp]
ram:0005cb6c  st.w r0,0x4[sp]
ram:0005cb70  st.w r17,0x0[sp]
ram:0005cb74  ld.w 0x8[r29],r16
ram:0005cb78  add r14,r6
ram:0005cb7a  mov r12,r7
ram:0005cb7c  st.w r16,0x8[sp]
ram:0005cb80  ld.w 0x54[lp],r15
ram:0005cb84  mov 0x5cb90,lp
ram:0005cb8a  mov r11,r8
ram:0005cb8c  mov r10,r9
ram:0005cb8e  jmp [r15]
ram:0005cb90  movea 0x24c,r29,r6
ram:0005cb94  jarl 0x0005c970,lp
ram:0005cb98  ld.w 0x6c[r29],r10
ram:0005cb9c  movea 0x24c,r29,r6
ram:0005cba0  movea 0xc,sp,r7
ram:0005cba4  st.w r10,0x2b8[r29]
ram:0005cba8  jarl 0x0004ce14,lp
ram:0005cbac  zxb r10
ram:0005cbae  LAB_ram_0005cbae: ld.w 0x18[sp],r28
ram:0005cbb2  ld.w 0x14[sp],r29
ram:0005cbb6  ld.w 0x1c[sp],lp
ram:0005cbba  addi 0x20,sp,sp
ram:0005cbbe  jmp [lp]
*/
