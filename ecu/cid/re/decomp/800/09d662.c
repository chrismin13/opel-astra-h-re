// SettingsDB_GetDefaults @ ram:0009d662  (112 bytes)

/* EEPROM 0x85 and 0x86 for a DPID */

void SettingsDB_GetDefaults(undefined1 *param_1)

{
  undefined1 uStack_9;
  
  eeprom_read(0x85,&uStack_9,1);
  *param_1 = uStack_9;
  eeprom_read(0x86,&uStack_9,1);
  param_1[1] = uStack_9;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  return;
}


/* ---- disassembly ----
ram:0009d662  add -0xc,sp
ram:0009d664  st.w lp,0x8[sp]
ram:0009d668  st.w r29,0x4[sp]
ram:0009d66c  mov r6,r29
ram:0009d66e  movea 0x85,r0,r6
ram:0009d672  movea 0x3,sp,r7
ram:0009d676  mov 0x1,r8
ram:0009d678  jarl 0x00069348,lp
ram:0009d67c  ld.bu 0x3[sp],r17
ram:0009d680  st.b r17,0x0[r29]
ram:0009d684  movea 0x86,r0,r6
ram:0009d688  movea 0x3,sp,r7
ram:0009d68c  mov 0x1,r8
ram:0009d68e  jarl 0x00069348,lp
ram:0009d692  addi 0x1,r29,r16
ram:0009d696  ld.bu 0x3[sp],r15
ram:0009d69a  st.b r15,0x0[r16]
ram:0009d69e  addi 0x2,r29,r14
ram:0009d6a2  st.b r0,0x0[r14]
ram:0009d6a6  addi 0x3,r29,r13
ram:0009d6aa  st.b r0,0x0[r13]
ram:0009d6ae  addi 0x4,r29,r12
ram:0009d6b2  st.b r0,0x0[r12]
ram:0009d6b6  addi 0x5,r29,r11
ram:0009d6ba  st.b r0,0x0[r11]
ram:0009d6be  addi 0x6,r29,r10
ram:0009d6c2  st.b r0,0x0[r10]
ram:0009d6c6  ld.w 0x8[sp],lp
ram:0009d6ca  ld.w 0x4[sp],r29
ram:0009d6ce  add 0xc,sp
ram:0009d6d0  jmp [lp]
*/
