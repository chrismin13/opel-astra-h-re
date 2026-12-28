// ring_peek @ ram:00037a06  (64 bytes)

/* Ring buffer: byte n */

undefined1 ring_peek(ushort *param_1,uint param_2)

{
  return *(undefined1 *)
          ((((param_2 & 0xffff) + (uint)*param_1) -
           (((int)((param_2 & 0xffff) + (uint)*param_1) >> ((byte)param_1[7] & 0x1f)) <<
           ((byte)param_1[7] & 0x1f))) + *(int *)(param_1 + 4));
}


/* ---- disassembly ----
ram:00037a06  zxh r7
ram:00037a08  ld.hu 0x0[r6],r17
ram:00037a0c  mov r7,r16
ram:00037a0e  mov r16,r15
ram:00037a10  add r17,r15
ram:00037a12  ld.hu 0x0[r6],r14
ram:00037a16  mov r7,r13
ram:00037a18  mov r13,r12
ram:00037a1a  add r14,r12
ram:00037a1c  ld.bu 0xe[r6],r11
ram:00037a20  mov r12,r10
ram:00037a22  sar r11,r10
ram:00037a26  ld.bu 0xe[r6],r17
ram:00037a2a  mov r10,r16
ram:00037a2c  shl r17,r16
ram:00037a30  mov r15,r14
ram:00037a32  sub r16,r14
ram:00037a34  ld.w 0x8[r6],r12
ram:00037a38  mov r14,r13
ram:00037a3a  add r12,r13
ram:00037a3c  ld.bu 0x0[r13],r11
ram:00037a40  zxb r11
ram:00037a42  mov r11,r10
ram:00037a44  jmp [lp]
*/
