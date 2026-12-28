// diag2_did_7C_software_name @ ram:000419ac  (48 bytes)

/* Same as 0405A2 */

undefined4
diag2_did_7C_software_name(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  undefined4 uVar1;
  
  if (param_4 == '\0') {
    memcpy(param_2,s_4_2_6_0_____ram_00008584,0xb);
    uVar1 = 0;
  }
  else {
    uVar1 = 0x31;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000419ac  add -0x4,sp
ram:000419ae  st.w lp,0x0[sp]
ram:000419b2  mov r7,r10
ram:000419b4  zxb r9
ram:000419b6  mov r9,r17
ram:000419b8  cmp r0,r17
ram:000419ba  be 0x000419c2
ram:000419bc  movea 0x31,r0,r11
ram:000419c0  br 0x000419d2
ram:000419c2  LAB_ram_000419c2: mov r10,r6
ram:000419c4  mov 0x8584,r7
ram:000419ca  mov 0xb,r8
ram:000419cc  jarl 0x000aacf8,lp
ram:000419d0  mov 0x0,r11
ram:000419d2  LAB_ram_000419d2: mov r11,r10
ram:000419d4  ld.w 0x0[sp],lp
ram:000419d8  add 0x4,sp
ram:000419da  jmp [lp]
*/
