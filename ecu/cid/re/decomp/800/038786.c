// TextBlock_copy @ ram:00038786  (36 bytes)

/* Copies a block */

int TextBlock_copy(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    *(undefined1 *)(uVar1 + param_1) = *(undefined1 *)(uVar1 + param_2);
    uVar1 = uVar1 + 1 & 0xffff;
  } while (uVar1 < 0x68);
  return param_1;
}


/* ---- disassembly ----
ram:00038786  mov 0x0,r10
ram:00038788  LAB_ram_00038788: mov r10,r17
ram:0003878a  add r6,r17
ram:0003878c  mov r10,r16
ram:0003878e  add r7,r16
ram:00038790  ld.bu 0x0[r16],r15
ram:00038794  st.b r15,0x0[r17]
ram:00038798  add 0x1,r10
ram:0003879a  zxh r10
ram:0003879c  mov r10,r14
ram:0003879e  addi -0x68,r14,r0
ram:000387a2  bnc 0x00038788
ram:000387a4  mov r6,r11
ram:000387a6  mov r11,r10
ram:000387a8  jmp [lp]
*/
