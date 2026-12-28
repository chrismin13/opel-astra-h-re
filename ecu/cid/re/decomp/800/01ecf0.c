// diag_ls_uudt_fill @ ram:0001ecf0  (52 bytes)

/* Fills LS-CAN 0x546 */

void diag_ls_uudt_fill(undefined1 *param_1,undefined4 param_2)

{
  *param_1 = DAT_ram_01083b74;
  memcpy(param_2,&DAT_ram_01083b75,DAT_ram_01083b74);
  return;
}


/* ---- disassembly ----
ram:0001ecf0  add -0x4,sp
ram:0001ecf2  st.w lp,0x0[sp]
ram:0001ecf6  mov r6,r10
ram:0001ecf8  mov r7,r11
ram:0001ecfa  movhi 0x108,r0,r17
ram:0001ecfe  ld.bu 0x3b74[r17],r17
ram:0001ed02  st.b r17,0x0[r10]
ram:0001ed06  mov r11,r6
ram:0001ed08  mov 0x1083b75,r7
ram:0001ed0e  movhi 0x108,r0,r16
ram:0001ed12  ld.bu 0x3b74[r16],r16
ram:0001ed16  mov r16,r8
ram:0001ed18  jarl 0x000a9e48,lp
ram:0001ed1c  ld.w 0x0[sp],lp
ram:0001ed20  add 0x4,sp
ram:0001ed22  jmp [lp]
*/
