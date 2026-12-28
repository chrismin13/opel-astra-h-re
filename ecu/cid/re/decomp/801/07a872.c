// CInputOutsideTemp_IsOk @ ram:0007a872  (56 bytes)

/* Received and not marked invalid */

undefined4 CInputOutsideTemp_IsOk(byte *param_1)

{
  undefined4 uVar1;
  
  CInputOutsideTemp_Get(param_1);
  if (((*param_1 & 4) == 0) && ((*param_1 & 2) == 0)) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0007a872  add -0x8,sp
ram:0007a874  st.w lp,0x4[sp]
ram:0007a878  st.w r29,0x0[sp]
ram:0007a87c  mov r6,r29
ram:0007a87e  mov r29,r6
ram:0007a880  jarl 0x0007a840,lp
ram:0007a884  tst1 0x2,0x0[r29]
ram:0007a888  bne 0x0007a894
ram:0007a88a  tst1 0x1,0x0[r29]
ram:0007a88e  bne 0x0007a894
ram:0007a890  mov 0x1,r11
ram:0007a892  br 0x0007a896
ram:0007a894  LAB_ram_0007a894: mov 0x0,r11
ram:0007a896  LAB_ram_0007a896: mov r11,r17
ram:0007a898  mov r17,r11
ram:0007a89a  zxb r11
ram:0007a89c  mov r11,r10
ram:0007a89e  ld.w 0x4[sp],lp
ram:0007a8a2  ld.w 0x0[sp],r29
ram:0007a8a6  add 0x8,sp
ram:0007a8a8  jmp [lp]
*/
