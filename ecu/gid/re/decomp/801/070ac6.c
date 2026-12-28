// FUN_ram_00070ac6 @ ram:00070ac6  (182 bytes)

void FUN_ram_00070ac6(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_ram_00070ee4(param_1);
  iVar2 = (**(code **)(*(int *)(param_1 + 100) + 0x9c))
                    (*(short *)(*(int *)(param_1 + 100) + 0x98) + param_1);
  iVar3 = *(int *)(param_1 + 0x5c);
  if (iVar3 == 0) {
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x5c) = 1;
      *(int *)(param_1 + 0x60) = DAT_ram_01045708;
    }
  }
  else if (iVar3 == 1) {
    if ((uint)(DAT_ram_01045708 - *(int *)(param_1 + 0x60)) < 0x1d4c) {
      if (iVar1 == 1) {
        *(undefined4 *)(param_1 + 0x5c) = 0;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x5c) = 2;
    }
  }
  else if (iVar3 == 2) {
    if ((iVar2 == 0) && (iVar1 == 1)) {
      *(undefined4 *)(param_1 + 0x5c) = 0;
    }
  }
  else {
    FUN_ram_000711e2(param_1,0,"Unknown \'ErrorDisplayable\' state");
  }
  return;
}


/* ---- disassembly ----
ram:00070ac6  add -0xc,sp
ram:00070ac8  st.w lp,0x8[sp]
ram:00070acc  st.w r28,0x4[sp]
ram:00070ad0  st.w r29,0x0[sp]
ram:00070ad4  mov r6,r29
ram:00070ad6  mov r29,r6
ram:00070ad8  jarl 0x00070ee4,lp
ram:00070adc  mov r10,r28
ram:00070ade  ld.w 0x64[r29],r10
ram:00070ae2  addi 0x98,r10,r10
ram:00070ae6  ld.h 0x0[r10],r16
ram:00070aea  mov r16,r17
ram:00070aec  add r29,r17
ram:00070aee  mov r17,r6
ram:00070af0  ld.w 0x4[r10],r15
ram:00070af4  mov 0x70afc,lp
ram:00070afa  jmp [r15]
ram:00070afc  mov r10,r11
ram:00070afe  ld.w 0x5c[r29],r10
ram:00070b02  cmp 0x1,r10
ram:00070b04  bc 0x00070b0e
ram:00070b06  be 0x00070b26
ram:00070b08  cmp 0x2,r10
ram:00070b0a  be 0x00070b4e
ram:00070b0c  br 0x00070b5e
ram:00070b0e  LAB_ram_00070b0e: cmp r0,r28
ram:00070b10  bne 0x00070b6c
ram:00070b12  mov 0x1,r14
ram:00070b14  st.w r14,0x5c[r29]
ram:00070b18  movhi 0x104,r0,r13
ram:00070b1c  ld.w 0x5708[r13],r13
ram:00070b20  st.w r13,0x60[r29]
ram:00070b24  br 0x00070b6c
ram:00070b26  LAB_ram_00070b26: movhi 0x104,r0,r11
ram:00070b2a  ld.w 0x5708[r11],r11
ram:00070b2e  ld.w 0x60[r29],r10
ram:00070b32  mov r11,r12
ram:00070b34  sub r10,r12
ram:00070b36  addi -0x1d4c,r12,r0
ram:00070b3a  bnc 0x00070b44
ram:00070b3c  mov 0x2,r17
ram:00070b3e  st.w r17,0x5c[r29]
ram:00070b42  br 0x00070b6c
ram:00070b44  LAB_ram_00070b44: cmp 0x1,r28
ram:00070b46  bne 0x00070b6c
ram:00070b48  st.w r0,0x5c[r29]
ram:00070b4c  br 0x00070b6c
ram:00070b4e  LAB_ram_00070b4e: mov r11,r16
ram:00070b50  cmp r0,r16
ram:00070b52  bne 0x00070b6c
ram:00070b54  cmp 0x1,r28
ram:00070b56  bne 0x00070b6c
ram:00070b58  st.w r0,0x5c[r29]
ram:00070b5c  br 0x00070b6c
ram:00070b5e  LAB_ram_00070b5e: mov r29,r6
ram:00070b60  mov 0x0,r7
ram:00070b62  mov 0xd42bc,r8
ram:00070b68  jarl 0x000711e2,lp
ram:00070b6c  LAB_ram_00070b6c: ld.w 0x8[sp],lp
ram:00070b70  ld.w 0x0[sp],r29
ram:00070b74  ld.w 0x4[sp],r28
ram:00070b78  add 0xc,sp
ram:00070b7a  jmp [lp]
*/
