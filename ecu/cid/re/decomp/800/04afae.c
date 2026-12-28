// Pool_FreeList @ ram:0004afae  (36 bytes)

/* 3 objects of 93c */

void Pool_FreeList(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (param_2 == uVar1 * 0x93c + param_1) {
      *(undefined1 *)(uVar1 * 0x93c + param_1 + 0x938) = 0;
      return;
    }
    uVar1 = uVar1 + 1 & 0xffff;
  } while (uVar1 < 3);
  return;
}


/* ---- disassembly ----
ram:0004afae  mov 0x0,r10
ram:0004afb0  LAB_ram_0004afb0: movea 0x93c,r0,r11
ram:0004afb4  mul r10,r11,r0
ram:0004afb8  mov r11,r15
ram:0004afba  add r6,r15
ram:0004afbc  cmp r15,r7
ram:0004afbe  bne 0x0004afc8
ram:0004afc0  add r6,r11
ram:0004afc2  st.b r0,0x938[r11]
ram:0004afc6  br 0x0004afd0
ram:0004afc8  LAB_ram_0004afc8: add 0x1,r10
ram:0004afca  zxh r10
ram:0004afcc  cmp 0x3,r10
ram:0004afce  bc 0x0004afb0
ram:0004afd0  LAB_ram_0004afd0: jmp [lp]
*/
