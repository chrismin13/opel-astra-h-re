// FUN_ram_0009f426 @ ram:0009f426  (112 bytes)

void FUN_ram_0009f426(undefined1 *param_1)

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
ram:0009f426  add -0xc,sp
ram:0009f428  st.w lp,0x8[sp]
ram:0009f42c  st.w r29,0x4[sp]
ram:0009f430  mov r6,r29
ram:0009f432  movea 0x85,r0,r6
ram:0009f436  movea 0x3,sp,r7
ram:0009f43a  mov 0x1,r8
ram:0009f43c  jarl 0x0006aa30,lp
ram:0009f440  ld.bu 0x3[sp],r17
ram:0009f444  st.b r17,0x0[r29]
ram:0009f448  movea 0x86,r0,r6
ram:0009f44c  movea 0x3,sp,r7
ram:0009f450  mov 0x1,r8
ram:0009f452  jarl 0x0006aa30,lp
ram:0009f456  addi 0x1,r29,r16
ram:0009f45a  ld.bu 0x3[sp],r15
ram:0009f45e  st.b r15,0x0[r16]
ram:0009f462  addi 0x2,r29,r14
ram:0009f466  st.b r0,0x0[r14]
ram:0009f46a  addi 0x3,r29,r13
ram:0009f46e  st.b r0,0x0[r13]
ram:0009f472  addi 0x4,r29,r12
ram:0009f476  st.b r0,0x0[r12]
ram:0009f47a  addi 0x5,r29,r11
ram:0009f47e  st.b r0,0x0[r11]
ram:0009f482  addi 0x6,r29,r10
ram:0009f486  st.b r0,0x0[r10]
ram:0009f48a  ld.w 0x8[sp],lp
ram:0009f48e  ld.w 0x4[sp],r29
ram:0009f492  add 0xc,sp
ram:0009f494  jmp [lp]
*/
