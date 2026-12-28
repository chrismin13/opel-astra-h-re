// FUN_ram_0003ccce @ ram:0003ccce  (70 bytes)

void FUN_ram_0003ccce(int param_1,uint param_2)

{
  if (param_1 != 0) {
    FUN_ram_0003e404(param_1 + 0x198,2);
    FUN_ram_0003e404(param_1,2);
    if ((param_2 & 1) != 0) {
      FUN_ram_000b5428(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0003ccce  add -0xc,sp
ram:0003ccd0  st.w lp,0x8[sp]
ram:0003ccd4  st.w r28,0x4[sp]
ram:0003ccd8  st.w r29,0x0[sp]
ram:0003ccdc  mov r6,r29
ram:0003ccde  mov r7,r28
ram:0003cce0  cmp r0,r29
ram:0003cce2  be 0x0003cd04
ram:0003cce4  movea 0x198,r29,r6
ram:0003cce8  mov 0x2,r7
ram:0003ccea  jarl 0x0003e404,lp
ram:0003ccee  mov r29,r6
ram:0003ccf0  mov 0x2,r7
ram:0003ccf2  jarl 0x0003e404,lp
ram:0003ccf6  andi 0x1,r28,r17
ram:0003ccfa  cmp r0,r17
ram:0003ccfc  be 0x0003cd04
ram:0003ccfe  mov r29,r6
ram:0003cd00  jarl 0x000b5428,lp
ram:0003cd04  LAB_ram_0003cd04: ld.w 0x8[sp],lp
ram:0003cd08  ld.w 0x0[sp],r29
ram:0003cd0c  ld.w 0x4[sp],r28
ram:0003cd10  add 0xc,sp
ram:0003cd12  jmp [lp]
*/
