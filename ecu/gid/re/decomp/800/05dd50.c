// FUN_ram_0005dd50 @ ram:0005dd50  (120 bytes)

undefined4 FUN_ram_0005dd50(int param_1)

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
  FUN_ram_00068a28(param_1,uVar1);
  FUN_ram_00061aea(param_1,&uStack_10,param_1 + 0x9c);
  return 1;
}


/* ---- disassembly ----
ram:0005dd50  addi -0x18,sp,sp
ram:0005dd54  st.w lp,0x14[sp]
ram:0005dd58  st.w r29,0x10[sp]
ram:0005dd5c  mov r6,r29
ram:0005dd5e  ld.w 0x2c[r29],r10
ram:0005dd62  ld.h 0x48[r10],r16
ram:0005dd66  ld.w 0x4c[r10],r15
ram:0005dd6a  mov sp,r6
ram:0005dd6c  mov 0x5dd78,lp
ram:0005dd72  mov r16,r7
ram:0005dd74  add r29,r7
ram:0005dd76  jmp [r15]
ram:0005dd78  ld.w 0x0[sp],r12
ram:0005dd7c  ld.w 0x4[sp],r11
ram:0005dd80  st.w r12,0x8[sp]
ram:0005dd84  st.w r11,0xc[sp]
ram:0005dd88  ld.bu 0xc8[r29],r10
ram:0005dd8c  cmp r0,r10
ram:0005dd8e  bne 0x0005dd9a
ram:0005dd90  ld.bu 0x69[r29],r17
ram:0005dd94  cmp r0,r17
ram:0005dd96  be 0x0005dd9e
ram:0005dd98  br 0x0005ddb8
ram:0005dd9a  LAB_ram_0005dd9a: mov 0x0,r7
ram:0005dd9c  br 0x0005dda4
ram:0005dd9e  LAB_ram_0005dd9e: mov 0xffffff,r7
ram:0005dda4  LAB_ram_0005dda4: mov r29,r6
ram:0005dda6  jarl 0x00068a28,lp
ram:0005ddaa  mov r29,r6
ram:0005ddac  movea 0x9c,r29,r8
ram:0005ddb0  movea 0x8,sp,r7
ram:0005ddb4  jarl 0x00061aea,lp
ram:0005ddb8  LAB_ram_0005ddb8: ld.w 0x14[sp],lp
ram:0005ddbc  ld.w 0x10[sp],r29
ram:0005ddc0  mov 0x1,r10
ram:0005ddc2  addi 0x18,sp,sp
ram:0005ddc6  jmp [lp]
*/
