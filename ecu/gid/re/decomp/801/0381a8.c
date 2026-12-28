// FUN_ram_000381a8 @ ram:000381a8  (64 bytes)

undefined1 FUN_ram_000381a8(ushort *param_1,uint param_2)

{
  return *(undefined1 *)
          ((((param_2 & 0xffff) + (uint)*param_1) -
           (((int)((param_2 & 0xffff) + (uint)*param_1) >> ((byte)param_1[7] & 0x1f)) <<
           ((byte)param_1[7] & 0x1f))) + *(int *)(param_1 + 4));
}


/* ---- disassembly ----
ram:000381a8  zxh r7
ram:000381aa  ld.hu 0x0[r6],r17
ram:000381ae  mov r7,r16
ram:000381b0  mov r16,r15
ram:000381b2  add r17,r15
ram:000381b4  ld.hu 0x0[r6],r14
ram:000381b8  mov r7,r13
ram:000381ba  mov r13,r12
ram:000381bc  add r14,r12
ram:000381be  ld.bu 0xe[r6],r11
ram:000381c2  mov r12,r10
ram:000381c4  sar r11,r10
ram:000381c8  ld.bu 0xe[r6],r17
ram:000381cc  mov r10,r16
ram:000381ce  shl r17,r16
ram:000381d2  mov r15,r14
ram:000381d4  sub r16,r14
ram:000381d6  ld.w 0x8[r6],r12
ram:000381da  mov r14,r13
ram:000381dc  add r12,r13
ram:000381de  ld.bu 0x0[r13],r11
ram:000381e2  zxb r11
ram:000381e4  mov r11,r10
ram:000381e6  jmp [lp]
*/
