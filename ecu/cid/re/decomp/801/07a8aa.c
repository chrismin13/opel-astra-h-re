// CInputOutsideTemp_IsAvailable @ ram:0007a8aa  (46 bytes)

/* Frame received since start */

bool CInputOutsideTemp_IsAvailable(byte *param_1)

{
  CInputOutsideTemp_Get(param_1);
  return (*param_1 & 0x20) == 0;
}


/* ---- disassembly ----
ram:0007a8aa  add -0x8,sp
ram:0007a8ac  st.w lp,0x4[sp]
ram:0007a8b0  st.w r29,0x0[sp]
ram:0007a8b4  mov r6,r29
ram:0007a8b6  mov r29,r6
ram:0007a8b8  jarl 0x0007a840,lp
ram:0007a8bc  tst1 0x5,0x0[r29]
ram:0007a8c0  bne 0x0007a8c6
ram:0007a8c2  mov 0x1,r11
ram:0007a8c4  br 0x0007a8c8
ram:0007a8c6  LAB_ram_0007a8c6: mov 0x0,r11
ram:0007a8c8  LAB_ram_0007a8c8: zxb r11
ram:0007a8ca  mov r11,r10
ram:0007a8cc  ld.w 0x4[sp],lp
ram:0007a8d0  ld.w 0x0[sp],r29
ram:0007a8d4  add 0x8,sp
ram:0007a8d6  jmp [lp]
*/
