// FUN_ram_00050514 @ ram:00050514  (88 bytes)

int FUN_ram_00050514(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b52a6(0xa0), param_1 != 0)) {
    FUN_ram_000b4f18(param_1,1,0xa0,FUN_ram_000504e2);
    FUN_ram_00008a18();
    *(undefined1 *)(param_1 + 0x9c) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:00050514  add -0x8,sp
ram:00050516  st.w lp,0x4[sp]
ram:0005051a  st.w r29,0x0[sp]
ram:0005051e  mov r6,r29
ram:00050520  cmp r0,r29
ram:00050522  bne 0x00050532
ram:00050524  movea 0xa0,r0,r6
ram:00050528  jarl 0x000b52a6,lp
ram:0005052c  mov r10,r29
ram:0005052e  cmp r0,r29
ram:00050530  be 0x0005055e
ram:00050532  LAB_ram_00050532: mov r29,r6
ram:00050534  mov 0x504e2,r9
ram:0005053a  mov 0x1,r7
ram:0005053c  movea 0xa0,r0,r8
ram:00050540  jarl 0x000b4f18,lp
ram:00050544  jarl 0x00008a18,lp
ram:00050548  mov 0x0,r10
ram:0005054a  LAB_ram_0005054a: mov r10,r17
ram:0005054c  mul 0xa0,r17,r0
ram:00050550  add 0x1,r10
ram:00050552  zxh r10
ram:00050554  add r29,r17
ram:00050556  st.b r0,0x9c[r17]
ram:0005055a  cmp 0x1,r10
ram:0005055c  bc 0x0005054a
ram:0005055e  LAB_ram_0005055e: mov r29,r10
ram:00050560  ld.w 0x0[sp],r29
ram:00050564  ld.w 0x4[sp],lp
ram:00050568  add 0x8,sp
ram:0005056a  jmp [lp]
*/
