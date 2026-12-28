// FUN_ram_0006780a @ ram:0006780a  (100 bytes)

void FUN_ram_0006780a(int param_1)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 100);
      iVar2 = (int)(short)((short)iVar2 + 1)) {
    iVar1 = *(int *)(*(int *)(iVar2 * 4 + param_1 + 0x30) + 0x2c);
    (**(code **)(iVar1 + 0x2c))
              (*(int *)(iVar2 * 4 + param_1 + 0x30) + (int)*(short *)(iVar1 + 0x28));
  }
  *(undefined2 *)(param_1 + 100) = 0;
  return;
}


/* ---- disassembly ----
ram:0006780a  add -0xc,sp
ram:0006780c  st.w lp,0x8[sp]
ram:00067810  st.w r28,0x4[sp]
ram:00067814  st.w r29,0x0[sp]
ram:00067818  mov r6,r28
ram:0006781a  mov 0x0,r29
ram:0006781c  br 0x00067852
ram:0006781e  LAB_ram_0006781e: mov r29,r13
ram:00067820  shl 0x2,r13
ram:00067822  mov r13,r16
ram:00067824  add r28,r16
ram:00067826  ld.w 0x30[r16],r11
ram:0006782a  movea 0x30,r28,r15
ram:0006782e  mov r15,r12
ram:00067830  add r12,r13
ram:00067832  ld.w 0x2c[r11],r11
ram:00067836  ld.w 0x0[r13],r6
ram:0006783a  ld.h 0x28[r11],r10
ram:0006783e  ld.w 0x2c[r11],r16
ram:00067842  mov 0x6784e,lp
ram:00067848  mov r10,r17
ram:0006784a  add r17,r6
ram:0006784c  jmp [r16]
ram:0006784e  add 0x1,r29
ram:00067850  sxh r29
ram:00067852  LAB_ram_00067852: ld.hu 0x64[r28],r14
ram:00067856  cmp r14,r29
ram:00067858  blt 0x0006781e
ram:0006785a  st.h r0,0x64[r28]
ram:0006785e  ld.w 0x4[sp],r28
ram:00067862  ld.w 0x0[sp],r29
ram:00067866  ld.w 0x8[sp],lp
ram:0006786a  add 0xc,sp
ram:0006786c  jmp [lp]
*/
