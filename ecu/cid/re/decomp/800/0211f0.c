// dpid_5E_theft @ ram:000211f0  (70 bytes)

/* Theft protection, not analysed */

byte dpid_5E_theft(void)

{
  return DAT_ram_01083caf != '\0' | DAT_ram_01083caa | DAT_ram_01082be7 << 4;
}


/* ---- disassembly ----
ram:000211f0  movhi 0x108,r0,r17
ram:000211f4  ld.bu 0x3caf[r17],r17
ram:000211f8  cmp r0,r17
ram:000211fa  be 0x00021200
ram:000211fc  mov 0x1,r9
ram:000211fe  br 0x00021202
ram:00021200  LAB_ram_00021200: mov 0x0,r9
ram:00021202  LAB_ram_00021202: movhi 0x108,r0,r16
ram:00021206  ld.bu 0x3caa[r16],r16
ram:0002120a  mov r16,r15
ram:0002120c  or r15,r9
ram:0002120e  zxb r9
ram:00021210  movhi 0x108,r0,r14
ram:00021214  ld.bu 0x2be7[r14],r14
ram:00021218  andi 0xf,r14,r13
ram:0002121c  mov r13,r12
ram:0002121e  shl 0x4,r12
ram:00021220  mov r12,r11
ram:00021222  zxb r11
ram:00021224  mov r11,r10
ram:00021226  mov r10,r17
ram:00021228  or r17,r9
ram:0002122a  zxb r9
ram:0002122c  mov r9,r16
ram:0002122e  mov r16,r11
ram:00021230  zxb r11
ram:00021232  mov r11,r10
ram:00021234  jmp [lp]
*/
