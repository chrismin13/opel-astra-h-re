// nm_tx_token_pre @ ram:00014032  (80 bytes)

/* Copies the 8 bytes into the hardware */

undefined4 nm_tx_token_pre(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    *(undefined1 *)(uVar1 + param_1) = (&DAT_ram_010838dc)[uVar1];
    uVar1 = uVar1 + 1;
  } while (uVar1 < 8);
  if ((DAT_ram_010838df & 8) != 0) {
    comm_state_event(2);
  }
  return 0;
}


/* ---- disassembly ----
ram:00014032  addi -0x14,sp,sp
ram:00014036  st.w r7,0x8[sp]
ram:0001403a  st.w r6,0x4[sp]
ram:0001403e  st.w lp,0x0[sp]
ram:00014042  mov 0x0,r10
ram:00014044  LAB_ram_00014044: ld.w 0x4[sp],r16
ram:00014048  mov r10,r17
ram:0001404a  add r16,r17
ram:0001404c  mov 0x10838dc,r14
ram:00014052  mov r10,r15
ram:00014054  add r14,r15
ram:00014056  ld.bu 0x0[r15],r13
ram:0001405a  st.b r13,0x0[r17]
ram:0001405e  add 0x1,r10
ram:00014060  cmp 0x8,r10
ram:00014062  bc 0x00014044
ram:00014064  movhi 0x108,r0,r1
ram:00014068  tst1 0x3,0x38df[r1]
ram:0001406c  be 0x00014074
ram:0001406e  mov 0x2,r6
ram:00014070  jarl 0x00023dc6,lp
ram:00014074  LAB_ram_00014074: mov 0x0,r11
ram:00014076  mov r11,r10
ram:00014078  ld.w 0x0[sp],lp
ram:0001407c  addi 0x14,sp,sp
ram:00014080  jmp [lp]
*/
