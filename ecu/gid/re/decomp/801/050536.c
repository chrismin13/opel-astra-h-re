// FUN_ram_00050536 @ ram:00050536  (88 bytes)

int FUN_ram_00050536(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b6166(0xa0), param_1 != 0)) {
    FUN_ram_000b5dd8(param_1,1,0xa0,FUN_ram_00050504);
    FUN_ram_00008a18();
    *(undefined1 *)(param_1 + 0x9c) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:00050536  add -0x8,sp
ram:00050538  st.w lp,0x4[sp]
ram:0005053c  st.w r29,0x0[sp]
ram:00050540  mov r6,r29
ram:00050542  cmp r0,r29
ram:00050544  bne 0x00050554
ram:00050546  movea 0xa0,r0,r6
ram:0005054a  jarl 0x000b6166,lp
ram:0005054e  mov r10,r29
ram:00050550  cmp r0,r29
ram:00050552  be 0x00050580
ram:00050554  LAB_ram_00050554: mov r29,r6
ram:00050556  mov 0x50504,r9
ram:0005055c  mov 0x1,r7
ram:0005055e  movea 0xa0,r0,r8
ram:00050562  jarl 0x000b5dd8,lp
ram:00050566  jarl 0x00008a18,lp
ram:0005056a  mov 0x0,r10
ram:0005056c  LAB_ram_0005056c: mov r10,r17
ram:0005056e  mul 0xa0,r17,r0
ram:00050572  add 0x1,r10
ram:00050574  zxh r10
ram:00050576  add r29,r17
ram:00050578  st.b r0,0x9c[r17]
ram:0005057c  cmp 0x1,r10
ram:0005057e  bc 0x0005056c
ram:00050580  LAB_ram_00050580: mov r29,r10
ram:00050582  ld.w 0x0[sp],r29
ram:00050586  ld.w 0x4[sp],lp
ram:0005058a  add 0x8,sp
ram:0005058c  jmp [lp]
*/
