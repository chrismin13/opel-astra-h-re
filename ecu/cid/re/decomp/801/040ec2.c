// diag2_programmed_state @ ram:00040ec2  (60 bytes)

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
ram:00040ec2  add -0x8,sp
ram:00040ec4  st.w lp,0x4[sp]
ram:00040ec8  st.w r29,0x0[sp]
ram:00040ecc  mov r6,r29
ram:00040ece  mov 0x2,r6
ram:00040ed0  jarl 0x0001e44c,lp
ram:00040ed4  mov r10,r11
ram:00040ed6  andi 0x2,r11,r11
ram:00040eda  zxb r11
ram:00040edc  mov r11,r17
ram:00040ede  cmp 0x2,r17
ram:00040ee0  bne 0x00040eea
ram:00040ee2  mov 0x2,r16
ram:00040ee4  st.b r16,0x0[r29]
ram:00040ee8  br 0x00040eee
ram:00040eea  LAB_ram_00040eea: st.b r0,0x0[r29]
ram:00040eee  LAB_ram_00040eee: mov 0x1,r11
ram:00040ef0  mov r11,r10
ram:00040ef2  ld.w 0x4[sp],lp
ram:00040ef6  ld.w 0x0[sp],r29
ram:00040efa  add 0x8,sp
ram:00040efc  jmp [lp]
*/
