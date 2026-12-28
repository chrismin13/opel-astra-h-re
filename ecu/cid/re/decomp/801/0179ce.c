// rx_ms_698_ind @ ram:000179ce  (110 bytes)

/* MS-CAN 698 received: signals valid, tells the application */

void rx_ms_698_ind(void)

{
  DAT_ram_010d54de = DAT_ram_010d54de | 0xf0;
  DAT_ram_010d54df = DAT_ram_010d54df | 1;
  DAT_ram_010d54f5 = DAT_ram_010d54f5 | 0xf0;
  DAT_ram_010d54f6 = DAT_ram_010d54f6 | 1;
  hmi_on_698();
  return;
}


/* ---- disassembly ----
ram:000179ce  add -0x8,sp
ram:000179d0  st.w lp,0x4[sp]
ram:000179d4  st.w r29,0x0[sp]
ram:000179d8  mov r6,r29
ram:000179da  zxh r29
ram:000179dc  mov 0x10d54db,r16
ram:000179e2  addi 0x3,r16,r17
ram:000179e6  ld.bu 0x0[r17],r15
ram:000179ea  ori 0xf0,r15,r15
ram:000179ee  st.b r15,0x0[r17]
ram:000179f2  mov 0x10d54db,r13
ram:000179f8  addi 0x4,r13,r14
ram:000179fc  mov r14,r12
ram:000179fe  set1 0x0,0x0[r12]
ram:00017a02  mov 0x10d54f2,r10
ram:00017a08  addi 0x3,r10,r11
ram:00017a0c  ld.bu 0x0[r11],r17
ram:00017a10  ori 0xf0,r17,r17
ram:00017a14  st.b r17,0x0[r11]
ram:00017a18  mov 0x10d54f2,r15
ram:00017a1e  addi 0x4,r15,r16
ram:00017a22  mov r16,r14
ram:00017a24  set1 0x0,0x0[r14]
ram:00017a28  jarl 0x00026b48,lp
ram:00017a2c  mov r29,r6
ram:00017a2e  mov r6,r29
ram:00017a30  ld.w 0x4[sp],lp
ram:00017a34  ld.w 0x0[sp],r29
ram:00017a38  add 0x8,sp
ram:00017a3a  jmp [lp]
*/
