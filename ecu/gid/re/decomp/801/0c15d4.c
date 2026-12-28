// FUN_ram_000c15d4 @ ram:000c15d4  (60 bytes)

void FUN_ram_000c15d4(undefined1 *param_1,undefined1 *param_2,int param_3)

{
  undefined1 uVar1;
  
  while (param_3 = param_3 + -1, -1 < param_3) {
    uVar1 = *param_1;
    param_1 = param_1 + 1;
    *param_2 = uVar1;
    param_2 = param_2 + 1;
  }
  return;
}


/* ---- disassembly ----
ram:000c15d4  add -0x10,sp
ram:000c15d6  st.w r6,0x0[sp]
ram:000c15da  st.w r7,0x4[sp]
ram:000c15de  st.w r8,0x8[sp]
ram:000c15e2  st.w r9,0xc[sp]
ram:000c15e6  br 0x000c15f4
ram:000c15e8  LAB_ram_000c15e8: ld.b 0x0[r6],r9
ram:000c15ec  add 0x1,r6
ram:000c15ee  st.b r9,0x0[r7]
ram:000c15f2  add 0x1,r7
ram:000c15f4  LAB_ram_000c15f4: add -0x1,r8
ram:000c15f6  cmp r0,r8
ram:000c15f8  bge 0x000c15e8
ram:000c15fa  ld.w 0xc[sp],r9
ram:000c15fe  ld.w 0x8[sp],r8
ram:000c1602  ld.w 0x4[sp],r7
ram:000c1606  ld.w 0x0[sp],r6
ram:000c160a  addi 0x10,sp,sp
ram:000c160e  jmp [lp]
*/
