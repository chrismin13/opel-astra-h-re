// routine_acs_test @ ram:00040668  (116 bytes)

/* Routine: message 0xEC to the factory test, waits for the 6-byte answer */

undefined4 routine_acs_test(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (DAT_ram_01080266 == '\0') {
    DAT_ram_01080266 = '\x01';
    DAT_ram_010d5e87 = -1;
    cs_call_subscribers(0xec,param_2,6);
    uVar1 = 0x78;
  }
  else if (DAT_ram_010d5e87 == -1) {
    uVar1 = 0x78;
  }
  else {
    DAT_ram_01080266 = '\0';
    memcpy(param_2,&DAT_ram_010d5e87,6);
    uVar1 = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00040668  add -0x4,sp
ram:0004066a  st.w lp,0x0[sp]
ram:0004066e  mov r7,r10
ram:00040670  movhi 0x108,r0,r17
ram:00040674  ld.bu 0x266[r17],r17
ram:00040678  cmp r0,r17
ram:0004067a  bne 0x000406a4
ram:0004067c  mov 0x1,r19
ram:0004067e  movhi 0x108,r0,r1
ram:00040682  st.b r19,0x266[r1]
ram:00040686  movea 0xff,r0,r16
ram:0004068a  movhi 0x10d,r0,r1
ram:0004068e  st.b r16,0x5e87[r1]
ram:00040692  mov r10,r7
ram:00040694  movea 0xec,r0,r6
ram:00040698  mov 0x6,r8
ram:0004069a  jarl 0x00039aae,lp
ram:0004069e  movea 0x78,r0,r11
ram:000406a2  br 0x000406d2
ram:000406a4  LAB_ram_000406a4: movhi 0x10d,r0,r15
ram:000406a8  ld.bu 0x5e87[r15],r15
ram:000406ac  addi -0xff,r15,r0
ram:000406b0  bne 0x000406b8
ram:000406b2  movea 0x78,r0,r11
ram:000406b6  br 0x000406d2
ram:000406b8  LAB_ram_000406b8: mov 0x0,r19
ram:000406ba  movhi 0x108,r0,r1
ram:000406be  st.b r19,0x266[r1]
ram:000406c2  mov r10,r6
ram:000406c4  mov 0x10d5e87,r7
ram:000406ca  mov 0x6,r8
ram:000406cc  jarl 0x000aacf8,lp
ram:000406d0  mov 0x0,r11
ram:000406d2  LAB_ram_000406d2: mov r11,r10
ram:000406d4  ld.w 0x0[sp],lp
ram:000406d8  add 0x4,sp
ram:000406da  jmp [lp]
*/
