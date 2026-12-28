// rx_ms_695_ind @ ram:00017a8a  (122 bytes)

/* MS-CAN 695 received: signals valid, tells the application */

void rx_ms_695_ind(void)

{
  DAT_ram_010d4bb7 = DAT_ram_010d4bb7 | 0xc0;
  DAT_ram_010d4bb8 = DAT_ram_010d4bb8 | 3;
  DAT_ram_010d4bce = DAT_ram_010d4bce | 0xc0;
  DAT_ram_010d4bcf = DAT_ram_010d4bcf | 3;
  hmi_on_695();
  return;
}


/* ---- disassembly ----
ram:00017a8a  add -0x8,sp
ram:00017a8c  st.w lp,0x4[sp]
ram:00017a90  st.w r29,0x0[sp]
ram:00017a94  mov r6,r29
ram:00017a96  zxh r29
ram:00017a98  mov 0x10d4bb3,r16
ram:00017a9e  addi 0x4,r16,r17
ram:00017aa2  ld.bu 0x0[r17],r15
ram:00017aa6  ori 0xc0,r15,r15
ram:00017aaa  st.b r15,0x0[r17]
ram:00017aae  mov 0x10d4bb3,r13
ram:00017ab4  addi 0x5,r13,r14
ram:00017ab8  ld.bu 0x0[r14],r12
ram:00017abc  ori 0x3,r12,r12
ram:00017ac0  st.b r12,0x0[r14]
ram:00017ac4  mov 0x10d4bca,r10
ram:00017aca  addi 0x4,r10,r11
ram:00017ace  ld.bu 0x0[r11],r17
ram:00017ad2  ori 0xc0,r17,r17
ram:00017ad6  st.b r17,0x0[r11]
ram:00017ada  mov 0x10d4bca,r15
ram:00017ae0  addi 0x5,r15,r16
ram:00017ae4  ld.bu 0x0[r16],r14
ram:00017ae8  ori 0x3,r14,r14
ram:00017aec  st.b r14,0x0[r16]
ram:00017af0  jarl 0x00026ca6,lp
ram:00017af4  mov r29,r6
ram:00017af6  mov r6,r29
ram:00017af8  ld.w 0x4[sp],lp
ram:00017afc  ld.w 0x0[sp],r29
ram:00017b00  add 0x8,sp
ram:00017b02  jmp [lp]
*/
