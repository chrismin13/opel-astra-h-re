// FUN_ram_0005d8fc @ ram:0005d8fc  (96 bytes)

void FUN_ram_0005d8fc(int param_1,char param_2)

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
  FUN_ram_0005d3f4();
  return;
}


/* ---- disassembly ----
ram:0005d8fc  ld.w 0x10[r6],r17
ram:0005d900  sxb r7
ram:0005d902  mov r7,r14
ram:0005d904  cmp 0x1,r17
ram:0005d906  bne 0x0005d90e
ram:0005d908  mov r0,r14
ram:0005d90a  sub r7,r14
ram:0005d90c  sxb r14
ram:0005d90e  LAB_ram_0005d90e: ld.bu 0xa[r6],r11
ram:0005d912  ld.h 0x2[r6],r10
ram:0005d916  mul r11,r14,r0
ram:0005d91a  ld.bu 0xc[r6],r17
ram:0005d91e  add r14,r10
ram:0005d920  st.h r10,0x2[r6]
ram:0005d924  cmp r0,r17
ram:0005d926  be 0x0005d956
ram:0005d928  ld.h 0x6[r6],r11
ram:0005d92c  sxh r10
ram:0005d92e  ld.h 0x4[r6],r12
ram:0005d932  cmp r11,r10
ram:0005d934  ble 0x0005d944
ram:0005d936  sub r11,r10
ram:0005d938  add r12,r10
ram:0005d93a  addi -0x1,r10,r14
ram:0005d93e  st.h r14,0x2[r6]
ram:0005d942  br 0x0005d95a
ram:0005d944  LAB_ram_0005d944: cmp r12,r10
ram:0005d946  bge 0x0005d95a
ram:0005d948  add r11,r10
ram:0005d94a  addi 0x1,r10,r11
ram:0005d94e  sub r12,r11
ram:0005d950  st.h r11,0x2[r6]
ram:0005d954  br 0x0005d95a
ram:0005d956  LAB_ram_0005d956: jr 0x0005d3f4
ram:0005d95a  LAB_ram_0005d95a: jmp [lp]
*/
