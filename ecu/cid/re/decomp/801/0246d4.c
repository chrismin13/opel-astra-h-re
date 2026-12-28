// rx_clear_b1_if_node_absent @ ram:000246d4  (56 bytes)

/* (buffer) Byte 1 of a received node frame is set to 0 when its sender (b0 & 1F) is not on the ring
    */

void rx_clear_b1_if_node_absent(byte *param_1)

{
  int iVar1;
  
  iVar1 = node_present(*param_1 & 0x1f);
  if (iVar1 == 0) {
    param_1[1] = 0;
  }
  return;
}


/* ---- disassembly ----
ram:000246d4  add -0x8,sp
ram:000246d6  st.w lp,0x4[sp]
ram:000246da  st.w r29,0x0[sp]
ram:000246de  mov r6,r29
ram:000246e0  ld.bu 0x0[r29],r17
ram:000246e4  andi 0x1f,r17,r16
ram:000246e8  mov r16,r15
ram:000246ea  zxb r15
ram:000246ec  mov r15,r14
ram:000246ee  mov r14,r6
ram:000246f0  jarl 0x000253bc,lp
ram:000246f4  cmp r0,r10
ram:000246f6  bne 0x00024700
ram:000246f8  addi 0x1,r29,r13
ram:000246fc  st.b r0,0x0[r13]
ram:00024700  LAB_ram_00024700: ld.w 0x4[sp],lp
ram:00024704  ld.w 0x0[sp],r29
ram:00024708  add 0x8,sp
ram:0002470a  jmp [lp]
*/
