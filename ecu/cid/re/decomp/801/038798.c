// TextBlock_copy @ ram:00038798  (36 bytes)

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
ram:00038798  mov 0x0,r10
ram:0003879a  LAB_ram_0003879a: mov r10,r17
ram:0003879c  add r6,r17
ram:0003879e  mov r10,r16
ram:000387a0  add r7,r16
ram:000387a2  ld.bu 0x0[r16],r15
ram:000387a6  st.b r15,0x0[r17]
ram:000387aa  add 0x1,r10
ram:000387ac  zxh r10
ram:000387ae  mov r10,r14
ram:000387b0  addi -0x68,r14,r0
ram:000387b4  bnc 0x0003879a
ram:000387b6  mov r6,r11
ram:000387b8  mov r11,r10
ram:000387ba  jmp [lp]
*/
