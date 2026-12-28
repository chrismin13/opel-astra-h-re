// Gateway_TakeMark @ ram:0009e824  (54 bytes)

/* Reads and clears the mark */

undefined1 Gateway_TakeMark(short param_1)

{
  undefined1 uVar1;
  
  uVar1 = (&gw_handlers)[param_1 * 0xc];
  (&gw_handlers)[param_1 * 0xc] = 0;
  return uVar1;
}


/* ---- disassembly ----
ram:0009e824  mov r6,r17
ram:0009e826  sxh r17
ram:0009e828  mulhi 0xc,r17,r16
ram:0009e82c  mov 0x10c2308,r14
ram:0009e832  mov r16,r15
ram:0009e834  add r14,r15
ram:0009e836  ld.bu 0x0[r15],r14
ram:0009e83a  mov r6,r13
ram:0009e83c  sxh r13
ram:0009e83e  mulhi 0xc,r13,r12
ram:0009e842  mov 0x10c2308,r10
ram:0009e848  mov r12,r11
ram:0009e84a  add r10,r11
ram:0009e84c  st.b r0,0x0[r11]
ram:0009e850  mov r14,r17
ram:0009e852  mov r17,r11
ram:0009e854  zxb r11
ram:0009e856  mov r11,r10
ram:0009e858  jmp [lp]
*/
