// rx_ls_188_ind @ ram:00018864  (88 bytes)

/* LS-CAN 188 received: signals valid, tells the application */

void rx_ls_188_ind(void)

{
  DAT_ram_010d4bc5 = DAT_ram_010d4bc5 | 4;
  DAT_ram_010d4bdc = DAT_ram_010d4bdc | 4;
  DAT_ram_010d4c35 = DAT_ram_010d4c35 & 0xfb;
  gw_on_188();
  return;
}


/* ---- disassembly ----
ram:00018864  add -0x8,sp
ram:00018866  st.w lp,0x4[sp]
ram:0001886a  st.w r29,0x0[sp]
ram:0001886e  mov r6,r29
ram:00018870  zxh r29
ram:00018872  mov 0x10d4bb3,r16
ram:00018878  addi 0x12,r16,r17
ram:0001887c  mov r17,r15
ram:0001887e  set1 0x2,0x0[r15]
ram:00018882  mov 0x10d4bca,r13
ram:00018888  addi 0x12,r13,r14
ram:0001888c  mov r14,r12
ram:0001888e  set1 0x2,0x0[r12]
ram:00018892  mov 0x10d4c23,r10
ram:00018898  addi 0x12,r10,r11
ram:0001889c  ld.bu 0x0[r11],r17
ram:000188a0  andi 0xfb,r17,r17
ram:000188a4  st.b r17,0x0[r11]
ram:000188a8  jarl 0x00025c4e,lp
ram:000188ac  mov r29,r6
ram:000188ae  mov r6,r29
ram:000188b0  ld.w 0x4[sp],lp
ram:000188b4  ld.w 0x0[sp],r29
ram:000188b8  add 0x8,sp
ram:000188ba  jmp [lp]
*/
