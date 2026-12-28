// rx_ms_69d_ind @ ram:00017848  (78 bytes)

/* MS-CAN 69D received: signals valid, tells the application */

void rx_ms_69d_ind(void)

{
  DAT_ram_010d4bb4 = DAT_ram_010d4bb4 | 0xf;
  DAT_ram_010d4bcb = DAT_ram_010d4bcb | 0xf;
  hmi_on_69d();
  return;
}


/* ---- disassembly ----
ram:00017848  add -0x8,sp
ram:0001784a  st.w lp,0x4[sp]
ram:0001784e  st.w r29,0x0[sp]
ram:00017852  mov r6,r29
ram:00017854  zxh r29
ram:00017856  mov 0x10d4bb3,r16
ram:0001785c  addi 0x1,r16,r17
ram:00017860  ld.bu 0x0[r17],r15
ram:00017864  ori 0xf,r15,r15
ram:00017868  st.b r15,0x0[r17]
ram:0001786c  mov 0x10d4bca,r13
ram:00017872  addi 0x1,r13,r14
ram:00017876  ld.bu 0x0[r14],r12
ram:0001787a  ori 0xf,r12,r12
ram:0001787e  st.b r12,0x0[r14]
ram:00017882  jarl 0x0002679e,lp
ram:00017886  mov r29,r6
ram:00017888  mov r6,r29
ram:0001788a  ld.w 0x4[sp],lp
ram:0001788e  ld.w 0x0[sp],r29
ram:00017892  add 0x8,sp
ram:00017894  jmp [lp]
*/
