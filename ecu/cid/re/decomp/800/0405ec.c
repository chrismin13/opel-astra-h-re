// routine_acs_test @ ram:000405ec  (116 bytes)

/* Routine: message 0xEC to the factory test, waits for the 6-byte answer */

undefined4 routine_acs_test(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (DAT_ram_01080266 == '\0') {
    DAT_ram_01080266 = '\x01';
    DAT_ram_010d555f = -1;
    cs_call_subscribers(0xec,param_2,6);
    uVar1 = 0x78;
  }
  else if (DAT_ram_010d555f == -1) {
    uVar1 = 0x78;
  }
  else {
    DAT_ram_01080266 = '\0';
    memcpy(param_2,&DAT_ram_010d555f,6);
    uVar1 = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000405ec  add -0x4,sp
ram:000405ee  st.w lp,0x0[sp]
ram:000405f2  mov r7,r10
ram:000405f4  movhi 0x108,r0,r17
ram:000405f8  ld.bu 0x266[r17],r17
ram:000405fc  cmp r0,r17
ram:000405fe  bne 0x00040628
ram:00040600  mov 0x1,r19
ram:00040602  movhi 0x108,r0,r1
ram:00040606  st.b r19,0x266[r1]
ram:0004060a  movea 0xff,r0,r16
ram:0004060e  movhi 0x10d,r0,r1
ram:00040612  st.b r16,0x555f[r1]
ram:00040616  mov r10,r7
ram:00040618  movea 0xec,r0,r6
ram:0004061c  mov 0x6,r8
ram:0004061e  jarl 0x00039a90,lp
ram:00040622  movea 0x78,r0,r11
ram:00040626  br 0x00040656
ram:00040628  LAB_ram_00040628: movhi 0x10d,r0,r15
ram:0004062c  ld.bu 0x555f[r15],r15
ram:00040630  addi -0xff,r15,r0
ram:00040634  bne 0x0004063c
ram:00040636  movea 0x78,r0,r11
ram:0004063a  br 0x00040656
ram:0004063c  LAB_ram_0004063c: mov 0x0,r19
ram:0004063e  movhi 0x108,r0,r1
ram:00040642  st.b r19,0x266[r1]
ram:00040646  mov r10,r6
ram:00040648  mov 0x10d555f,r7
ram:0004064e  mov 0x6,r8
ram:00040650  jarl 0x000a9e48,lp
ram:00040654  mov 0x0,r11
ram:00040656  LAB_ram_00040656: mov r11,r10
ram:00040658  ld.w 0x0[sp],lp
ram:0004065c  add 0x4,sp
ram:0004065e  jmp [lp]
*/
