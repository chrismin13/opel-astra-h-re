// vn_is_active @ ram:0000f8d8  (60 bytes)

/* (channel, network) Network running? */

byte vn_is_active(int param_1,char param_2)

{
  return (&DAT_ram_010838b4)[(byte)(param_2 + (&DAT_ram_000bce74)[param_1])] & 0x9e;
}


/* ---- disassembly ----
ram:0000f8d8  zxb r7
ram:0000f8da  mov 0xbce74,r16
ram:0000f8e0  mov r6,r17
ram:0000f8e2  add r16,r17
ram:0000f8e4  ld.bu 0x0[r17],r15
ram:0000f8e8  mov r7,r14
ram:0000f8ea  mov r14,r13
ram:0000f8ec  add r15,r13
ram:0000f8ee  mov r13,r12
ram:0000f8f0  zxb r12
ram:0000f8f2  mov r12,r7
ram:0000f8f4  mov 0x10838b4,r10
ram:0000f8fa  mov r7,r11
ram:0000f8fc  add r10,r11
ram:0000f8fe  ld.bu 0x0[r11],r17
ram:0000f902  andi 0x9e,r17,r16
ram:0000f906  mov r16,r15
ram:0000f908  zxb r15
ram:0000f90a  mov r15,r14
ram:0000f90c  mov r14,r11
ram:0000f90e  zxb r11
ram:0000f910  mov r11,r10
ram:0000f912  jmp [lp]
*/
