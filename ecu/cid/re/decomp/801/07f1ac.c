// CRange_GetUnitText @ ram:0007f1ac  (72 bytes)

/* Unit text km or miles */

undefined4 CRange_GetUnitText(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)(param_1 + 100) + 0x3c))
                    (*(short *)(*(int *)(param_1 + 100) + 0x38) + param_1);
  if (iVar1 == 0) {
    CRange_UpdateUnitText(param_1);
  }
  return *(undefined4 *)(param_1 + 0x58);
}


/* ---- disassembly ----
ram:0007f1ac  add -0x8,sp
ram:0007f1ae  st.w lp,0x4[sp]
ram:0007f1b2  st.w r29,0x0[sp]
ram:0007f1b6  mov r6,r29
ram:0007f1b8  ld.w 0x64[r29],r10
ram:0007f1bc  addi 0x38,r10,r10
ram:0007f1c0  ld.h 0x0[r10],r16
ram:0007f1c4  mov r16,r17
ram:0007f1c6  add r29,r17
ram:0007f1c8  mov r17,r6
ram:0007f1ca  ld.w 0x4[r10],r15
ram:0007f1ce  mov 0x7f1d6,lp
ram:0007f1d4  jmp [r15]
ram:0007f1d6  mov r10,r11
ram:0007f1d8  cmp r0,r11
ram:0007f1da  bne 0x0007f1e2
ram:0007f1dc  mov r29,r6
ram:0007f1de  jarl 0x00081a5a,lp
ram:0007f1e2  LAB_ram_0007f1e2: ld.w 0x58[r29],r11
ram:0007f1e6  mov r11,r10
ram:0007f1e8  ld.w 0x4[sp],lp
ram:0007f1ec  ld.w 0x0[sp],r29
ram:0007f1f0  add 0x8,sp
ram:0007f1f2  jmp [lp]
*/
