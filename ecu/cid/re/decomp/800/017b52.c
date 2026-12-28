// rx_ms_693_ind @ ram:00017b52  (122 bytes)

/* MS-CAN 693 received: signals valid, tells the application */

void rx_ms_693_ind(void)

{
  DAT_ram_010d4bb8 = DAT_ram_010d4bb8 | 0xc0;
  DAT_ram_010d4bb9 = DAT_ram_010d4bb9 | 3;
  DAT_ram_010d4bcf = DAT_ram_010d4bcf | 0xc0;
  DAT_ram_010d4bd0 = DAT_ram_010d4bd0 | 3;
  hmi_on_693();
  return;
}


/* ---- disassembly ----
ram:00017b52  add -0x8,sp
ram:00017b54  st.w lp,0x4[sp]
ram:00017b58  st.w r29,0x0[sp]
ram:00017b5c  mov r6,r29
ram:00017b5e  zxh r29
ram:00017b60  mov 0x10d4bb3,r16
ram:00017b66  addi 0x5,r16,r17
ram:00017b6a  ld.bu 0x0[r17],r15
ram:00017b6e  ori 0xc0,r15,r15
ram:00017b72  st.b r15,0x0[r17]
ram:00017b76  mov 0x10d4bb3,r13
ram:00017b7c  addi 0x6,r13,r14
ram:00017b80  ld.bu 0x0[r14],r12
ram:00017b84  ori 0x3,r12,r12
ram:00017b88  st.b r12,0x0[r14]
ram:00017b8c  mov 0x10d4bca,r10
ram:00017b92  addi 0x5,r10,r11
ram:00017b96  ld.bu 0x0[r11],r17
ram:00017b9a  ori 0xc0,r17,r17
ram:00017b9e  st.b r17,0x0[r11]
ram:00017ba2  mov 0x10d4bca,r15
ram:00017ba8  addi 0x6,r15,r16
ram:00017bac  ld.bu 0x0[r16],r14
ram:00017bb0  ori 0x3,r14,r14
ram:00017bb4  st.b r14,0x0[r16]
ram:00017bb8  jarl 0x00026e16,lp
ram:00017bbc  mov r29,r6
ram:00017bbe  mov r6,r29
ram:00017bc0  ld.w 0x4[sp],lp
ram:00017bc4  ld.w 0x0[sp],r29
ram:00017bc8  add 0x8,sp
ram:00017bca  jmp [lp]
*/
