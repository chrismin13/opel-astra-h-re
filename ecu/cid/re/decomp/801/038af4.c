// LongText_iter_next @ ram:00038af4  (142 bytes)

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
ram:00038af4  ld.hu 0x18[r6],r17
ram:00038af8  ld.hu 0x14[r6],r16
ram:00038afc  cmp r16,r17
ram:00038afe  bnc 0x00038b7c
ram:00038b00  ld.hu 0x1a[r6],r15
ram:00038b04  cmp r0,r15
ram:00038b06  bnh 0x00038b7c
ram:00038b08  cmp r0,r7
ram:00038b0a  be 0x00038b2a
ram:00038b0c  ld.hu 0x1c[r6],r14
ram:00038b10  movea 0x33,r0,r12
ram:00038b14  mov r12,r13
ram:00038b16  sub r14,r13
ram:00038b18  ld.hu 0x1a[r6],r11
ram:00038b1c  cmp r13,r11
ram:00038b1e  cmovge r13,r11,r10
ram:00038b22  mov r10,r17
ram:00038b24  zxh r17
ram:00038b26  st.h r17,0x0[r7]
ram:00038b2a  LAB_ram_00038b2a: ld.hu 0x18[r6],r14
ram:00038b2e  mov r14,r15
ram:00038b30  shl 0x2,r15
ram:00038b32  mov r15,r16
ram:00038b34  mov r16,r13
ram:00038b36  add r6,r13
ram:00038b38  ld.w 0x0[r13],r10
ram:00038b3c  mov r10,r9
ram:00038b3e  ld.hu 0x1c[r6],r10
ram:00038b42  mov r10,r11
ram:00038b44  shl 0x1,r11
ram:00038b46  mov r11,r12
ram:00038b48  add r12,r9
ram:00038b4a  ld.hu 0x18[r6],r17
ram:00038b4e  add 0x1,r17
ram:00038b50  st.h r17,0x18[r6]
ram:00038b54  ld.hu 0x1c[r6],r16
ram:00038b58  movea 0x33,r0,r14
ram:00038b5c  mov r14,r15
ram:00038b5e  sub r16,r15
ram:00038b60  ld.hu 0x1a[r6],r13
ram:00038b64  cmp r15,r13
ram:00038b66  cmovge r15,r13,r12
ram:00038b6a  ld.hu 0x1a[r6],r11
ram:00038b6e  sub r12,r11
ram:00038b70  st.h r11,0x1a[r6]
ram:00038b74  st.h r0,0x1c[r6]
ram:00038b78  mov r9,r11
ram:00038b7a  br 0x00038b7e
ram:00038b7c  LAB_ram_00038b7c: mov 0x0,r11
ram:00038b7e  LAB_ram_00038b7e: mov r11,r10
ram:00038b80  jmp [lp]
*/
