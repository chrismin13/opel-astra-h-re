// rx_ms_69f_ind @ ram:000177bc  (70 bytes)

/* MS-CAN 69F received: signals valid, tells the application */

void rx_ms_69f_ind(void)

{
  DAT_ram_010d54db = DAT_ram_010d54db | 0xf;
  DAT_ram_010d54f2 = DAT_ram_010d54f2 | 0xf;
  hmi_on_69f();
  return;
}


/* ---- disassembly ----
ram:000177bc  add -0x8,sp
ram:000177be  st.w lp,0x4[sp]
ram:000177c2  st.w r29,0x0[sp]
ram:000177c6  mov r6,r29
ram:000177c8  zxh r29
ram:000177ca  mov 0x10d54db,r17
ram:000177d0  ld.bu 0x0[r17],r16
ram:000177d4  ori 0xf,r16,r16
ram:000177d8  st.b r16,0x0[r17]
ram:000177dc  mov 0x10d54f2,r15
ram:000177e2  ld.bu 0x0[r15],r14
ram:000177e6  ori 0xf,r14,r14
ram:000177ea  st.b r14,0x0[r15]
ram:000177ee  jarl 0x00026660,lp
ram:000177f2  mov r29,r6
ram:000177f4  mov r6,r29
ram:000177f6  ld.w 0x4[sp],lp
ram:000177fa  ld.w 0x0[sp],r29
ram:000177fe  add 0x8,sp
ram:00017800  jmp [lp]
*/
