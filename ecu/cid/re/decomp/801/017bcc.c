// rx_ms_692_ind @ ram:00017bcc  (78 bytes)

/* MS-CAN 692 received: signals valid, tells the application */

void rx_ms_692_ind(void)

{
  DAT_ram_010d54e1 = DAT_ram_010d54e1 | 0x3c;
  DAT_ram_010d54f8 = DAT_ram_010d54f8 | 0x3c;
  hmi_on_692();
  return;
}


/* ---- disassembly ----
ram:00017bcc  add -0x8,sp
ram:00017bce  st.w lp,0x4[sp]
ram:00017bd2  st.w r29,0x0[sp]
ram:00017bd6  mov r6,r29
ram:00017bd8  zxh r29
ram:00017bda  mov 0x10d54db,r16
ram:00017be0  addi 0x6,r16,r17
ram:00017be4  ld.bu 0x0[r17],r15
ram:00017be8  ori 0x3c,r15,r15
ram:00017bec  st.b r15,0x0[r17]
ram:00017bf0  mov 0x10d54f2,r13
ram:00017bf6  addi 0x6,r13,r14
ram:00017bfa  ld.bu 0x0[r14],r12
ram:00017bfe  ori 0x3c,r12,r12
ram:00017c02  st.b r12,0x0[r14]
ram:00017c06  jarl 0x00026ee0,lp
ram:00017c0a  mov r29,r6
ram:00017c0c  mov r6,r29
ram:00017c0e  ld.w 0x4[sp],lp
ram:00017c12  ld.w 0x0[sp],r29
ram:00017c16  add 0x8,sp
ram:00017c18  jmp [lp]
*/
