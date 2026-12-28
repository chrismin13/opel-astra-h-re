// ring_peek @ ram:000379f4  (64 bytes)

/* Ring buffer: byte n */

undefined1 ring_peek(ushort *param_1,uint param_2)

{
  return *(undefined1 *)
          ((((param_2 & 0xffff) + (uint)*param_1) -
           (((int)((param_2 & 0xffff) + (uint)*param_1) >> ((byte)param_1[7] & 0x1f)) <<
           ((byte)param_1[7] & 0x1f))) + *(int *)(param_1 + 4));
}


/* ---- disassembly ----
ram:000379f4  zxh r7
ram:000379f6  ld.hu 0x0[r6],r17
ram:000379fa  mov r7,r16
ram:000379fc  mov r16,r15
ram:000379fe  add r17,r15
ram:00037a00  ld.hu 0x0[r6],r14
ram:00037a04  mov r7,r13
ram:00037a06  mov r13,r12
ram:00037a08  add r14,r12
ram:00037a0a  ld.bu 0xe[r6],r11
ram:00037a0e  mov r12,r10
ram:00037a10  sar r11,r10
ram:00037a14  ld.bu 0xe[r6],r17
ram:00037a18  mov r10,r16
ram:00037a1a  shl r17,r16
ram:00037a1e  mov r15,r14
ram:00037a20  sub r16,r14
ram:00037a22  ld.w 0x8[r6],r12
ram:00037a26  mov r14,r13
ram:00037a28  add r12,r13
ram:00037a2a  ld.bu 0x0[r13],r11
ram:00037a2e  zxb r11
ram:00037a30  mov r11,r10
ram:00037a32  jmp [lp]
*/
