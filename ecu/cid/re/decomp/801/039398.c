// cfg_bc_speed_enabled @ ram:00039398  (96 bytes)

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
ram:00039398  add -0x4,sp
ram:0003939a  st.w lp,0x0[sp]
ram:0003939e  mov r6,r10
ram:000393a0  zxb r10
ram:000393a2  mov r10,r17
ram:000393a4  cmp r0,r17
ram:000393a6  be 0x000393ca
ram:000393a8  movhi 0x108,r0,r16
ram:000393ac  ld.bu 0x1f6[r16],r16
ram:000393b0  cmp r0,r16
ram:000393b2  bne 0x000393ca
ram:000393b4  movhi 0x108,r0,r1
ram:000393b8  st.b r10,0x1f6[r1]
ram:000393bc  movea 0xf9,r0,r6
ram:000393c0  mov 0x0,r7
ram:000393c2  mov 0x0,r8
ram:000393c4  jarl 0x00039c00,lp
ram:000393c8  br 0x000393f0
ram:000393ca  LAB_ram_000393ca: mov r10,r15
ram:000393cc  cmp r0,r15
ram:000393ce  bne 0x000393f0
ram:000393d0  movhi 0x108,r0,r14
ram:000393d4  ld.bu 0x1f6[r14],r14
ram:000393d8  cmp r0,r14
ram:000393da  be 0x000393f0
ram:000393dc  movhi 0x108,r0,r1
ram:000393e0  st.b r10,0x1f6[r1]
ram:000393e4  movea 0xfa,r0,r6
ram:000393e8  mov 0x0,r7
ram:000393ea  mov 0x0,r8
ram:000393ec  jarl 0x00039c00,lp
ram:000393f0  LAB_ram_000393f0: ld.w 0x0[sp],lp
ram:000393f4  add 0x4,sp
ram:000393f6  jmp [lp]
*/
