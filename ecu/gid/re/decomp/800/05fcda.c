// FUN_ram_0005fcda @ ram:0005fcda  (100 bytes)

void FUN_ram_0005fcda(int param_1)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 0x34);
      iVar2 = (int)(short)((short)iVar2 + 1)) {
    iVar1 = *(int *)(*(int *)(iVar2 * 4 + param_1 + 0x30) + 0x2c);
    (**(code **)(iVar1 + 0x2c))
              (*(int *)(iVar2 * 4 + param_1 + 0x30) + (int)*(short *)(iVar1 + 0x28));
  }
  *(undefined2 *)(param_1 + 0x34) = 0;
  return;
}


/* ---- disassembly ----
ram:0005fcda  add -0xc,sp
ram:0005fcdc  st.w lp,0x8[sp]
ram:0005fce0  st.w r28,0x4[sp]
ram:0005fce4  st.w r29,0x0[sp]
ram:0005fce8  mov r6,r28
ram:0005fcea  mov 0x0,r29
ram:0005fcec  br 0x0005fd22
ram:0005fcee  LAB_ram_0005fcee: mov r29,r13
ram:0005fcf0  shl 0x2,r13
ram:0005fcf2  mov r13,r16
ram:0005fcf4  add r28,r16
ram:0005fcf6  ld.w 0x30[r16],r11
ram:0005fcfa  movea 0x30,r28,r15
ram:0005fcfe  mov r15,r12
ram:0005fd00  add r12,r13
ram:0005fd02  ld.w 0x2c[r11],r11
ram:0005fd06  ld.w 0x0[r13],r6
ram:0005fd0a  ld.h 0x28[r11],r10
ram:0005fd0e  ld.w 0x2c[r11],r16
ram:0005fd12  mov 0x5fd1e,lp
ram:0005fd18  mov r10,r17
ram:0005fd1a  add r17,r6
ram:0005fd1c  jmp [r16]
ram:0005fd1e  add 0x1,r29
ram:0005fd20  sxh r29
ram:0005fd22  LAB_ram_0005fd22: ld.hu 0x34[r28],r14
ram:0005fd26  cmp r14,r29
ram:0005fd28  blt 0x0005fcee
ram:0005fd2a  st.h r0,0x34[r28]
ram:0005fd2e  ld.w 0x4[sp],r28
ram:0005fd32  ld.w 0x0[sp],r29
ram:0005fd36  ld.w 0x8[sp],lp
ram:0005fd3a  add 0xc,sp
ram:0005fd3c  jmp [lp]
*/
