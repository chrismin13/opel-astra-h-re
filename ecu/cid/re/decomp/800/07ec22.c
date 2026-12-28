// CRange_GetUnitText @ ram:0007ec22  (72 bytes)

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
ram:0007ec22  add -0x8,sp
ram:0007ec24  st.w lp,0x4[sp]
ram:0007ec28  st.w r29,0x0[sp]
ram:0007ec2c  mov r6,r29
ram:0007ec2e  ld.w 0x64[r29],r10
ram:0007ec32  addi 0x38,r10,r10
ram:0007ec36  ld.h 0x0[r10],r16
ram:0007ec3a  mov r16,r17
ram:0007ec3c  add r29,r17
ram:0007ec3e  mov r17,r6
ram:0007ec40  ld.w 0x4[r10],r15
ram:0007ec44  mov 0x7ec4c,lp
ram:0007ec4a  jmp [r15]
ram:0007ec4c  mov r10,r11
ram:0007ec4e  cmp r0,r11
ram:0007ec50  bne 0x0007ec58
ram:0007ec52  mov r29,r6
ram:0007ec54  jarl 0x000814d0,lp
ram:0007ec58  LAB_ram_0007ec58: ld.w 0x58[r29],r11
ram:0007ec5c  mov r11,r10
ram:0007ec5e  ld.w 0x4[sp],lp
ram:0007ec62  ld.w 0x0[sp],r29
ram:0007ec66  add 0x8,sp
ram:0007ec68  jmp [lp]
*/
