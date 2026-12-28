// FUN_ram_00061cc8 @ ram:00061cc8  (74 bytes)

void FUN_ram_00061cc8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_ram_00039316(param_3,&DAT_ram_01028bec,0x100,1);
  FUN_ram_00061b6e(param_1,param_2,&DAT_ram_01028bec);
  return;
}


/* ---- disassembly ----
ram:00061cc8  add -0x10,sp
ram:00061cca  st.w lp,0xc[sp]
ram:00061cce  st.w r27,0x8[sp]
ram:00061cd2  mov r7,r27
ram:00061cd4  st.w r29,0x0[sp]
ram:00061cd8  mov 0x1028bec,r29
ram:00061cde  mov r29,r7
ram:00061ce0  st.w r28,0x4[sp]
ram:00061ce4  mov r6,r28
ram:00061ce6  mov r8,r6
ram:00061ce8  movea 0x100,r0,r8
ram:00061cec  mov 0x1,r9
ram:00061cee  jarl 0x00039316,lp
ram:00061cf2  mov r28,r6
ram:00061cf4  mov r27,r7
ram:00061cf6  mov r29,r8
ram:00061cf8  jarl 0x00061b6e,lp
ram:00061cfc  ld.w 0x8[sp],r27
ram:00061d00  ld.w 0x4[sp],r28
ram:00061d04  ld.w 0x0[sp],r29
ram:00061d08  ld.w 0xc[sp],lp
ram:00061d0c  addi 0x10,sp,sp
ram:00061d10  jmp [lp]
*/
