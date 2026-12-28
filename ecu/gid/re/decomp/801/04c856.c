// FUN_ram_0004c856 @ ram:0004c856  (100 bytes)

void FUN_ram_0004c856(int param_1)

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
ram:0004c856  add -0xc,sp
ram:0004c858  st.w lp,0x8[sp]
ram:0004c85c  st.w r28,0x4[sp]
ram:0004c860  st.w r29,0x0[sp]
ram:0004c864  mov r6,r28
ram:0004c866  mov 0x0,r29
ram:0004c868  br 0x0004c89e
ram:0004c86a  LAB_ram_0004c86a: mov r29,r13
ram:0004c86c  shl 0x2,r13
ram:0004c86e  mov r13,r16
ram:0004c870  add r28,r16
ram:0004c872  ld.w 0x30[r16],r11
ram:0004c876  movea 0x30,r28,r15
ram:0004c87a  mov r15,r12
ram:0004c87c  add r12,r13
ram:0004c87e  ld.w 0x2c[r11],r11
ram:0004c882  ld.w 0x0[r13],r6
ram:0004c886  ld.h 0x28[r11],r10
ram:0004c88a  ld.w 0x2c[r11],r16
ram:0004c88e  mov 0x4c89a,lp
ram:0004c894  mov r10,r17
ram:0004c896  add r17,r6
ram:0004c898  jmp [r16]
ram:0004c89a  add 0x1,r29
ram:0004c89c  sxh r29
ram:0004c89e  LAB_ram_0004c89e: ld.hu 0x64[r28],r14
ram:0004c8a2  cmp r14,r29
ram:0004c8a4  blt 0x0004c86a
ram:0004c8a6  st.h r0,0x64[r28]
ram:0004c8aa  ld.w 0x4[sp],r28
ram:0004c8ae  ld.w 0x0[sp],r29
ram:0004c8b2  ld.w 0x8[sp],lp
ram:0004c8b6  add 0xc,sp
ram:0004c8b8  jmp [lp]
*/
