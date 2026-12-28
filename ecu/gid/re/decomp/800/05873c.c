// FUN_ram_0005873c @ ram:0005873c  (100 bytes)

void FUN_ram_0005873c(int param_1)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 0xf8);
      iVar2 = (int)(short)((short)iVar2 + 1)) {
    iVar1 = *(int *)(*(int *)(iVar2 * 4 + param_1 + 0x30) + 0x2c);
    (**(code **)(iVar1 + 0x2c))
              (*(int *)(iVar2 * 4 + param_1 + 0x30) + (int)*(short *)(iVar1 + 0x28));
  }
  *(undefined2 *)(param_1 + 0xf8) = 0;
  return;
}


/* ---- disassembly ----
ram:0005873c  add -0xc,sp
ram:0005873e  st.w lp,0x8[sp]
ram:00058742  st.w r28,0x4[sp]
ram:00058746  st.w r29,0x0[sp]
ram:0005874a  mov r6,r28
ram:0005874c  mov 0x0,r29
ram:0005874e  br 0x00058784
ram:00058750  LAB_ram_00058750: mov r29,r13
ram:00058752  shl 0x2,r13
ram:00058754  mov r13,r16
ram:00058756  add r28,r16
ram:00058758  ld.w 0x30[r16],r11
ram:0005875c  movea 0x30,r28,r15
ram:00058760  mov r15,r12
ram:00058762  add r12,r13
ram:00058764  ld.w 0x2c[r11],r11
ram:00058768  ld.w 0x0[r13],r6
ram:0005876c  ld.h 0x28[r11],r10
ram:00058770  ld.w 0x2c[r11],r16
ram:00058774  mov 0x58780,lp
ram:0005877a  mov r10,r17
ram:0005877c  add r17,r6
ram:0005877e  jmp [r16]
ram:00058780  add 0x1,r29
ram:00058782  sxh r29
ram:00058784  LAB_ram_00058784: ld.hu 0xf8[r28],r14
ram:00058788  cmp r14,r29
ram:0005878a  blt 0x00058750
ram:0005878c  st.h r0,0xf8[r28]
ram:00058790  ld.w 0x4[sp],r28
ram:00058794  ld.w 0x0[sp],r29
ram:00058798  ld.w 0x8[sp],lp
ram:0005879c  add 0xc,sp
ram:0005879e  jmp [lp]
*/
