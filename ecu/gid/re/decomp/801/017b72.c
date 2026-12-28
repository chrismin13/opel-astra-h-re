// FUN_ram_00017b72 @ ram:00017b72  (122 bytes)

void FUN_ram_00017b72(void)

{
  DAT_ram_010462d1 = DAT_ram_010462d1 | 0xc0;
  DAT_ram_010462d2 = DAT_ram_010462d2 | 0xf;
  DAT_ram_010462e8 = DAT_ram_010462e8 | 0xc0;
  DAT_ram_010462e9 = DAT_ram_010462e9 | 0xf;
  FUN_ram_0002712c();
  return;
}


/* ---- disassembly ----
ram:00017b72  add -0x8,sp
ram:00017b74  st.w lp,0x4[sp]
ram:00017b78  st.w r29,0x0[sp]
ram:00017b7c  mov r6,r29
ram:00017b7e  zxh r29
ram:00017b80  mov 0x10462cb,r16
ram:00017b86  addi 0x6,r16,r17
ram:00017b8a  ld.bu 0x0[r17],r15
ram:00017b8e  ori 0xc0,r15,r15
ram:00017b92  st.b r15,0x0[r17]
ram:00017b96  mov 0x10462cb,r13
ram:00017b9c  addi 0x7,r13,r14
ram:00017ba0  ld.bu 0x0[r14],r12
ram:00017ba4  ori 0xf,r12,r12
ram:00017ba8  st.b r12,0x0[r14]
ram:00017bac  mov 0x10462e2,r10
ram:00017bb2  addi 0x6,r10,r11
ram:00017bb6  ld.bu 0x0[r11],r17
ram:00017bba  ori 0xc0,r17,r17
ram:00017bbe  st.b r17,0x0[r11]
ram:00017bc2  mov 0x10462e2,r15
ram:00017bc8  addi 0x7,r15,r16
ram:00017bcc  ld.bu 0x0[r16],r14
ram:00017bd0  ori 0xf,r14,r14
ram:00017bd4  st.b r14,0x0[r16]
ram:00017bd8  jarl 0x0002712c,lp
ram:00017bdc  mov r29,r6
ram:00017bde  mov r6,r29
ram:00017be0  ld.w 0x4[sp],lp
ram:00017be4  ld.w 0x0[sp],r29
ram:00017be8  add 0x8,sp
ram:00017bea  jmp [lp]
*/
