// diag2_programmed_state @ ram:00040e46  (60 bytes)

/* Same as 03F110 */

undefined4 diag2_programmed_state(undefined1 *param_1)

{
  uint uVar1;
  
  uVar1 = dtc_status(2);
  if ((uVar1 & 2) == 2) {
    *param_1 = 2;
  }
  else {
    *param_1 = 0;
  }
  return 1;
}


/* ---- disassembly ----
ram:00040e46  add -0x8,sp
ram:00040e48  st.w lp,0x4[sp]
ram:00040e4c  st.w r29,0x0[sp]
ram:00040e50  mov r6,r29
ram:00040e52  mov 0x2,r6
ram:00040e54  jarl 0x0001e44c,lp
ram:00040e58  mov r10,r11
ram:00040e5a  andi 0x2,r11,r11
ram:00040e5e  zxb r11
ram:00040e60  mov r11,r17
ram:00040e62  cmp 0x2,r17
ram:00040e64  bne 0x00040e6e
ram:00040e66  mov 0x2,r16
ram:00040e68  st.b r16,0x0[r29]
ram:00040e6c  br 0x00040e72
ram:00040e6e  LAB_ram_00040e6e: st.b r0,0x0[r29]
ram:00040e72  LAB_ram_00040e72: mov 0x1,r11
ram:00040e74  mov r11,r10
ram:00040e76  ld.w 0x4[sp],lp
ram:00040e7a  ld.w 0x0[sp],r29
ram:00040e7e  add 0x8,sp
ram:00040e80  jmp [lp]
*/
