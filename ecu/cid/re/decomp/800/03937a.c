// cfg_bc_speed_enabled @ ram:0003937a  (96 bytes)

/* (on) Speed item of the board computer on or off: flag 0x10001F6, message 0xF9 / 0xFA */

void cfg_bc_speed_enabled(char param_1)

{
  if ((param_1 == '\0') || (DAT_ram_010801f6 != '\0')) {
    if ((param_1 == '\0') && (DAT_ram_010801f6 != '\0')) {
      DAT_ram_010801f6 = param_1;
      cs_post_message(0xfa,0,0);
    }
  }
  else {
    DAT_ram_010801f6 = param_1;
    cs_post_message(0xf9,0,0);
  }
  return;
}


/* ---- disassembly ----
ram:0003937a  add -0x4,sp
ram:0003937c  st.w lp,0x0[sp]
ram:00039380  mov r6,r10
ram:00039382  zxb r10
ram:00039384  mov r10,r17
ram:00039386  cmp r0,r17
ram:00039388  be 0x000393ac
ram:0003938a  movhi 0x108,r0,r16
ram:0003938e  ld.bu 0x1f6[r16],r16
ram:00039392  cmp r0,r16
ram:00039394  bne 0x000393ac
ram:00039396  movhi 0x108,r0,r1
ram:0003939a  st.b r10,0x1f6[r1]
ram:0003939e  movea 0xf9,r0,r6
ram:000393a2  mov 0x0,r7
ram:000393a4  mov 0x0,r8
ram:000393a6  jarl 0x00039be2,lp
ram:000393aa  br 0x000393d2
ram:000393ac  LAB_ram_000393ac: mov r10,r15
ram:000393ae  cmp r0,r15
ram:000393b0  bne 0x000393d2
ram:000393b2  movhi 0x108,r0,r14
ram:000393b6  ld.bu 0x1f6[r14],r14
ram:000393ba  cmp r0,r14
ram:000393bc  be 0x000393d2
ram:000393be  movhi 0x108,r0,r1
ram:000393c2  st.b r10,0x1f6[r1]
ram:000393c6  movea 0xfa,r0,r6
ram:000393ca  mov 0x0,r7
ram:000393cc  mov 0x0,r8
ram:000393ce  jarl 0x00039be2,lp
ram:000393d2  LAB_ram_000393d2: ld.w 0x0[sp],lp
ram:000393d6  add 0x4,sp
ram:000393d8  jmp [lp]
*/
