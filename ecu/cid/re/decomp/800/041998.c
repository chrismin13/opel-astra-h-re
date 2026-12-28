// diag2_did_97_name @ ram:00041998  (48 bytes)

/* Same as 0406F4 */

undefined4 diag2_did_97_name(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  undefined4 uVar1;
  
  if (param_4 == '\0') {
    memcpy(param_2,s_CID_GID_Delta_ram_0000859c,0xd);
    uVar1 = 0;
  }
  else {
    uVar1 = 0x31;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00041998  add -0x4,sp
ram:0004199a  st.w lp,0x0[sp]
ram:0004199e  mov r7,r10
ram:000419a0  zxb r9
ram:000419a2  mov r9,r17
ram:000419a4  cmp r0,r17
ram:000419a6  be 0x000419ae
ram:000419a8  movea 0x31,r0,r11
ram:000419ac  br 0x000419be
ram:000419ae  LAB_ram_000419ae: mov r10,r6
ram:000419b0  mov 0x859c,r7
ram:000419b6  mov 0xd,r8
ram:000419b8  jarl 0x000a9e48,lp
ram:000419bc  mov 0x0,r11
ram:000419be  LAB_ram_000419be: mov r11,r10
ram:000419c0  ld.w 0x0[sp],lp
ram:000419c4  add 0x4,sp
ram:000419c6  jmp [lp]
*/
