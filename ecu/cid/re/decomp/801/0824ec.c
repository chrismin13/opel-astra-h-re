// CSpeed_GetUnitText @ ram:000824ec  (72 bytes)

/* Unit text, fetched when it is not there yet */

undefined4 CSpeed_GetUnitText(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)(param_1 + 100) + 0x3c))
                    (*(short *)(*(int *)(param_1 + 100) + 0x38) + param_1);
  if (iVar1 == 0) {
    CSpeed_LoadUnitText(param_1);
  }
  return *(undefined4 *)(param_1 + 0x58);
}


/* ---- disassembly ----
ram:000824ec  add -0x8,sp
ram:000824ee  st.w lp,0x4[sp]
ram:000824f2  st.w r29,0x0[sp]
ram:000824f6  mov r6,r29
ram:000824f8  ld.w 0x64[r29],r10
ram:000824fc  addi 0x38,r10,r10
ram:00082500  ld.h 0x0[r10],r16
ram:00082504  mov r16,r17
ram:00082506  add r29,r17
ram:00082508  mov r17,r6
ram:0008250a  ld.w 0x4[r10],r15
ram:0008250e  mov 0x82516,lp
ram:00082514  jmp [r15]
ram:00082516  mov r10,r11
ram:00082518  cmp r0,r11
ram:0008251a  bne 0x00082522
ram:0008251c  mov r29,r6
ram:0008251e  jarl 0x00082534,lp
ram:00082522  LAB_ram_00082522: ld.w 0x58[r29],r11
ram:00082526  mov r11,r10
ram:00082528  ld.w 0x4[sp],lp
ram:0008252c  ld.w 0x0[sp],r29
ram:00082530  add 0x8,sp
ram:00082532  jmp [lp]
*/
