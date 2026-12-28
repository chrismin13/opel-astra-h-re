// FUN_ram_0005bab2 @ ram:0005bab2  (154 bytes)

undefined4 FUN_ram_0005bab2(int param_1)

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
  uVar1 = FUN_ram_000b72d2();
  FUN_ram_00068a62(param_1,0xff00ff);
  FUN_ram_0005ba8c(param_1,(int)*(short *)(param_1 + 0x10),(int)*(short *)(param_1 + 0x12),
                   (int)(short)((short)uStack_10 + -1 + *(short *)(param_1 + 0x10)),
                   (int)(short)(uStack_10._2_2_ + -1 + *(short *)(param_1 + 0x12)));
  FUN_ram_0005ba2a();
  FUN_ram_00068a62(param_1,uVar1);
  return 1;
}


/* ---- disassembly ----
ram:0005bab2  addi -0x20,sp,sp
ram:0005bab6  st.w lp,0x1c[sp]
ram:0005baba  st.w r28,0x18[sp]
ram:0005babe  st.w r29,0x14[sp]
ram:0005bac2  mov r6,r29
ram:0005bac4  ld.w 0x2c[r29],r10
ram:0005bac8  ld.h 0x48[r10],r16
ram:0005bacc  ld.w 0x4c[r10],r15
ram:0005bad0  movea 0x4,sp,r6
ram:0005bad4  mov 0x5bae0,lp
ram:0005bada  mov r16,r7
ram:0005badc  add r29,r7
ram:0005bade  jmp [r15]
ram:0005bae0  ld.w 0x4[sp],r12
ram:0005bae4  ld.w 0x8[sp],r11
ram:0005bae8  st.w r12,0xc[sp]
ram:0005baec  st.w r11,0x10[sp]
ram:0005baf0  jarl 0x000b72d2,lp
ram:0005baf4  mov r10,r28
ram:0005baf6  mov r29,r6
ram:0005baf8  mov 0xff00ff,r7
ram:0005bafe  jarl 0x00068a62,lp
ram:0005bb02  ld.hu 0x10[sp],r10
ram:0005bb06  ld.h 0x10[r29],r7
ram:0005bb0a  mov r29,r6
ram:0005bb0c  ld.hu 0x12[sp],r17
ram:0005bb10  addi -0x1,r10,r9
ram:0005bb14  ld.h 0x12[r29],r8
ram:0005bb18  add r7,r9
ram:0005bb1a  sxh r9
ram:0005bb1c  addi -0x1,r17,r16
ram:0005bb20  add r8,r16
ram:0005bb22  sxh r16
ram:0005bb24  st.w r16,0x0[sp]
ram:0005bb28  jarl 0x0005ba8c,lp
ram:0005bb2c  jarl 0x0005ba2a,lp
ram:0005bb30  mov r29,r6
ram:0005bb32  mov r28,r7
ram:0005bb34  jarl 0x00068a62,lp
ram:0005bb38  mov 0x1,r10
ram:0005bb3a  ld.w 0x18[sp],r28
ram:0005bb3e  ld.w 0x14[sp],r29
ram:0005bb42  ld.w 0x1c[sp],lp
ram:0005bb46  addi 0x20,sp,sp
ram:0005bb4a  jmp [lp]
*/
