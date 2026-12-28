// CScaleData_Step @ ram:0005b77a  (96 bytes)

/* value + steps x step size, optional wrap around */

void CScaleData_Step(int param_1,char param_2)

{
  short sVar1;
  short sVar2;
  short sVar3;
  
  if (*(int *)(param_1 + 0x10) == 1) {
    param_2 = -param_2;
  }
  sVar3 = *(short *)(param_1 + 2) + (short)param_2 * (ushort)*(byte *)(param_1 + 10);
  *(short *)(param_1 + 2) = sVar3;
  if (*(char *)(param_1 + 0xc) != '\0') {
    sVar1 = *(short *)(param_1 + 6);
    sVar2 = *(short *)(param_1 + 4);
    if (sVar1 < sVar3) {
      *(short *)(param_1 + 2) = (sVar3 - sVar1) + sVar2 + -1;
    }
    else if (sVar3 < sVar2) {
      *(short *)(param_1 + 2) = (sVar3 + sVar1 + 1) - sVar2;
    }
    return;
  }
  CScaleData_Clamp();
  return;
}


/* ---- disassembly ----
ram:0005b77a  ld.w 0x10[r6],r17
ram:0005b77e  sxb r7
ram:0005b780  mov r7,r14
ram:0005b782  cmp 0x1,r17
ram:0005b784  bne 0x0005b78c
ram:0005b786  mov r0,r14
ram:0005b788  sub r7,r14
ram:0005b78a  sxb r14
ram:0005b78c  LAB_ram_0005b78c: ld.bu 0xa[r6],r11
ram:0005b790  ld.h 0x2[r6],r10
ram:0005b794  mul r11,r14,r0
ram:0005b798  ld.bu 0xc[r6],r17
ram:0005b79c  add r14,r10
ram:0005b79e  st.h r10,0x2[r6]
ram:0005b7a2  cmp r0,r17
ram:0005b7a4  be 0x0005b7d4
ram:0005b7a6  ld.h 0x6[r6],r11
ram:0005b7aa  sxh r10
ram:0005b7ac  ld.h 0x4[r6],r12
ram:0005b7b0  cmp r11,r10
ram:0005b7b2  ble 0x0005b7c2
ram:0005b7b4  sub r11,r10
ram:0005b7b6  add r12,r10
ram:0005b7b8  addi -0x1,r10,r14
ram:0005b7bc  st.h r14,0x2[r6]
ram:0005b7c0  br 0x0005b7d8
ram:0005b7c2  LAB_ram_0005b7c2: cmp r12,r10
ram:0005b7c4  bge 0x0005b7d8
ram:0005b7c6  add r11,r10
ram:0005b7c8  addi 0x1,r10,r11
ram:0005b7cc  sub r12,r11
ram:0005b7ce  st.h r11,0x2[r6]
ram:0005b7d2  br 0x0005b7d8
ram:0005b7d4  LAB_ram_0005b7d4: jr 0x0005b272
ram:0005b7d8  LAB_ram_0005b7d8: jmp [lp]
*/
