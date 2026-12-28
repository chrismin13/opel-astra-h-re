// rx_ms_69c_ind @ ram:00017896  (78 bytes)

/* MS-CAN 69C received: signals valid, tells the application */

void rx_ms_69c_ind(void)

{
  DAT_ram_010d4bb4 = DAT_ram_010d4bb4 | 0xf0;
  DAT_ram_010d4bcb = DAT_ram_010d4bcb | 0xf0;
  hmi_on_69c();
  return;
}


/* ---- disassembly ----
ram:00017896  add -0x8,sp
ram:00017898  st.w lp,0x4[sp]
ram:0001789c  st.w r29,0x0[sp]
ram:000178a0  mov r6,r29
ram:000178a2  zxh r29
ram:000178a4  mov 0x10d4bb3,r16
ram:000178aa  addi 0x1,r16,r17
ram:000178ae  ld.bu 0x0[r17],r15
ram:000178b2  ori 0xf0,r15,r15
ram:000178b6  st.b r15,0x0[r17]
ram:000178ba  mov 0x10d4bca,r13
ram:000178c0  addi 0x1,r13,r14
ram:000178c4  ld.bu 0x0[r14],r12
ram:000178c8  ori 0xf0,r12,r12
ram:000178cc  st.b r12,0x0[r14]
ram:000178d0  jarl 0x00026856,lp
ram:000178d4  mov r29,r6
ram:000178d6  mov r6,r29
ram:000178d8  ld.w 0x4[sp],lp
ram:000178dc  ld.w 0x0[sp],r29
ram:000178e0  add 0x8,sp
ram:000178e2  jmp [lp]
*/
