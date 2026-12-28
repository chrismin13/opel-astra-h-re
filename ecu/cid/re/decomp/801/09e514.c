// SettingsDB_GetDefaults @ ram:0009e514  (112 bytes)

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
ram:0009e514  add -0xc,sp
ram:0009e516  st.w lp,0x8[sp]
ram:0009e51a  st.w r29,0x4[sp]
ram:0009e51e  mov r6,r29
ram:0009e520  movea 0x85,r0,r6
ram:0009e524  movea 0x3,sp,r7
ram:0009e528  mov 0x1,r8
ram:0009e52a  jarl 0x000694b0,lp
ram:0009e52e  ld.bu 0x3[sp],r17
ram:0009e532  st.b r17,0x0[r29]
ram:0009e536  movea 0x86,r0,r6
ram:0009e53a  movea 0x3,sp,r7
ram:0009e53e  mov 0x1,r8
ram:0009e540  jarl 0x000694b0,lp
ram:0009e544  addi 0x1,r29,r16
ram:0009e548  ld.bu 0x3[sp],r15
ram:0009e54c  st.b r15,0x0[r16]
ram:0009e550  addi 0x2,r29,r14
ram:0009e554  st.b r0,0x0[r14]
ram:0009e558  addi 0x3,r29,r13
ram:0009e55c  st.b r0,0x0[r13]
ram:0009e560  addi 0x4,r29,r12
ram:0009e564  st.b r0,0x0[r12]
ram:0009e568  addi 0x5,r29,r11
ram:0009e56c  st.b r0,0x0[r11]
ram:0009e570  addi 0x6,r29,r10
ram:0009e574  st.b r0,0x0[r10]
ram:0009e578  ld.w 0x8[sp],lp
ram:0009e57c  ld.w 0x4[sp],r29
ram:0009e580  add 0xc,sp
ram:0009e582  jmp [lp]
*/
