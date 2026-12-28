// FUN_ram_00078868 @ ram:00078868  (194 bytes)

void FUN_ram_00078868(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_ram_00070e28(param_1);
  if (iVar1 == 0) {
    if (*(char *)(param_1 + 0x38) != '\0') {
      *(undefined1 *)(param_1 + 0x38) = 0;
      FUN_ram_0007be6e(param_1 + 0x68);
    }
    if (*(char *)(param_1 + 0xa4) == '\0') {
      uVar2 = 0;
    }
    else {
      uVar2 = 2;
    }
    uVar2 = FUN_ram_00075942(param_1,1,uVar2);
    FUN_ram_0007849a(param_1,uVar2);
  }
  else {
    *(undefined1 *)(param_1 + 0x38) = 1;
    if (*(char *)(param_1 + 0xa4) != '\0') {
      uVar2 = FUN_ram_00075942(param_1,1,1);
      FUN_ram_0007849a(param_1,uVar2);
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
ram:00078868  add -0x8,sp
ram:0007886a  st.w lp,0x4[sp]
ram:0007886e  st.w r29,0x0[sp]
ram:00078872  mov r6,r29
ram:00078874  mov r29,r6
ram:00078876  jarl 0x00070e28,lp
ram:0007887a  cmp r0,r10
ram:0007887c  bne 0x000788b4
ram:0007887e  ld.bu 0x38[r29],r17
ram:00078882  cmp r0,r17
ram:00078884  be 0x00078892
ram:00078886  st.b r0,0x38[r29]
ram:0007888a  movea 0x68,r29,r6
ram:0007888e  jarl 0x0007be6e,lp
ram:00078892  LAB_ram_00078892: ld.bu 0xa4[r29],r16
ram:00078896  cmp r0,r16
ram:00078898  be 0x0007889e
ram:0007889a  mov 0x2,r10
ram:0007889c  br 0x000788a0
ram:0007889e  LAB_ram_0007889e: mov 0x0,r10
ram:000788a0  LAB_ram_000788a0: mov r29,r6
ram:000788a2  mov r10,r8
ram:000788a4  mov 0x1,r7
ram:000788a6  jarl 0x00075942,lp
ram:000788aa  mov r29,r6
ram:000788ac  mov r10,r7
ram:000788ae  jarl 0x0007849a,lp
ram:000788b2  br 0x000788d4
ram:000788b4  LAB_ram_000788b4: mov 0x1,r15
ram:000788b6  st.b r15,0x38[r29]
ram:000788ba  ld.bu 0xa4[r29],r14
ram:000788be  cmp r0,r14
ram:000788c0  be 0x000788d4
ram:000788c2  mov r29,r6
ram:000788c4  mov 0x1,r7
ram:000788c6  mov 0x1,r8
ram:000788c8  jarl 0x00075942,lp
ram:000788cc  mov r29,r6
ram:000788ce  mov r10,r7
ram:000788d0  jarl 0x0007849a,lp
ram:000788d4  LAB_ram_000788d4: ld.w 0x64[r29],r11
ram:000788d8  addi 0xb0,r11,r11
ram:000788dc  ld.h 0x0[r11],r12
ram:000788e0  mov r12,r13
ram:000788e2  add r29,r13
ram:000788e4  mov r13,r6
ram:000788e6  ld.w 0x4[r11],r11
ram:000788ea  mov 0x788f2,lp
ram:000788f0  jmp [r11]
ram:000788f2  ld.w 0x64[r29],r11
ram:000788f6  addi 0xa8,r11,r11
ram:000788fa  ld.h 0x0[r11],r17
ram:000788fe  mov r17,r10
ram:00078900  add r29,r10
ram:00078902  mov r10,r6
ram:00078904  ld.w 0x4[r11],r16
ram:00078908  mov 0x78910,lp
ram:0007890e  jmp [r16]
ram:00078910  ld.bu 0xa4[r29],r15
ram:00078914  cmp r0,r15
ram:00078916  setfe r10
ram:0007891a  st.b r10,0xa4[r29]
ram:0007891e  ld.w 0x4[sp],lp
ram:00078922  ld.w 0x0[sp],r29
ram:00078926  add 0x8,sp
ram:00078928  jmp [lp]
*/
