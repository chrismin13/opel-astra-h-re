// FUN_ram_000a01f0 @ ram:000a01f0  (112 bytes)

void FUN_ram_000a01f0(undefined1 *param_1)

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
ram:000a01f0  add -0xc,sp
ram:000a01f2  st.w lp,0x8[sp]
ram:000a01f6  st.w r29,0x4[sp]
ram:000a01fa  mov r6,r29
ram:000a01fc  movea 0x85,r0,r6
ram:000a0200  movea 0x3,sp,r7
ram:000a0204  mov 0x1,r8
ram:000a0206  jarl 0x0006aab0,lp
ram:000a020a  ld.bu 0x3[sp],r17
ram:000a020e  st.b r17,0x0[r29]
ram:000a0212  movea 0x86,r0,r6
ram:000a0216  movea 0x3,sp,r7
ram:000a021a  mov 0x1,r8
ram:000a021c  jarl 0x0006aab0,lp
ram:000a0220  addi 0x1,r29,r16
ram:000a0224  ld.bu 0x3[sp],r15
ram:000a0228  st.b r15,0x0[r16]
ram:000a022c  addi 0x2,r29,r14
ram:000a0230  st.b r0,0x0[r14]
ram:000a0234  addi 0x3,r29,r13
ram:000a0238  st.b r0,0x0[r13]
ram:000a023c  addi 0x4,r29,r12
ram:000a0240  st.b r0,0x0[r12]
ram:000a0244  addi 0x5,r29,r11
ram:000a0248  st.b r0,0x0[r11]
ram:000a024c  addi 0x6,r29,r10
ram:000a0250  st.b r0,0x0[r10]
ram:000a0254  ld.w 0x8[sp],lp
ram:000a0258  ld.w 0x4[sp],r29
ram:000a025c  add 0xc,sp
ram:000a025e  jmp [lp]
*/
