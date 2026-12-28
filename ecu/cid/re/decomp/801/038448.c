// ascii_to_ucs2 @ ram:00038448  (62 bytes)

/* Returns the length */

uint ascii_to_ucs2(ushort *param_1,byte *param_2)

{
  byte *pbVar1;
  ushort *puVar2;
  
  puVar2 = param_1;
  for (pbVar1 = param_2; *pbVar1 != 0; pbVar1 = pbVar1 + 1) {
    *puVar2 = (ushort)*pbVar1;
    puVar2 = puVar2 + 1;
  }
  param_1[(int)pbVar1 - (int)param_2] = 0;
  return (int)pbVar1 - (int)param_2 & 0xff;
}


/* ---- disassembly ----
ram:00038448  mov r7,r10
ram:0003844a  mov r6,r11
ram:0003844c  br 0x0003845a
ram:0003844e  LAB_ram_0003844e: ld.bu 0x0[r10],r17
ram:00038452  st.h r17,0x0[r11]
ram:00038456  add 0x1,r10
ram:00038458  add 0x2,r11
ram:0003845a  LAB_ram_0003845a: ld.bu 0x0[r10],r16
ram:0003845e  cmp r0,r16
ram:00038460  bne 0x0003844e
ram:00038462  mov r10,r15
ram:00038464  sub r7,r15
ram:00038466  mov r15,r13
ram:00038468  shl 0x1,r13
ram:0003846a  mov r13,r14
ram:0003846c  mov r14,r12
ram:0003846e  add r6,r12
ram:00038470  st.h r0,0x0[r12]
ram:00038474  mov r10,r11
ram:00038476  sub r7,r11
ram:00038478  mov r11,r10
ram:0003847a  zxb r10
ram:0003847c  mov r10,r17
ram:0003847e  mov r17,r11
ram:00038480  zxb r11
ram:00038482  mov r11,r10
ram:00038484  jmp [lp]
*/
