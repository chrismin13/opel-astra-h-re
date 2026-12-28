// LongText_iter_next @ ram:00038ae2  (142 bytes)

/* Next piece and its length */

int LongText_iter_next(int param_1,short *param_2)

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
ram:00038ae2  ld.hu 0x18[r6],r17
ram:00038ae6  ld.hu 0x14[r6],r16
ram:00038aea  cmp r16,r17
ram:00038aec  bnc 0x00038b6a
ram:00038aee  ld.hu 0x1a[r6],r15
ram:00038af2  cmp r0,r15
ram:00038af4  bnh 0x00038b6a
ram:00038af6  cmp r0,r7
ram:00038af8  be 0x00038b18
ram:00038afa  ld.hu 0x1c[r6],r14
ram:00038afe  movea 0x33,r0,r12
ram:00038b02  mov r12,r13
ram:00038b04  sub r14,r13
ram:00038b06  ld.hu 0x1a[r6],r11
ram:00038b0a  cmp r13,r11
ram:00038b0c  cmovge r13,r11,r10
ram:00038b10  mov r10,r17
ram:00038b12  zxh r17
ram:00038b14  st.h r17,0x0[r7]
ram:00038b18  LAB_ram_00038b18: ld.hu 0x18[r6],r14
ram:00038b1c  mov r14,r15
ram:00038b1e  shl 0x2,r15
ram:00038b20  mov r15,r16
ram:00038b22  mov r16,r13
ram:00038b24  add r6,r13
ram:00038b26  ld.w 0x0[r13],r10
ram:00038b2a  mov r10,r9
ram:00038b2c  ld.hu 0x1c[r6],r10
ram:00038b30  mov r10,r11
ram:00038b32  shl 0x1,r11
ram:00038b34  mov r11,r12
ram:00038b36  add r12,r9
ram:00038b38  ld.hu 0x18[r6],r17
ram:00038b3c  add 0x1,r17
ram:00038b3e  st.h r17,0x18[r6]
ram:00038b42  ld.hu 0x1c[r6],r16
ram:00038b46  movea 0x33,r0,r14
ram:00038b4a  mov r14,r15
ram:00038b4c  sub r16,r15
ram:00038b4e  ld.hu 0x1a[r6],r13
ram:00038b52  cmp r15,r13
ram:00038b54  cmovge r15,r13,r12
ram:00038b58  ld.hu 0x1a[r6],r11
ram:00038b5c  sub r12,r11
ram:00038b5e  st.h r11,0x1a[r6]
ram:00038b62  st.h r0,0x1c[r6]
ram:00038b66  mov r9,r11
ram:00038b68  br 0x00038b6c
ram:00038b6a  LAB_ram_00038b6a: mov 0x0,r11
ram:00038b6c  LAB_ram_00038b6c: mov r11,r10
ram:00038b6e  jmp [lp]
*/
