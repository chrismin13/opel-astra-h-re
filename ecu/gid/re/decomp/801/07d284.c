// FUN_ram_0007d284 @ ram:0007d284  (140 bytes)

void FUN_ram_0007d284(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    param_1[0x1b6] = &DAT_ram_000d9ddc;
    param_1[0x1b7] = 0;
    FUN_ram_000b5b8c(param_1 + 0x62,5,0x110,FUN_ram_0007d260,0,0);
    FUN_ram_000b5b8c(param_1 + 0x52,4,0x10,FUN_ram_0007d23e,0,0);
    *param_1 = &DAT_ram_000d9e6c;
    param_1[2] = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b62e8(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0007d284  addi -0x14,sp,sp
ram:0007d288  st.w lp,0x10[sp]
ram:0007d28c  st.w r28,0xc[sp]
ram:0007d290  st.w r29,0x8[sp]
ram:0007d294  mov r6,r29
ram:0007d296  mov r7,r28
ram:0007d298  cmp r0,r29
ram:0007d29a  be 0x0007d2fe
ram:0007d29c  mov 0xd9ddc,r17
ram:0007d2a2  st.w r17,0x6d8[r29]
ram:0007d2a6  st.w r0,0x6dc[r29]
ram:0007d2aa  movea 0x188,r29,r6
ram:0007d2ae  mov 0x7d260,r9
ram:0007d2b4  st.w r0,0x0[sp]
ram:0007d2b8  st.w r0,0x4[sp]
ram:0007d2bc  mov 0x5,r7
ram:0007d2be  movea 0x110,r0,r8
ram:0007d2c2  jarl 0x000b5b8c,lp
ram:0007d2c6  movea 0x148,r29,r6
ram:0007d2ca  mov 0x7d23e,r9
ram:0007d2d0  st.w r0,0x0[sp]
ram:0007d2d4  st.w r0,0x4[sp]
ram:0007d2d8  mov 0x4,r7
ram:0007d2da  movea 0x10,r0,r8
ram:0007d2de  jarl 0x000b5b8c,lp
ram:0007d2e2  mov 0xd9e6c,r16
ram:0007d2e8  st.w r16,0x0[r29]
ram:0007d2ec  st.w r0,0x8[r29]
ram:0007d2f0  andi 0x1,r28,r15
ram:0007d2f4  cmp r0,r15
ram:0007d2f6  be 0x0007d2fe
ram:0007d2f8  mov r29,r6
ram:0007d2fa  jarl 0x000b62e8,lp
ram:0007d2fe  LAB_ram_0007d2fe: ld.w 0x10[sp],lp
ram:0007d302  ld.w 0x8[sp],r29
ram:0007d306  ld.w 0xc[sp],r28
ram:0007d30a  addi 0x14,sp,sp
ram:0007d30e  jmp [lp]
*/
