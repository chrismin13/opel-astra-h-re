// pm_diag_app_mode @ ram:000a600c  (84 bytes)

/* (on, nodes, networks) Application mode 3 by diagnosis */

void pm_diag_app_mode(char param_1,undefined2 param_2,undefined1 param_3)

{
  if (param_1 == '\0') {
    DAT_ram_010c2803 = 0;
    pm_set_app_mode(DAT_ram_010c27ec);
  }
  else {
    DAT_ram_010c27f4 = param_2;
    DAT_ram_010c2802 = param_3;
    pm_set_app_mode(3);
    DAT_ram_010c2803 = 1;
  }
  pm_apply_app_mode();
  return;
}


/* ---- disassembly ----
ram:000a600c  add -0x4,sp
ram:000a600e  st.w lp,0x0[sp]
ram:000a6012  zxb r6
ram:000a6014  zxh r7
ram:000a6016  zxb r8
ram:000a6018  mov r6,r17
ram:000a601a  cmp r0,r17
ram:000a601c  be 0x000a6040
ram:000a601e  movhi 0x10c,r0,r1
ram:000a6022  st.h r7,0x27f4[r1]
ram:000a6026  movhi 0x10c,r0,r1
ram:000a602a  st.b r8,0x2802[r1]
ram:000a602e  mov 0x3,r6
ram:000a6030  jarl 0x000a47ae,lp
ram:000a6034  mov 0x1,r16
ram:000a6036  movhi 0x10c,r0,r1
ram:000a603a  st.b r16,0x2803[r1]
ram:000a603e  br 0x000a6054
ram:000a6040  LAB_ram_000a6040: movhi 0x10c,r0,r1
ram:000a6044  st.b r0,0x2803[r1]
ram:000a6048  movhi 0x10c,r0,r6
ram:000a604c  ld.w 0x27ec[r6],r6
ram:000a6050  jarl 0x000a47ae,lp
ram:000a6054  LAB_ram_000a6054: jarl 0x000a4b8e,lp
ram:000a6058  ld.w 0x0[sp],lp
ram:000a605c  add 0x4,sp
ram:000a605e  jmp [lp]
*/
