// FUN_ram_000607f8 @ ram:000607f8  (100 bytes)

void FUN_ram_000607f8(int param_1)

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
ram:000607f8  add -0xc,sp
ram:000607fa  st.w lp,0x8[sp]
ram:000607fe  st.w r28,0x4[sp]
ram:00060802  st.w r29,0x0[sp]
ram:00060806  mov r6,r28
ram:00060808  mov 0x0,r29
ram:0006080a  br 0x00060840
ram:0006080c  LAB_ram_0006080c: mov r29,r13
ram:0006080e  shl 0x2,r13
ram:00060810  mov r13,r16
ram:00060812  add r28,r16
ram:00060814  ld.w 0x30[r16],r11
ram:00060818  movea 0x30,r28,r15
ram:0006081c  mov r15,r12
ram:0006081e  add r12,r13
ram:00060820  ld.w 0x2c[r11],r11
ram:00060824  ld.w 0x0[r13],r6
ram:00060828  ld.h 0x28[r11],r10
ram:0006082c  ld.w 0x2c[r11],r16
ram:00060830  mov 0x6083c,lp
ram:00060836  mov r10,r17
ram:00060838  add r17,r6
ram:0006083a  jmp [r16]
ram:0006083c  add 0x1,r29
ram:0006083e  sxh r29
ram:00060840  LAB_ram_00060840: ld.hu 0x64[r28],r14
ram:00060844  cmp r14,r29
ram:00060846  blt 0x0006080c
ram:00060848  st.h r0,0x64[r28]
ram:0006084c  ld.w 0x4[sp],r28
ram:00060850  ld.w 0x0[sp],r29
ram:00060854  ld.w 0x8[sp],lp
ram:00060858  add 0xc,sp
ram:0006085a  jmp [lp]
*/
