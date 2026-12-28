// pm_diag_app_mode @ ram:000a515a  (84 bytes)

/* (on, nodes, networks) Application mode 3 by diagnosis */

void pm_diag_app_mode(char param_1,undefined2 param_2,undefined1 param_3)

{
  if (param_1 == '\0') {
    DAT_ram_010c1edb = 0;
    pm_set_app_mode(DAT_ram_010c1ec4);
  }
  else {
    DAT_ram_010c1ecc = param_2;
    DAT_ram_010c1eda = param_3;
    pm_set_app_mode(3);
    DAT_ram_010c1edb = 1;
  }
  pm_apply_app_mode();
  return;
}


/* ---- disassembly ----
ram:000a515a  add -0x4,sp
ram:000a515c  st.w lp,0x0[sp]
ram:000a5160  zxb r6
ram:000a5162  zxh r7
ram:000a5164  zxb r8
ram:000a5166  mov r6,r17
ram:000a5168  cmp r0,r17
ram:000a516a  be 0x000a518e
ram:000a516c  movhi 0x10c,r0,r1
ram:000a5170  st.h r7,0x1ecc[r1]
ram:000a5174  movhi 0x10c,r0,r1
ram:000a5178  st.b r8,0x1eda[r1]
ram:000a517c  mov 0x3,r6
ram:000a517e  jarl 0x000a38fc,lp
ram:000a5182  mov 0x1,r16
ram:000a5184  movhi 0x10c,r0,r1
ram:000a5188  st.b r16,0x1edb[r1]
ram:000a518c  br 0x000a51a2
ram:000a518e  LAB_ram_000a518e: movhi 0x10c,r0,r1
ram:000a5192  st.b r0,0x1edb[r1]
ram:000a5196  movhi 0x10c,r0,r6
ram:000a519a  ld.w 0x1ec4[r6],r6
ram:000a519e  jarl 0x000a38fc,lp
ram:000a51a2  LAB_ram_000a51a2: jarl 0x000a3cdc,lp
ram:000a51a6  ld.w 0x0[sp],lp
ram:000a51aa  add 0x4,sp
ram:000a51ac  jmp [lp]
*/
