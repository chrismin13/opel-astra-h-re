// FUN_ram_00061522 @ ram:00061522  (174 bytes)

undefined4 FUN_ram_00061522(int param_1)

{
  int iVar1;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  FUN_ram_00068a28(param_1,0xffffff);
  FUN_ram_000689f4(param_1,0);
  if (*(char *)(param_1 + 0x71) != '\0') {
    FUN_ram_00060efc(param_1);
  }
  iVar1 = *(int *)(param_1 + 0x2c);
  if (DAT_ram_0100044c == '\0') {
    (**(code **)(iVar1 + 0x4c))(&local_20,*(short *)(iVar1 + 0x48) + param_1);
    uStack_18 = local_20;
    uStack_14 = uStack_1c;
    FUN_ram_00061cc8(param_1,&uStack_18,param_1 + 0x9c);
  }
  else {
    (**(code **)(iVar1 + 0x4c))(&uStack_10,*(short *)(iVar1 + 0x48) + param_1);
    FUN_ram_00061052(param_1,uStack_10,uStack_c);
  }
  return 1;
}


/* ---- disassembly ----
ram:00061522  addi -0x20,sp,sp
ram:00061526  st.w lp,0x1c[sp]
ram:0006152a  st.w r29,0x18[sp]
ram:0006152e  mov r6,r29
ram:00061530  mov 0xffffff,r7
ram:00061536  jarl 0x00068a28,lp
ram:0006153a  mov r29,r6
ram:0006153c  mov 0x0,r7
ram:0006153e  jarl 0x000689f4,lp
ram:00061542  ld.bu 0x71[r29],r17
ram:00061546  cmp r0,r17
ram:00061548  be 0x00061550
ram:0006154a  mov r29,r6
ram:0006154c  jarl 0x00060efc,lp
ram:00061550  LAB_ram_00061550: ld.w 0x2c[r29],r10
ram:00061554  movhi 0x100,r0,r16
ram:00061558  ld.bu 0x44c[r16],r16
ram:0006155c  addi 0x48,r10,r10
ram:00061560  cmp r0,r16
ram:00061562  be 0x0006158c
ram:00061564  ld.h 0x0[r10],r14
ram:00061568  ld.w 0x4[r10],r13
ram:0006156c  movea 0x10,sp,r6
ram:00061570  mov 0x6157c,lp
ram:00061576  mov r14,r7
ram:00061578  add r29,r7
ram:0006157a  jmp [r13]
ram:0006157c  ld.w 0x10[sp],r7
ram:00061580  ld.w 0x14[sp],r8
ram:00061584  mov r29,r6
ram:00061586  jarl 0x00061052,lp
ram:0006158a  br 0x000615c0
ram:0006158c  LAB_ram_0006158c: ld.h 0x0[r10],r11
ram:00061590  ld.w 0x4[r10],r10
ram:00061594  mov sp,r6
ram:00061596  mov 0x615a2,lp
ram:0006159c  mov r11,r7
ram:0006159e  add r29,r7
ram:000615a0  jmp [r10]
ram:000615a2  ld.w 0x0[sp],r15
ram:000615a6  movea 0x8,sp,r7
ram:000615aa  ld.w 0x4[sp],r14
ram:000615ae  mov r29,r6
ram:000615b0  st.w r15,0x8[sp]
ram:000615b4  movea 0x9c,r29,r8
ram:000615b8  st.w r14,0xc[sp]
ram:000615bc  jarl 0x00061cc8,lp
ram:000615c0  LAB_ram_000615c0: ld.w 0x1c[sp],lp
ram:000615c4  ld.w 0x18[sp],r29
ram:000615c8  mov 0x1,r10
ram:000615ca  addi 0x20,sp,sp
ram:000615ce  jmp [lp]
*/
