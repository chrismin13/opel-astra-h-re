// did_C2_software_text @ ram:0004009c  (50 bytes)

/* DID C2: 5 characters at pointer 1000278 */

undefined4
did_C2_software_text(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  undefined4 uVar1;
  
  if (param_4 == '\0') {
    memcpy(param_2,DAT_ram_01080278,5);
    uVar1 = 0;
  }
  else {
    uVar1 = 0x31;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0004009c  add -0x4,sp
ram:0004009e  st.w lp,0x0[sp]
ram:000400a2  mov r7,r10
ram:000400a4  zxb r9
ram:000400a6  mov r9,r17
ram:000400a8  cmp r0,r17
ram:000400aa  be 0x000400b2
ram:000400ac  movea 0x31,r0,r11
ram:000400b0  br 0x000400c4
ram:000400b2  LAB_ram_000400b2: mov r10,r6
ram:000400b4  movhi 0x108,r0,r7
ram:000400b8  ld.w 0x278[r7],r7
ram:000400bc  mov 0x5,r8
ram:000400be  jarl 0x000aacf8,lp
ram:000400c2  mov 0x0,r11
ram:000400c4  LAB_ram_000400c4: mov r11,r10
ram:000400c6  ld.w 0x0[sp],lp
ram:000400ca  add 0x4,sp
ram:000400cc  jmp [lp]
*/
