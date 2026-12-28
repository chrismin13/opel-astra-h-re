// dpid_5E_theft @ ram:00021148  (70 bytes)

/* Theft-protection status bits */

byte dpid_5E_theft(void)

{
  return DAT_ram_010034c3 != '\0' | DAT_ram_010034be | DAT_ram_010027fb << 4;
}


/* ---- disassembly ----
ram:00021148  movhi 0x100,r0,r17
ram:0002114c  ld.bu 0x34c3[r17],r17
ram:00021150  cmp r0,r17
ram:00021152  be 0x00021158
ram:00021154  mov 0x1,r9
ram:00021156  br 0x0002115a
ram:00021158  LAB_ram_00021158: mov 0x0,r9
ram:0002115a  LAB_ram_0002115a: movhi 0x100,r0,r16
ram:0002115e  ld.bu 0x34be[r16],r16
ram:00021162  mov r16,r15
ram:00021164  or r15,r9
ram:00021166  zxb r9
ram:00021168  movhi 0x100,r0,r14
ram:0002116c  ld.bu 0x27fb[r14],r14
ram:00021170  andi 0xf,r14,r13
ram:00021174  mov r13,r12
ram:00021176  shl 0x4,r12
ram:00021178  mov r12,r11
ram:0002117a  zxb r11
ram:0002117c  mov r11,r10
ram:0002117e  mov r10,r17
ram:00021180  or r17,r9
ram:00021182  zxb r9
ram:00021184  mov r9,r16
ram:00021186  mov r16,r11
ram:00021188  zxb r11
ram:0002118a  mov r11,r10
ram:0002118c  jmp [lp]
*/
