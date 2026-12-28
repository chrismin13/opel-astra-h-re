// FUN_ram_0007d9e0 @ ram:0007d9e0  (140 bytes)

void FUN_ram_0007d9e0(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    param_1[0x1b6] = &DAT_ram_000d9ddc;
    param_1[0x1b7] = 0;
    FUN_ram_000b5b8c(param_1 + 0x62,5,0x110,FUN_ram_0007d9bc,0,0);
    FUN_ram_000b5b8c(param_1 + 0x52,4,0x10,FUN_ram_0007d99a,0,0);
    *param_1 = &DAT_ram_000d9e6c;
    param_1[2] = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b62e8(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0007d9e0  addi -0x14,sp,sp
ram:0007d9e4  st.w lp,0x10[sp]
ram:0007d9e8  st.w r28,0xc[sp]
ram:0007d9ec  st.w r29,0x8[sp]
ram:0007d9f0  mov r6,r29
ram:0007d9f2  mov r7,r28
ram:0007d9f4  cmp r0,r29
ram:0007d9f6  be 0x0007da5a
ram:0007d9f8  mov 0xd9ddc,r17
ram:0007d9fe  st.w r17,0x6d8[r29]
ram:0007da02  st.w r0,0x6dc[r29]
ram:0007da06  movea 0x188,r29,r6
ram:0007da0a  mov 0x7d9bc,r9
ram:0007da10  st.w r0,0x0[sp]
ram:0007da14  st.w r0,0x4[sp]
ram:0007da18  mov 0x5,r7
ram:0007da1a  movea 0x110,r0,r8
ram:0007da1e  jarl 0x000b5b8c,lp
ram:0007da22  movea 0x148,r29,r6
ram:0007da26  mov 0x7d99a,r9
ram:0007da2c  st.w r0,0x0[sp]
ram:0007da30  st.w r0,0x4[sp]
ram:0007da34  mov 0x4,r7
ram:0007da36  movea 0x10,r0,r8
ram:0007da3a  jarl 0x000b5b8c,lp
ram:0007da3e  mov 0xd9e6c,r16
ram:0007da44  st.w r16,0x0[r29]
ram:0007da48  st.w r0,0x8[r29]
ram:0007da4c  andi 0x1,r28,r15
ram:0007da50  cmp r0,r15
ram:0007da52  be 0x0007da5a
ram:0007da54  mov r29,r6
ram:0007da56  jarl 0x000b62e8,lp
ram:0007da5a  LAB_ram_0007da5a: ld.w 0x10[sp],lp
ram:0007da5e  ld.w 0x8[sp],r29
ram:0007da62  ld.w 0xc[sp],r28
ram:0007da66  addi 0x14,sp,sp
ram:0007da6a  jmp [lp]
*/
