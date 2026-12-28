// FUN_ram_0005d8c2 @ ram:0005d8c2  (96 bytes)

void FUN_ram_0005d8c2(int param_1,char param_2)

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
  FUN_ram_0005d3ba();
  return;
}


/* ---- disassembly ----
ram:0005d8c2  ld.w 0x10[r6],r17
ram:0005d8c6  sxb r7
ram:0005d8c8  mov r7,r14
ram:0005d8ca  cmp 0x1,r17
ram:0005d8cc  bne 0x0005d8d4
ram:0005d8ce  mov r0,r14
ram:0005d8d0  sub r7,r14
ram:0005d8d2  sxb r14
ram:0005d8d4  LAB_ram_0005d8d4: ld.bu 0xa[r6],r11
ram:0005d8d8  ld.h 0x2[r6],r10
ram:0005d8dc  mul r11,r14,r0
ram:0005d8e0  ld.bu 0xc[r6],r17
ram:0005d8e4  add r14,r10
ram:0005d8e6  st.h r10,0x2[r6]
ram:0005d8ea  cmp r0,r17
ram:0005d8ec  be 0x0005d91c
ram:0005d8ee  ld.h 0x6[r6],r11
ram:0005d8f2  sxh r10
ram:0005d8f4  ld.h 0x4[r6],r12
ram:0005d8f8  cmp r11,r10
ram:0005d8fa  ble 0x0005d90a
ram:0005d8fc  sub r11,r10
ram:0005d8fe  add r12,r10
ram:0005d900  addi -0x1,r10,r14
ram:0005d904  st.h r14,0x2[r6]
ram:0005d908  br 0x0005d920
ram:0005d90a  LAB_ram_0005d90a: cmp r12,r10
ram:0005d90c  bge 0x0005d920
ram:0005d90e  add r11,r10
ram:0005d910  addi 0x1,r10,r11
ram:0005d914  sub r12,r11
ram:0005d916  st.h r11,0x2[r6]
ram:0005d91a  br 0x0005d920
ram:0005d91c  LAB_ram_0005d91c: jr 0x0005d3ba
ram:0005d920  LAB_ram_0005d920: jmp [lp]
*/
