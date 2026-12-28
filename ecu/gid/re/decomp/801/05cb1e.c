// FUN_ram_0005cb1e @ ram:0005cb1e  (220 bytes)

undefined1 FUN_ram_0005cb1e(int param_1,int param_2)

{
  short sVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uStack_14;
  int iStack_10;
  
  *(undefined4 *)(param_1 + 0x248) = *(undefined4 *)(param_2 + 4);
  iStack_10 = *(undefined4 *)(param_2 + 4);
  uStack_14 = 10;
  iVar3 = FUN_ram_0005c9ca(param_1,&uStack_14);
  uVar2 = 0;
  if (iVar3 != 0) {
    FUN_ram_000acbce(param_1 + 0xa0,*(int *)(param_1 + 0x248) + 0x3a,8);
    iVar3 = *(int *)(param_2 + 4);
    sVar1 = *(short *)(*(int *)(param_1 + 0x278) + 0x50);
    iStack_10 = iVar3 + 0x2e;
    *(uint *)(param_1 + 0x318) = (uint)(*(char *)(*(int *)(param_1 + 0x248) + 0x42) != '\0');
    uStack_14 = 1;
    (**(code **)(*(int *)(param_1 + 0x278) + 0x54))
              (param_1 + 0x24c + (int)sVar1,(int)*(short *)(iVar3 + 0x2e),
               (int)*(short *)(iVar3 + 0x30),*(undefined2 *)(iVar3 + 0x32),
               *(undefined2 *)(iVar3 + 0x34),0,*(undefined4 *)(param_1 + 8));
    FUN_ram_0005c9aa(param_1 + 0x24c);
    *(undefined4 *)(param_1 + 0x2b8) = *(undefined4 *)(param_1 + 0x6c);
    uVar2 = FUN_ram_0004ce36(param_1 + 0x24c,&uStack_14);
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0005cb1e  addi -0x20,sp,sp
ram:0005cb22  st.w lp,0x1c[sp]
ram:0005cb26  st.w r29,0x14[sp]
ram:0005cb2a  st.w r28,0x18[sp]
ram:0005cb2e  mov r7,r28
ram:0005cb30  ld.w 0x4[r28],r17
ram:0005cb34  mov 0xa,r15
ram:0005cb36  st.w r17,0x248[r6]
ram:0005cb3a  ld.w 0x4[r28],r16
ram:0005cb3e  st.w r15,0xc[sp]
ram:0005cb42  mov r6,r29
ram:0005cb44  movea 0xc,sp,r7
ram:0005cb48  st.w r16,0x10[sp]
ram:0005cb4c  jarl 0x0005c9ca,lp
ram:0005cb50  cmp r0,r10
ram:0005cb52  be 0x0005cbe8
ram:0005cb54  ld.w 0x248[r29],r13
ram:0005cb58  movea 0xa0,r29,r6
ram:0005cb5c  mov 0x8,r8
ram:0005cb5e  movea 0x3a,r13,r7
ram:0005cb62  jarl 0x000acbce,lp
ram:0005cb66  ld.w 0x248[r29],r10
ram:0005cb6a  ld.w 0x278[r29],lp
ram:0005cb6e  movea 0x24c,r29,r6
ram:0005cb72  ld.w 0x4[r28],r17
ram:0005cb76  ld.bu 0x42[r10],r10
ram:0005cb7a  ld.h 0x50[lp],r14
ram:0005cb7e  mov 0x1,r16
ram:0005cb80  movea 0x2e,r17,r15
ram:0005cb84  cmp r0,r10
ram:0005cb86  setfne r12
ram:0005cb8a  st.w r12,0x318[r29]
ram:0005cb8e  st.w r15,0x10[sp]
ram:0005cb92  ld.h 0x2e[r17],r12
ram:0005cb96  ld.h 0x30[r17],r11
ram:0005cb9a  ld.hu 0x32[r17],r10
ram:0005cb9e  ld.hu 0x34[r17],r17
ram:0005cba2  st.w r16,0xc[sp]
ram:0005cba6  st.w r0,0x4[sp]
ram:0005cbaa  st.w r17,0x0[sp]
ram:0005cbae  ld.w 0x8[r29],r16
ram:0005cbb2  add r14,r6
ram:0005cbb4  mov r12,r7
ram:0005cbb6  st.w r16,0x8[sp]
ram:0005cbba  ld.w 0x54[lp],r15
ram:0005cbbe  mov 0x5cbca,lp
ram:0005cbc4  mov r11,r8
ram:0005cbc6  mov r10,r9
ram:0005cbc8  jmp [r15]
ram:0005cbca  movea 0x24c,r29,r6
ram:0005cbce  jarl 0x0005c9aa,lp
ram:0005cbd2  ld.w 0x6c[r29],r10
ram:0005cbd6  movea 0x24c,r29,r6
ram:0005cbda  movea 0xc,sp,r7
ram:0005cbde  st.w r10,0x2b8[r29]
ram:0005cbe2  jarl 0x0004ce36,lp
ram:0005cbe6  zxb r10
ram:0005cbe8  LAB_ram_0005cbe8: ld.w 0x18[sp],r28
ram:0005cbec  ld.w 0x14[sp],r29
ram:0005cbf0  ld.w 0x1c[sp],lp
ram:0005cbf4  addi 0x20,sp,sp
ram:0005cbf8  jmp [lp]
*/
