// FUN_ram_0005dd8a @ ram:0005dd8a  (120 bytes)

undefined4 FUN_ram_0005dd8a(int param_1)

{
  undefined4 uVar1;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  (**(code **)(*(int *)(param_1 + 0x2c) + 0x4c))
            (&local_18,*(short *)(*(int *)(param_1 + 0x2c) + 0x48) + param_1);
  uStack_10 = local_18;
  uStack_c = uStack_14;
  if (*(char *)(param_1 + 200) == '\0') {
    if (*(char *)(param_1 + 0x69) != '\0') {
      return 1;
    }
    uVar1 = 0xffffff;
  }
  else {
    uVar1 = 0;
  }
  FUN_ram_00068a62(param_1,uVar1);
  FUN_ram_00061b24(param_1,&uStack_10,param_1 + 0x9c);
  return 1;
}


/* ---- disassembly ----
ram:0005dd8a  addi -0x18,sp,sp
ram:0005dd8e  st.w lp,0x14[sp]
ram:0005dd92  st.w r29,0x10[sp]
ram:0005dd96  mov r6,r29
ram:0005dd98  ld.w 0x2c[r29],r10
ram:0005dd9c  ld.h 0x48[r10],r16
ram:0005dda0  ld.w 0x4c[r10],r15
ram:0005dda4  mov sp,r6
ram:0005dda6  mov 0x5ddb2,lp
ram:0005ddac  mov r16,r7
ram:0005ddae  add r29,r7
ram:0005ddb0  jmp [r15]
ram:0005ddb2  ld.w 0x0[sp],r12
ram:0005ddb6  ld.w 0x4[sp],r11
ram:0005ddba  st.w r12,0x8[sp]
ram:0005ddbe  st.w r11,0xc[sp]
ram:0005ddc2  ld.bu 0xc8[r29],r10
ram:0005ddc6  cmp r0,r10
ram:0005ddc8  bne 0x0005ddd4
ram:0005ddca  ld.bu 0x69[r29],r17
ram:0005ddce  cmp r0,r17
ram:0005ddd0  be 0x0005ddd8
ram:0005ddd2  br 0x0005ddf2
ram:0005ddd4  LAB_ram_0005ddd4: mov 0x0,r7
ram:0005ddd6  br 0x0005ddde
ram:0005ddd8  LAB_ram_0005ddd8: mov 0xffffff,r7
ram:0005ddde  LAB_ram_0005ddde: mov r29,r6
ram:0005dde0  jarl 0x00068a62,lp
ram:0005dde4  mov r29,r6
ram:0005dde6  movea 0x9c,r29,r8
ram:0005ddea  movea 0x8,sp,r7
ram:0005ddee  jarl 0x00061b24,lp
ram:0005ddf2  LAB_ram_0005ddf2: ld.w 0x14[sp],lp
ram:0005ddf6  ld.w 0x10[sp],r29
ram:0005ddfa  mov 0x1,r10
ram:0005ddfc  addi 0x18,sp,sp
ram:0005de00  jmp [lp]
*/
