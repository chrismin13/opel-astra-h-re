// CTestPageOat_GetSpeed @ ram:0007cbe8  (78 bytes)

/* Speed in km/h */

void CTestPageOat_GetSpeed(undefined4 param_1,undefined2 *param_2)

{
  uint uVar1;
  undefined1 auStack_10 [4];
  undefined *puStack_c;
  
  puStack_c = &CTestInput_vt;
  memzero(auStack_10,1);
  puStack_c = &CInputSpeed_vt;
  uVar1 = CInputSpeed_Get(auStack_10);
  *param_2 = (short)(uVar1 / 1000);
  return;
}


/* ---- disassembly ----
ram:0007cbe8  add -0x10,sp
ram:0007cbea  st.w lp,0xc[sp]
ram:0007cbee  st.w r29,0x8[sp]
ram:0007cbf2  mov r7,r29
ram:0007cbf4  mov 0xd20b0,r17
ram:0007cbfa  st.w r17,0x4[sp]
ram:0007cbfe  movea 0x0,sp,r6
ram:0007cc02  mov 0x1,r7
ram:0007cc04  jarl 0x000b0b1a,lp
ram:0007cc08  mov 0xd1b0c,r16
ram:0007cc0e  st.w r16,0x4[sp]
ram:0007cc12  movea 0x0,sp,r6
ram:0007cc16  jarl 0x0007a5da,lp
ram:0007cc1a  movea 0x3e8,r0,r11
ram:0007cc1e  divu r11,r10,r0
ram:0007cc22  zxh r10
ram:0007cc24  st.h r10,0x0[r29]
ram:0007cc28  ld.w 0xc[sp],lp
ram:0007cc2c  ld.w 0x8[sp],r29
ram:0007cc30  addi 0x10,sp,sp
ram:0007cc34  jmp [lp]
*/
