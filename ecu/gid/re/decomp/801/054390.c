// FUN_ram_00054390 @ ram:00054390  (66 bytes)

void FUN_ram_00054390(undefined2 *param_1,undefined2 param_2,undefined2 param_3)

{
  FUN_ram_00054386();
  *param_1 = param_2;
  param_1[1] = param_2;
  param_1[0x82] = param_3;
  param_1[0x83] = param_2;
  return;
}


/* ---- disassembly ----
ram:00054390  add -0x10,sp
ram:00054392  st.w lp,0xc[sp]
ram:00054396  st.w r28,0x4[sp]
ram:0005439a  mov r7,r28
ram:0005439c  st.w r27,0x8[sp]
ram:000543a0  mov r8,r27
ram:000543a2  st.w r29,0x0[sp]
ram:000543a6  mov r6,r29
ram:000543a8  jarl 0x00054386,lp
ram:000543ac  st.h r28,0x0[r29]
ram:000543b0  st.h r28,0x2[r29]
ram:000543b4  st.h r27,0x104[r29]
ram:000543b8  st.h r28,0x106[r29]
ram:000543bc  ld.w 0x8[sp],r27
ram:000543c0  ld.w 0x4[sp],r28
ram:000543c4  ld.w 0x0[sp],r29
ram:000543c8  ld.w 0xc[sp],lp
ram:000543cc  addi 0x10,sp,sp
ram:000543d0  jmp [lp]
*/
