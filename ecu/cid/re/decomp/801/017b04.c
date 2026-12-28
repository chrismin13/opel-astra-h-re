// rx_ms_694_ind @ ram:00017b04  (78 bytes)

/* MS-CAN 694 received: signals valid, tells the application */

void rx_ms_694_ind(void)

{
  DAT_ram_010d54e0 = DAT_ram_010d54e0 | 0x3c;
  DAT_ram_010d54f7 = DAT_ram_010d54f7 | 0x3c;
  hmi_on_694();
  return;
}


/* ---- disassembly ----
ram:00017b04  add -0x8,sp
ram:00017b06  st.w lp,0x4[sp]
ram:00017b0a  st.w r29,0x0[sp]
ram:00017b0e  mov r6,r29
ram:00017b10  zxh r29
ram:00017b12  mov 0x10d54db,r16
ram:00017b18  addi 0x5,r16,r17
ram:00017b1c  ld.bu 0x0[r17],r15
ram:00017b20  ori 0x3c,r15,r15
ram:00017b24  st.b r15,0x0[r17]
ram:00017b28  mov 0x10d54f2,r13
ram:00017b2e  addi 0x5,r13,r14
ram:00017b32  ld.bu 0x0[r14],r12
ram:00017b36  ori 0x3c,r12,r12
ram:00017b3a  st.b r12,0x0[r14]
ram:00017b3e  jarl 0x00026d70,lp
ram:00017b42  mov r29,r6
ram:00017b44  mov r6,r29
ram:00017b46  ld.w 0x4[sp],lp
ram:00017b4a  ld.w 0x0[sp],r29
ram:00017b4e  add 0x8,sp
ram:00017b50  jmp [lp]
*/
