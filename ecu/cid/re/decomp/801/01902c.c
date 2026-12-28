// rx_ls_110_ind @ ram:0001902c  (154 bytes)

/* LS-CAN 110 received: signals valid, tells the application */

void rx_ls_110_ind(void)

{
  DAT_ram_010d54f0 = DAT_ram_010d54f0 | 0xe0;
  DAT_ram_010d54f1 = DAT_ram_010d54f1 | 1;
  DAT_ram_010d5507 = DAT_ram_010d5507 | 0xe0;
  DAT_ram_010d5508 = DAT_ram_010d5508 | 1;
  DAT_ram_010d5560 = DAT_ram_010d5560 & 0x1f;
  DAT_ram_010d5561 = DAT_ram_010d5561 & 0xfe;
  gw_on_110();
  return;
}


/* ---- disassembly ----
ram:0001902c  add -0x8,sp
ram:0001902e  st.w lp,0x4[sp]
ram:00019032  st.w r29,0x0[sp]
ram:00019036  mov r6,r29
ram:00019038  zxh r29
ram:0001903a  mov 0x10d54db,r16
ram:00019040  addi 0x15,r16,r17
ram:00019044  ld.bu 0x0[r17],r15
ram:00019048  ori 0xe0,r15,r15
ram:0001904c  st.b r15,0x0[r17]
ram:00019050  mov 0x10d54db,r13
ram:00019056  addi 0x16,r13,r14
ram:0001905a  mov r14,r12
ram:0001905c  set1 0x0,0x0[r12]
ram:00019060  mov 0x10d54f2,r10
ram:00019066  addi 0x15,r10,r11
ram:0001906a  ld.bu 0x0[r11],r17
ram:0001906e  ori 0xe0,r17,r17
ram:00019072  st.b r17,0x0[r11]
ram:00019076  mov 0x10d54f2,r15
ram:0001907c  addi 0x16,r15,r16
ram:00019080  mov r16,r14
ram:00019082  set1 0x0,0x0[r14]
ram:00019086  mov 0x10d554b,r12
ram:0001908c  addi 0x15,r12,r13
ram:00019090  ld.bu 0x0[r13],r11
ram:00019094  andi 0x1f,r11,r11
ram:00019098  st.b r11,0x0[r13]
ram:0001909c  mov 0x10d554b,r17
ram:000190a2  addi 0x16,r17,r10
ram:000190a6  ld.bu 0x0[r10],r16
ram:000190aa  andi 0xfe,r16,r16
ram:000190ae  st.b r16,0x0[r10]
ram:000190b2  jarl 0x00025be0,lp
ram:000190b6  mov r29,r6
ram:000190b8  mov r6,r29
ram:000190ba  ld.w 0x4[sp],lp
ram:000190be  ld.w 0x0[sp],r29
ram:000190c2  add 0x8,sp
ram:000190c4  jmp [lp]
*/
