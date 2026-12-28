// FUN_ram_0005ba78 @ ram:0005ba78  (154 bytes)

undefined4 FUN_ram_0005ba78(int param_1)

{
  undefined4 uVar1;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  (**(code **)(*(int *)(param_1 + 0x2c) + 0x4c))
            (&uStack_1c,*(short *)(*(int *)(param_1 + 0x2c) + 0x48) + param_1);
  uStack_14 = uStack_1c;
  uStack_10 = uStack_18;
  uVar1 = FUN_ram_000b6412();
  FUN_ram_00068a28(param_1,0xff00ff);
  FUN_ram_0005ba52(param_1,(int)*(short *)(param_1 + 0x10),(int)*(short *)(param_1 + 0x12),
                   (int)(short)((short)uStack_10 + -1 + *(short *)(param_1 + 0x10)),
                   (int)(short)(uStack_10._2_2_ + -1 + *(short *)(param_1 + 0x12)));
  FUN_ram_0005b9f0();
  FUN_ram_00068a28(param_1,uVar1);
  return 1;
}


/* ---- disassembly ----
ram:0005ba78  addi -0x20,sp,sp
ram:0005ba7c  st.w lp,0x1c[sp]
ram:0005ba80  st.w r28,0x18[sp]
ram:0005ba84  st.w r29,0x14[sp]
ram:0005ba88  mov r6,r29
ram:0005ba8a  ld.w 0x2c[r29],r10
ram:0005ba8e  ld.h 0x48[r10],r16
ram:0005ba92  ld.w 0x4c[r10],r15
ram:0005ba96  movea 0x4,sp,r6
ram:0005ba9a  mov 0x5baa6,lp
ram:0005baa0  mov r16,r7
ram:0005baa2  add r29,r7
ram:0005baa4  jmp [r15]
ram:0005baa6  ld.w 0x4[sp],r12
ram:0005baaa  ld.w 0x8[sp],r11
ram:0005baae  st.w r12,0xc[sp]
ram:0005bab2  st.w r11,0x10[sp]
ram:0005bab6  jarl 0x000b6412,lp
ram:0005baba  mov r10,r28
ram:0005babc  mov r29,r6
ram:0005babe  mov 0xff00ff,r7
ram:0005bac4  jarl 0x00068a28,lp
ram:0005bac8  ld.hu 0x10[sp],r10
ram:0005bacc  ld.h 0x10[r29],r7
ram:0005bad0  mov r29,r6
ram:0005bad2  ld.hu 0x12[sp],r17
ram:0005bad6  addi -0x1,r10,r9
ram:0005bada  ld.h 0x12[r29],r8
ram:0005bade  add r7,r9
ram:0005bae0  sxh r9
ram:0005bae2  addi -0x1,r17,r16
ram:0005bae6  add r8,r16
ram:0005bae8  sxh r16
ram:0005baea  st.w r16,0x0[sp]
ram:0005baee  jarl 0x0005ba52,lp
ram:0005baf2  jarl 0x0005b9f0,lp
ram:0005baf6  mov r29,r6
ram:0005baf8  mov r28,r7
ram:0005bafa  jarl 0x00068a28,lp
ram:0005bafe  mov 0x1,r10
ram:0005bb00  ld.w 0x18[sp],r28
ram:0005bb04  ld.w 0x14[sp],r29
ram:0005bb08  ld.w 0x1c[sp],lp
ram:0005bb0c  addi 0x20,sp,sp
ram:0005bb10  jmp [lp]
*/
