// FUN_ram_00039538 @ ram:00039538  (142 bytes)

int FUN_ram_00039538(int param_1,short *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  
  if ((*(ushort *)(param_1 + 0x18) < *(ushort *)(param_1 + 0x14)) &&
     (*(short *)(param_1 + 0x1a) != 0)) {
    if (param_2 != (short *)0x0) {
      iVar2 = 0x33 - (uint)*(ushort *)(param_1 + 0x1c);
      bVar1 = iVar2 <= (int)(uint)*(ushort *)(param_1 + 0x1a);
      *param_2 = (short)iVar2 * (ushort)bVar1 + *(ushort *)(param_1 + 0x1a) * (ushort)!bVar1;
    }
    iVar2 = *(int *)((uint)*(ushort *)(param_1 + 0x18) * 4 + param_1) +
            (uint)*(ushort *)(param_1 + 0x1c) * 2;
    *(short *)(param_1 + 0x18) = *(short *)(param_1 + 0x18) + 1;
    iVar3 = 0x33 - (uint)*(ushort *)(param_1 + 0x1c);
    bVar1 = iVar3 <= (int)(uint)*(ushort *)(param_1 + 0x1a);
    *(ushort *)(param_1 + 0x1a) =
         *(short *)(param_1 + 0x1a) -
         ((short)iVar3 * (ushort)bVar1 + *(ushort *)(param_1 + 0x1a) * (ushort)!bVar1);
    *(undefined2 *)(param_1 + 0x1c) = 0;
  }
  else {
    iVar2 = 0;
  }
  return iVar2;
}


/* ---- disassembly ----
ram:00039538  ld.hu 0x18[r6],r17
ram:0003953c  ld.hu 0x14[r6],r16
ram:00039540  cmp r16,r17
ram:00039542  bnc 0x000395c0
ram:00039544  ld.hu 0x1a[r6],r15
ram:00039548  cmp r0,r15
ram:0003954a  bnh 0x000395c0
ram:0003954c  cmp r0,r7
ram:0003954e  be 0x0003956e
ram:00039550  ld.hu 0x1c[r6],r14
ram:00039554  movea 0x33,r0,r12
ram:00039558  mov r12,r13
ram:0003955a  sub r14,r13
ram:0003955c  ld.hu 0x1a[r6],r11
ram:00039560  cmp r13,r11
ram:00039562  cmovge r13,r11,r10
ram:00039566  mov r10,r17
ram:00039568  zxh r17
ram:0003956a  st.h r17,0x0[r7]
ram:0003956e  LAB_ram_0003956e: ld.hu 0x18[r6],r14
ram:00039572  mov r14,r15
ram:00039574  shl 0x2,r15
ram:00039576  mov r15,r16
ram:00039578  mov r16,r13
ram:0003957a  add r6,r13
ram:0003957c  ld.w 0x0[r13],r10
ram:00039580  mov r10,r9
ram:00039582  ld.hu 0x1c[r6],r10
ram:00039586  mov r10,r11
ram:00039588  shl 0x1,r11
ram:0003958a  mov r11,r12
ram:0003958c  add r12,r9
ram:0003958e  ld.hu 0x18[r6],r17
ram:00039592  add 0x1,r17
ram:00039594  st.h r17,0x18[r6]
ram:00039598  ld.hu 0x1c[r6],r16
ram:0003959c  movea 0x33,r0,r14
ram:000395a0  mov r14,r15
ram:000395a2  sub r16,r15
ram:000395a4  ld.hu 0x1a[r6],r13
ram:000395a8  cmp r15,r13
ram:000395aa  cmovge r15,r13,r12
ram:000395ae  ld.hu 0x1a[r6],r11
ram:000395b2  sub r12,r11
ram:000395b4  st.h r11,0x1a[r6]
ram:000395b8  st.h r0,0x1c[r6]
ram:000395bc  mov r9,r11
ram:000395be  br 0x000395c2
ram:000395c0  LAB_ram_000395c0: mov 0x0,r11
ram:000395c2  LAB_ram_000395c2: mov r11,r10
ram:000395c4  jmp [lp]
*/
