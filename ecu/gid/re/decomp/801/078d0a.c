// FUN_ram_00078d0a @ ram:00078d0a  (194 bytes)

void FUN_ram_00078d0a(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_ram_00070ee4(param_1);
  if (iVar1 == 0) {
    if (*(char *)(param_1 + 0x38) != '\0') {
      *(undefined1 *)(param_1 + 0x38) = 0;
      FUN_ram_0007c310(param_1 + 0x68);
    }
    if (*(char *)(param_1 + 0xa4) == '\0') {
      uVar2 = 0;
    }
    else {
      uVar2 = 2;
    }
    uVar2 = FUN_ram_00075de4(param_1,1,uVar2);
    FUN_ram_0007893c(param_1,uVar2);
  }
  else {
    *(undefined1 *)(param_1 + 0x38) = 1;
    if (*(char *)(param_1 + 0xa4) != '\0') {
      uVar2 = FUN_ram_00075de4(param_1,1,1);
      FUN_ram_0007893c(param_1,uVar2);
    }
  }
  (**(code **)(*(int *)(param_1 + 100) + 0xb4))
            (*(short *)(*(int *)(param_1 + 100) + 0xb0) + param_1);
  (**(code **)(*(int *)(param_1 + 100) + 0xac))
            (*(short *)(*(int *)(param_1 + 100) + 0xa8) + param_1);
  *(bool *)(param_1 + 0xa4) = *(char *)(param_1 + 0xa4) == '\0';
  return;
}


/* ---- disassembly ----
ram:00078d0a  add -0x8,sp
ram:00078d0c  st.w lp,0x4[sp]
ram:00078d10  st.w r29,0x0[sp]
ram:00078d14  mov r6,r29
ram:00078d16  mov r29,r6
ram:00078d18  jarl 0x00070ee4,lp
ram:00078d1c  cmp r0,r10
ram:00078d1e  bne 0x00078d56
ram:00078d20  ld.bu 0x38[r29],r17
ram:00078d24  cmp r0,r17
ram:00078d26  be 0x00078d34
ram:00078d28  st.b r0,0x38[r29]
ram:00078d2c  movea 0x68,r29,r6
ram:00078d30  jarl 0x0007c310,lp
ram:00078d34  LAB_ram_00078d34: ld.bu 0xa4[r29],r16
ram:00078d38  cmp r0,r16
ram:00078d3a  be 0x00078d40
ram:00078d3c  mov 0x2,r10
ram:00078d3e  br 0x00078d42
ram:00078d40  LAB_ram_00078d40: mov 0x0,r10
ram:00078d42  LAB_ram_00078d42: mov r29,r6
ram:00078d44  mov r10,r8
ram:00078d46  mov 0x1,r7
ram:00078d48  jarl 0x00075de4,lp
ram:00078d4c  mov r29,r6
ram:00078d4e  mov r10,r7
ram:00078d50  jarl 0x0007893c,lp
ram:00078d54  br 0x00078d76
ram:00078d56  LAB_ram_00078d56: mov 0x1,r15
ram:00078d58  st.b r15,0x38[r29]
ram:00078d5c  ld.bu 0xa4[r29],r14
ram:00078d60  cmp r0,r14
ram:00078d62  be 0x00078d76
ram:00078d64  mov r29,r6
ram:00078d66  mov 0x1,r7
ram:00078d68  mov 0x1,r8
ram:00078d6a  jarl 0x00075de4,lp
ram:00078d6e  mov r29,r6
ram:00078d70  mov r10,r7
ram:00078d72  jarl 0x0007893c,lp
ram:00078d76  LAB_ram_00078d76: ld.w 0x64[r29],r11
ram:00078d7a  addi 0xb0,r11,r11
ram:00078d7e  ld.h 0x0[r11],r12
ram:00078d82  mov r12,r13
ram:00078d84  add r29,r13
ram:00078d86  mov r13,r6
ram:00078d88  ld.w 0x4[r11],r11
ram:00078d8c  mov 0x78d94,lp
ram:00078d92  jmp [r11]
ram:00078d94  ld.w 0x64[r29],r11
ram:00078d98  addi 0xa8,r11,r11
ram:00078d9c  ld.h 0x0[r11],r17
ram:00078da0  mov r17,r10
ram:00078da2  add r29,r10
ram:00078da4  mov r10,r6
ram:00078da6  ld.w 0x4[r11],r16
ram:00078daa  mov 0x78db2,lp
ram:00078db0  jmp [r16]
ram:00078db2  ld.bu 0xa4[r29],r15
ram:00078db6  cmp r0,r15
ram:00078db8  setfe r10
ram:00078dbc  st.b r10,0xa4[r29]
ram:00078dc0  ld.w 0x4[sp],lp
ram:00078dc4  ld.w 0x0[sp],r29
ram:00078dc8  add 0x8,sp
ram:00078dca  jmp [lp]
*/
