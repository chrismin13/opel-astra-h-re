// FUN_ram_0003844a @ ram:0003844a  (64 bytes)

undefined1 FUN_ram_0003844a(ushort *param_1,uint param_2)

{
  return *(undefined1 *)
          ((((param_2 & 0xffff) + (uint)*param_1) -
           (((int)((param_2 & 0xffff) + (uint)*param_1) >> ((byte)param_1[7] & 0x1f)) <<
           ((byte)param_1[7] & 0x1f))) + *(int *)(param_1 + 4));
}


/* ---- disassembly ----
ram:0003844a  zxh r7
ram:0003844c  ld.hu 0x0[r6],r17
ram:00038450  mov r7,r16
ram:00038452  mov r16,r15
ram:00038454  add r17,r15
ram:00038456  ld.hu 0x0[r6],r14
ram:0003845a  mov r7,r13
ram:0003845c  mov r13,r12
ram:0003845e  add r14,r12
ram:00038460  ld.bu 0xe[r6],r11
ram:00038464  mov r12,r10
ram:00038466  sar r11,r10
ram:0003846a  ld.bu 0xe[r6],r17
ram:0003846e  mov r10,r16
ram:00038470  shl r17,r16
ram:00038474  mov r15,r14
ram:00038476  sub r16,r14
ram:00038478  ld.w 0x8[r6],r12
ram:0003847c  mov r14,r13
ram:0003847e  add r12,r13
ram:00038480  ld.bu 0x0[r13],r11
ram:00038484  zxb r11
ram:00038486  mov r11,r10
ram:00038488  jmp [lp]
*/
