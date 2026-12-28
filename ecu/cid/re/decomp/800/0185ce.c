// rx_ls_305_timeout @ ram:000185ce  (180 bytes)

/* LS-CAN 305 missing: signals set to their time-out values, tells the application */

void rx_ls_305_timeout(void)

{
  can_global_irq_disable();
  DAT_ram_010d4c33 = DAT_ram_010d4c33 | 0xe0;
  DAT_ram_010d4c34 = DAT_ram_010d4c34 | 3;
  DAT_ram_010d41d8 = DAT_ram_010d41d8 & 0xbe | 0x40;
  DAT_ram_010d41da = DAT_ram_010d41da & 0xbe;
  DAT_ram_010d41db = DAT_ram_010d41db & 0x7f;
  DAT_ram_010d41dd = DAT_ram_010d41dd & 0xcf | 0x20;
  can_global_irq_restore();
  gw_on_305_timeout();
  return;
}


/* ---- disassembly ----
ram:000185ce  add -0x4,sp
ram:000185d0  st.w lp,0x0[sp]
ram:000185d4  jarl 0x0000a600,lp
ram:000185d8  mov 0x10d4c23,r16
ram:000185de  addi 0x10,r16,r17
ram:000185e2  ld.bu 0x0[r17],r15
ram:000185e6  ori 0xe0,r15,r15
ram:000185ea  st.b r15,0x0[r17]
ram:000185ee  mov 0x10d4c23,r13
ram:000185f4  addi 0x11,r13,r14
ram:000185f8  ld.bu 0x0[r14],r12
ram:000185fc  ori 0x3,r12,r12
ram:00018600  st.b r12,0x0[r14]
ram:00018604  mov 0x10d41d8,r11
ram:0001860a  ld.bu 0x0[r11],r10
ram:0001860e  andi 0xbe,r10,r10
ram:00018612  st.b r10,0x0[r11]
ram:00018616  mov 0x10d41d8,r17
ram:0001861c  set1 0x6,0x0[r17]
ram:00018620  mov 0x10d41d8,r15
ram:00018626  addi 0x2,r15,r16
ram:0001862a  ld.bu 0x0[r16],r14
ram:0001862e  andi 0xbe,r14,r14
ram:00018632  st.b r14,0x0[r16]
ram:00018636  mov 0x10d41d8,r12
ram:0001863c  addi 0x3,r12,r13
ram:00018640  ld.bu 0x0[r13],r11
ram:00018644  andi 0x7f,r11,r11
ram:00018648  st.b r11,0x0[r13]
ram:0001864c  mov 0x10d41d8,r17
ram:00018652  addi 0x5,r17,r10
ram:00018656  ld.bu 0x0[r10],r16
ram:0001865a  andi 0xcf,r16,r16
ram:0001865e  st.b r16,0x0[r10]
ram:00018662  mov 0x10d41d8,r14
ram:00018668  addi 0x5,r14,r15
ram:0001866c  mov r15,r13
ram:0001866e  set1 0x5,0x0[r13]
ram:00018672  jarl 0x0000a5ce,lp
ram:00018676  jarl 0x0002622e,lp
ram:0001867a  ld.w 0x0[sp],lp
ram:0001867e  add 0x4,sp
ram:00018680  jmp [lp]
*/
