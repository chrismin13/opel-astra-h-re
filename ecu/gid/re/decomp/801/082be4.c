// FUN_ram_00082be4 @ ram:00082be4  (128 bytes)

undefined4 FUN_ram_00082be4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  iVar1 = (**(code **)(*(int *)(param_1 + 0x4d0) + 0x14))
                    ((int)*(short *)(*(int *)(param_1 + 0x4d0) + 0x10) + param_1 + 0x4cc);
  if (iVar1 != 0) {
    uVar2 = FUN_ram_00073590();
    iVar1 = FUN_ram_00074bee(uVar2);
    iVar1 = (**(code **)(*(int *)(iVar1 + 100) + 0x74))
                      (*(short *)(*(int *)(iVar1 + 100) + 0x70) + iVar1);
    if (iVar1 != 0) {
      uVar3 = 1;
    }
  }
  return uVar3;
}


/* ---- disassembly ----
ram:00082be4  add -0x8,sp
ram:00082be6  st.w lp,0x4[sp]
ram:00082bea  st.w r29,0x0[sp]
ram:00082bee  mov r6,r11
ram:00082bf0  mov 0x0,r29
ram:00082bf2  ld.w 0x4d0[r11],r10
ram:00082bf6  addi 0x10,r10,r10
ram:00082bfa  ld.h 0x0[r10],r16
ram:00082bfe  movea 0x4cc,r11,r15
ram:00082c02  mov r16,r17
ram:00082c04  add r15,r17
ram:00082c06  mov r17,r6
ram:00082c08  ld.w 0x4[r10],r14
ram:00082c0c  mov 0x82c14,lp
ram:00082c12  jmp [r14]
ram:00082c14  mov r10,r11
ram:00082c16  cmp r0,r11
ram:00082c18  be 0x00082c4c
ram:00082c1a  jarl 0x00073590,lp
ram:00082c1e  mov r10,r6
ram:00082c20  jarl 0x00074bee,lp
ram:00082c24  mov r10,r11
ram:00082c26  ld.w 0x64[r11],r10
ram:00082c2a  addi 0x70,r10,r10
ram:00082c2e  ld.h 0x0[r10],r12
ram:00082c32  mov r12,r13
ram:00082c34  add r11,r13
ram:00082c36  mov r13,r6
ram:00082c38  ld.w 0x4[r10],r11
ram:00082c3c  mov 0x82c44,lp
ram:00082c42  jmp [r11]
ram:00082c44  mov r10,r11
ram:00082c46  cmp r0,r11
ram:00082c48  be 0x00082c4c
ram:00082c4a  mov 0x1,r29
ram:00082c4c  LAB_ram_00082c4c: mov r29,r10
ram:00082c4e  zxb r10
ram:00082c50  mov r10,r17
ram:00082c52  mov r17,r11
ram:00082c54  zxb r11
ram:00082c56  mov r11,r10
ram:00082c58  ld.w 0x4[sp],lp
ram:00082c5c  ld.w 0x0[sp],r29
ram:00082c60  add 0x8,sp
ram:00082c62  jmp [lp]
*/
