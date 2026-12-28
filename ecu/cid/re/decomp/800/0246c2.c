// rx_clear_b1_if_node_absent @ ram:000246c2  (56 bytes)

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
ram:000246c2  add -0x8,sp
ram:000246c4  st.w lp,0x4[sp]
ram:000246c8  st.w r29,0x0[sp]
ram:000246cc  mov r6,r29
ram:000246ce  ld.bu 0x0[r29],r17
ram:000246d2  andi 0x1f,r17,r16
ram:000246d6  mov r16,r15
ram:000246d8  zxb r15
ram:000246da  mov r15,r14
ram:000246dc  mov r14,r6
ram:000246de  jarl 0x000253aa,lp
ram:000246e2  cmp r0,r10
ram:000246e4  bne 0x000246ee
ram:000246e6  addi 0x1,r29,r13
ram:000246ea  st.b r0,0x0[r13]
ram:000246ee  LAB_ram_000246ee: ld.w 0x4[sp],lp
ram:000246f2  ld.w 0x0[sp],r29
ram:000246f6  add 0x8,sp
ram:000246f8  jmp [lp]
*/
