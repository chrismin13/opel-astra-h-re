// CScaleData_Step @ ram:0005b658  (96 bytes)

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
ram:0005b658  ld.w 0x10[r6],r17
ram:0005b65c  sxb r7
ram:0005b65e  mov r7,r14
ram:0005b660  cmp 0x1,r17
ram:0005b662  bne 0x0005b66a
ram:0005b664  mov r0,r14
ram:0005b666  sub r7,r14
ram:0005b668  sxb r14
ram:0005b66a  LAB_ram_0005b66a: ld.bu 0xa[r6],r11
ram:0005b66e  ld.h 0x2[r6],r10
ram:0005b672  mul r11,r14,r0
ram:0005b676  ld.bu 0xc[r6],r17
ram:0005b67a  add r14,r10
ram:0005b67c  st.h r10,0x2[r6]
ram:0005b680  cmp r0,r17
ram:0005b682  be 0x0005b6b2
ram:0005b684  ld.h 0x6[r6],r11
ram:0005b688  sxh r10
ram:0005b68a  ld.h 0x4[r6],r12
ram:0005b68e  cmp r11,r10
ram:0005b690  ble 0x0005b6a0
ram:0005b692  sub r11,r10
ram:0005b694  add r12,r10
ram:0005b696  addi -0x1,r10,r14
ram:0005b69a  st.h r14,0x2[r6]
ram:0005b69e  br 0x0005b6b6
ram:0005b6a0  LAB_ram_0005b6a0: cmp r12,r10
ram:0005b6a2  bge 0x0005b6b6
ram:0005b6a4  add r11,r10
ram:0005b6a6  addi 0x1,r10,r11
ram:0005b6aa  sub r12,r11
ram:0005b6ac  st.h r11,0x2[r6]
ram:0005b6b0  br 0x0005b6b6
ram:0005b6b2  LAB_ram_0005b6b2: jr 0x0005b150
ram:0005b6b6  LAB_ram_0005b6b6: jmp [lp]
*/
