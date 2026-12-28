// OAT_UpdateEngineTempState @ ram:00075c72  (94 bytes)

/* Engine warm at coolant >= 73 C, cold again below 71 C (ignition on only) */

void OAT_UpdateEngineTempState(int param_1)

{
  int iVar1;
  
  iVar1 = CBcFunction_GetIgnition(param_1);
  if (iVar1 == 0) {
    iVar1 = CInputCoolant_Get(param_1 + 0x9c);
    if ((iVar1 < 0x49) && ((iVar1 < 0x47 || (*(char *)(param_1 + 0x75) != '\x01')))) {
      *(undefined1 *)(param_1 + 0x75) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0x75) = 1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:00075c72  add -0xc,sp
ram:00075c74  st.w lp,0x8[sp]
ram:00075c78  st.w r28,0x4[sp]
ram:00075c7c  st.w r29,0x0[sp]
ram:00075c80  mov r6,r29
ram:00075c82  mov r29,r6
ram:00075c84  jarl 0x0006f572,lp
ram:00075c88  cmp r0,r10
ram:00075c8a  bne 0x00075cc0
ram:00075c8c  movea 0x46,r0,r28
ram:00075c90  movea 0x9c,r29,r6
ram:00075c94  jarl 0x0007a3e2,lp
ram:00075c98  mov r28,r17
ram:00075c9a  addi 0x3,r17,r16
ram:00075c9e  mov r10,r15
ram:00075ca0  cmp r15,r16
ram:00075ca2  ble 0x00075cb4
ram:00075ca4  mov r28,r14
ram:00075ca6  mov r10,r13
ram:00075ca8  cmp r13,r14
ram:00075caa  bge 0x00075cbc
ram:00075cac  ld.bu 0x75[r29],r12
ram:00075cb0  cmp 0x1,r12
ram:00075cb2  bne 0x00075cbc
ram:00075cb4  LAB_ram_00075cb4: mov 0x1,r11
ram:00075cb6  st.b r11,0x75[r29]
ram:00075cba  br 0x00075cc0
ram:00075cbc  LAB_ram_00075cbc: st.b r0,0x75[r29]
ram:00075cc0  LAB_ram_00075cc0: ld.w 0x8[sp],lp
ram:00075cc4  ld.w 0x0[sp],r29
ram:00075cc8  ld.w 0x4[sp],r28
ram:00075ccc  add 0xc,sp
ram:00075cce  jmp [lp]
*/
