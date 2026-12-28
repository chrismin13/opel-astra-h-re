// FUN_ram_000607c4 @ ram:000607c4  (110 bytes)

void FUN_ram_000607c4(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 100);
      iVar2 = (int)(short)((short)iVar2 + 1)) {
    if (param_2 == *(int *)(iVar2 * 4 + param_1 + 0x30)) {
      iVar1 = iVar2 * 4 + param_1 + 0x30;
      FUN_ram_00060780(iVar1,iVar1 + 4,(((uint)*(ushort *)(param_1 + 100) - iVar2) + -1) * 4);
      *(short *)(param_1 + 100) = *(short *)(param_1 + 100) + -1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:000607c4  add -0x10,sp
ram:000607c6  st.w lp,0xc[sp]
ram:000607ca  st.w r27,0x8[sp]
ram:000607ce  st.w r28,0x4[sp]
ram:000607d2  st.w r29,0x0[sp]
ram:000607d6  mov r6,r28
ram:000607d8  mov r7,r27
ram:000607da  mov 0x0,r29
ram:000607dc  br 0x00060814
ram:000607de  LAB_ram_000607de: mov r29,r10
ram:000607e0  shl 0x2,r10
ram:000607e2  mov r10,r16
ram:000607e4  add r28,r16
ram:000607e6  ld.w 0x30[r16],r14
ram:000607ea  cmp r14,r27
ram:000607ec  bne 0x00060810
ram:000607ee  movea 0x30,r28,r13
ram:000607f2  add r13,r10
ram:000607f4  mov r10,r6
ram:000607f6  addi 0x4,r10,r7
ram:000607fa  sub r29,r12
ram:000607fc  addi -0x1,r12,r8
ram:00060800  shl 0x2,r8
ram:00060802  jarl 0x00060780,lp
ram:00060806  ld.hu 0x64[r28],r14
ram:0006080a  add -0x1,r14
ram:0006080c  st.h r14,0x64[r28]
ram:00060810  LAB_ram_00060810: add 0x1,r29
ram:00060812  sxh r29
ram:00060814  LAB_ram_00060814: ld.hu 0x64[r28],r12
ram:00060818  cmp r12,r29
ram:0006081a  blt 0x000607de
ram:0006081c  ld.w 0x8[sp],r27
ram:00060820  ld.w 0x4[sp],r28
ram:00060824  ld.w 0x0[sp],r29
ram:00060828  ld.w 0xc[sp],lp
ram:0006082c  addi 0x10,sp,sp
ram:00060830  jmp [lp]
*/
