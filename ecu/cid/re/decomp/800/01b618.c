// diag_uudt_fill @ ram:0001b618  (52 bytes)

/* Fills 0x546 */

void diag_uudt_fill(undefined1 *param_1,undefined4 param_2)

{
  *param_1 = DAT_ram_010839e0;
  memcpy(param_2,&DAT_ram_010839e1,DAT_ram_010839e0);
  return;
}


/* ---- disassembly ----
ram:0001b618  add -0x4,sp
ram:0001b61a  st.w lp,0x0[sp]
ram:0001b61e  mov r6,r10
ram:0001b620  mov r7,r11
ram:0001b622  movhi 0x108,r0,r17
ram:0001b626  ld.bu 0x39e0[r17],r17
ram:0001b62a  st.b r17,0x0[r10]
ram:0001b62e  mov r11,r6
ram:0001b630  mov 0x10839e1,r7
ram:0001b636  movhi 0x108,r0,r16
ram:0001b63a  ld.bu 0x39e0[r16],r16
ram:0001b63e  mov r16,r8
ram:0001b640  jarl 0x000a9e48,lp
ram:0001b644  ld.w 0x0[sp],lp
ram:0001b648  add 0x4,sp
ram:0001b64a  jmp [lp]
*/
