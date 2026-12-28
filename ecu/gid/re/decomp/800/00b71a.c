// FUN_ram_0000b71a @ ram:0000b71a  (376 bytes)

void FUN_ram_0000b71a(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  short sVar4;
  uint uVar5;
  
  sVar4 = (short)param_1;
  uVar5 = (uint)*(ushort *)(&DAT_ram_000c1370 + sVar4 * 0x98);
  do {
    uVar1 = uVar5;
    uVar5 = uVar1 - 1;
    if ((int)uVar5 < (int)(uint)*(ushort *)(&DAT_ram_000c1368 + sVar4 * 0x98)) {
      (&DAT_ram_01003054)[(param_2 - (uint)(byte)(&DAT_ram_000c1348)[sVar4 * 0x98]) + param_1 * 2] =
           0xffff;
      return;
    }
  } while ((&DAT_ram_01045936)[uVar1] == '\0');
  uVar2 = FUN_ram_0000a264();
  __disable_irq();
  if (0 < *(int *)(&DAT_ram_01044e80 + param_1 * 4)) {
    *(int *)(&DAT_ram_01044e80 + param_1 * 4) = *(int *)(&DAT_ram_01044e80 + param_1 * 4) + -1;
  }
  (&DAT_ram_01045936)[uVar1] = 0;
  (&DAT_ram_01003054)[(param_2 - (uint)(byte)(&DAT_ram_000c1348)[sVar4 * 0x98]) + param_1 * 2] =
       uVar5;
  if ((uVar2 & 0x20) == 0) {
    __enable_irq();
  }
  iVar3 = FUN_ram_0000b192(param_1,param_2,uVar5);
  if (iVar3 == 3) {
    (*(code *)(&PTR_FUN_ram_00011094_ram_000c13d8)[sVar4 * 0x26])(uVar5 & 0xffff);
  }
  return;
}


/* ---- disassembly ----
ram:0000b71a  add -0x10,sp
ram:0000b71c  st.w lp,0xc[sp]
ram:0000b720  st.w r27,0x8[sp]
ram:0000b724  st.w r28,0x4[sp]
ram:0000b728  st.w r29,0x0[sp]
ram:0000b72c  mov r6,r29
ram:0000b72e  mov r7,r27
ram:0000b730  mov r29,r17
ram:0000b732  sxh r17
ram:0000b734  mulhi 0x98,r17,r16
ram:0000b738  mov 0xc1348,r14
ram:0000b73e  mov r16,r15
ram:0000b740  add r14,r15
ram:0000b742  ld.hu 0x28[r15],r13
ram:0000b746  addi -0x1,r13,r28
ram:0000b74a  br 0x0000b826
ram:0000b74c  LAB_ram_0000b74c: mov 0x1045937,r11
ram:0000b752  mov r28,r12
ram:0000b754  add r11,r12
ram:0000b756  ld.bu 0x0[r12],r10
ram:0000b75a  cmp r0,r10
ram:0000b75c  be 0x0000b824
ram:0000b75e  jarl 0x0000a264,lp
ram:0000b762  mov r10,r9
ram:0000b764  di
ram:0000b768  mov r29,r16
ram:0000b76a  shl 0x2,r16
ram:0000b76c  mov r16,r17
ram:0000b76e  mov 0x1044e80,r14
ram:0000b774  mov r17,r15
ram:0000b776  add r14,r15
ram:0000b778  ld.w 0x0[r15],r13
ram:0000b77c  cmp r0,r13
ram:0000b77e  ble 0x0000b79a
ram:0000b780  mov r29,r11
ram:0000b782  shl 0x2,r11
ram:0000b784  mov r11,r12
ram:0000b786  mov 0x1044e80,r17
ram:0000b78c  mov r12,r10
ram:0000b78e  add r17,r10
ram:0000b790  ld.w 0x0[r10],r16
ram:0000b794  add -0x1,r16
ram:0000b796  st.w r16,0x0[r10]
ram:0000b79a  LAB_ram_0000b79a: mov 0x1045937,r14
ram:0000b7a0  mov r28,r15
ram:0000b7a2  add r14,r15
ram:0000b7a4  st.b r0,0x0[r15]
ram:0000b7a8  mov r29,r12
ram:0000b7aa  shl 0x1,r12
ram:0000b7ac  mov r12,r13
ram:0000b7ae  mov r29,r11
ram:0000b7b0  sxh r11
ram:0000b7b2  mulhi 0x98,r11,r10
ram:0000b7b6  mov 0xc1348,r16
ram:0000b7bc  mov r10,r17
ram:0000b7be  add r16,r17
ram:0000b7c0  ld.bu 0x0[r17],r15
ram:0000b7c4  mov r27,r14
ram:0000b7c6  sub r15,r14
ram:0000b7c8  mov r14,r12
ram:0000b7ca  add r13,r12
ram:0000b7cc  mov r12,r10
ram:0000b7ce  shl 0x2,r10
ram:0000b7d0  mov r10,r11
ram:0000b7d2  mov 0x1003054,r16
ram:0000b7d8  mov r11,r17
ram:0000b7da  add r16,r17
ram:0000b7dc  st.w r28,0x0[r17]
ram:0000b7e0  andi 0x20,r9,r15
ram:0000b7e4  cmp r0,r15
ram:0000b7e6  bne 0x0000b7ec
ram:0000b7e8  ei
ram:0000b7ec  LAB_ram_0000b7ec: mov r29,r6
ram:0000b7ee  mov r27,r7
ram:0000b7f0  mov r28,r8
ram:0000b7f2  jarl 0x0000b192,lp
ram:0000b7f6  mov r10,r14
ram:0000b7f8  cmp 0x3,r14
ram:0000b7fa  be 0x0000b7fe
ram:0000b7fc  br 0x0000b87c
ram:0000b7fe  LAB_ram_0000b7fe: mov r29,r10
ram:0000b800  sxh r10
ram:0000b802  mulhi 0x98,r10,r10
ram:0000b806  mov 0xc1348,r11
ram:0000b80c  add r11,r10
ram:0000b80e  mov r28,r13
ram:0000b810  zxh r13
ram:0000b812  mov r13,r12
ram:0000b814  mov r12,r6
ram:0000b816  ld.w 0x90[r10],r11
ram:0000b81a  mov 0xb822,lp
ram:0000b820  jmp [r11]
ram:0000b822  br 0x0000b87c
ram:0000b824  LAB_ram_0000b824: add -0x1,r28
ram:0000b826  LAB_ram_0000b826: mov r29,r10
ram:0000b828  sxh r10
ram:0000b82a  mulhi 0x98,r10,r17
ram:0000b82e  mov 0xc1348,r15
ram:0000b834  mov r17,r16
ram:0000b836  add r15,r16
ram:0000b838  ld.hu 0x20[r16],r14
ram:0000b83c  cmp r14,r28
ram:0000b83e  bge 0x0000b74c
ram:0000b840  mov r29,r12
ram:0000b842  shl 0x1,r12
ram:0000b844  mov r12,r13
ram:0000b846  mov r29,r11
ram:0000b848  sxh r11
ram:0000b84a  mulhi 0x98,r11,r10
ram:0000b84e  mov 0xc1348,r16
ram:0000b854  mov r10,r17
ram:0000b856  add r16,r17
ram:0000b858  ld.bu 0x0[r17],r15
ram:0000b85c  mov r27,r14
ram:0000b85e  sub r15,r14
ram:0000b860  mov r14,r12
ram:0000b862  add r13,r12
ram:0000b864  mov r12,r10
ram:0000b866  shl 0x2,r10
ram:0000b868  mov r10,r11
ram:0000b86a  mov 0x1003054,r16
ram:0000b870  mov r11,r17
ram:0000b872  add r16,r17
ram:0000b874  ori 0xffff,r0,r15
ram:0000b878  st.w r15,0x0[r17]
ram:0000b87c  LAB_ram_0000b87c: ld.w 0xc[sp],lp
ram:0000b880  ld.w 0x0[sp],r29
ram:0000b884  ld.w 0x4[sp],r28
ram:0000b888  ld.w 0x8[sp],r27
ram:0000b88c  addi 0x10,sp,sp
ram:0000b890  jmp [lp]
*/
