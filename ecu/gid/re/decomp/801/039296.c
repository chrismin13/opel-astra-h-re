// FUN_ram_00039296 @ ram:00039296  (142 bytes)

int FUN_ram_00039296(int param_1,short *param_2)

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
ram:00039296  ld.hu 0x18[r6],r17
ram:0003929a  ld.hu 0x14[r6],r16
ram:0003929e  cmp r16,r17
ram:000392a0  bnc 0x0003931e
ram:000392a2  ld.hu 0x1a[r6],r15
ram:000392a6  cmp r0,r15
ram:000392a8  bnh 0x0003931e
ram:000392aa  cmp r0,r7
ram:000392ac  be 0x000392cc
ram:000392ae  ld.hu 0x1c[r6],r14
ram:000392b2  movea 0x33,r0,r12
ram:000392b6  mov r12,r13
ram:000392b8  sub r14,r13
ram:000392ba  ld.hu 0x1a[r6],r11
ram:000392be  cmp r13,r11
ram:000392c0  cmovge r13,r11,r10
ram:000392c4  mov r10,r17
ram:000392c6  zxh r17
ram:000392c8  st.h r17,0x0[r7]
ram:000392cc  LAB_ram_000392cc: ld.hu 0x18[r6],r14
ram:000392d0  mov r14,r15
ram:000392d2  shl 0x2,r15
ram:000392d4  mov r15,r16
ram:000392d6  mov r16,r13
ram:000392d8  add r6,r13
ram:000392da  ld.w 0x0[r13],r10
ram:000392de  mov r10,r9
ram:000392e0  ld.hu 0x1c[r6],r10
ram:000392e4  mov r10,r11
ram:000392e6  shl 0x1,r11
ram:000392e8  mov r11,r12
ram:000392ea  add r12,r9
ram:000392ec  ld.hu 0x18[r6],r17
ram:000392f0  add 0x1,r17
ram:000392f2  st.h r17,0x18[r6]
ram:000392f6  ld.hu 0x1c[r6],r16
ram:000392fa  movea 0x33,r0,r14
ram:000392fe  mov r14,r15
ram:00039300  sub r16,r15
ram:00039302  ld.hu 0x1a[r6],r13
ram:00039306  cmp r15,r13
ram:00039308  cmovge r15,r13,r12
ram:0003930c  ld.hu 0x1a[r6],r11
ram:00039310  sub r12,r11
ram:00039312  st.h r11,0x1a[r6]
ram:00039316  st.h r0,0x1c[r6]
ram:0003931a  mov r9,r11
ram:0003931c  br 0x00039320
ram:0003931e  LAB_ram_0003931e: mov 0x0,r11
ram:00039320  LAB_ram_00039320: mov r11,r10
ram:00039322  jmp [lp]
*/
