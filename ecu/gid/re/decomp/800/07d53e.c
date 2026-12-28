// FUN_ram_0007d53e @ ram:0007d53e  (140 bytes)

void FUN_ram_0007d53e(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    param_1[0x1b6] = &DAT_ram_000d8b64;
    param_1[0x1b7] = 0;
    FUN_ram_000b4ccc(param_1 + 0x62,5,0x110,FUN_ram_0007d51a,0,0);
    FUN_ram_000b4ccc(param_1 + 0x52,4,0x10,FUN_ram_0007d4f8,0,0);
    *param_1 = &DAT_ram_000d8bf4;
    param_1[2] = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b5428(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0007d53e  addi -0x14,sp,sp
ram:0007d542  st.w lp,0x10[sp]
ram:0007d546  st.w r28,0xc[sp]
ram:0007d54a  st.w r29,0x8[sp]
ram:0007d54e  mov r6,r29
ram:0007d550  mov r7,r28
ram:0007d552  cmp r0,r29
ram:0007d554  be 0x0007d5b8
ram:0007d556  mov 0xd8b64,r17
ram:0007d55c  st.w r17,0x6d8[r29]
ram:0007d560  st.w r0,0x6dc[r29]
ram:0007d564  movea 0x188,r29,r6
ram:0007d568  mov 0x7d51a,r9
ram:0007d56e  st.w r0,0x0[sp]
ram:0007d572  st.w r0,0x4[sp]
ram:0007d576  mov 0x5,r7
ram:0007d578  movea 0x110,r0,r8
ram:0007d57c  jarl 0x000b4ccc,lp
ram:0007d580  movea 0x148,r29,r6
ram:0007d584  mov 0x7d4f8,r9
ram:0007d58a  st.w r0,0x0[sp]
ram:0007d58e  st.w r0,0x4[sp]
ram:0007d592  mov 0x4,r7
ram:0007d594  movea 0x10,r0,r8
ram:0007d598  jarl 0x000b4ccc,lp
ram:0007d59c  mov 0xd8bf4,r16
ram:0007d5a2  st.w r16,0x0[r29]
ram:0007d5a6  st.w r0,0x8[r29]
ram:0007d5aa  andi 0x1,r28,r15
ram:0007d5ae  cmp r0,r15
ram:0007d5b0  be 0x0007d5b8
ram:0007d5b2  mov r29,r6
ram:0007d5b4  jarl 0x000b5428,lp
ram:0007d5b8  LAB_ram_0007d5b8: ld.w 0x10[sp],lp
ram:0007d5bc  ld.w 0x8[sp],r29
ram:0007d5c0  ld.w 0xc[sp],r28
ram:0007d5c4  addi 0x14,sp,sp
ram:0007d5c8  jmp [lp]
*/
