// FUN_ram_0007e61a @ ram:0007e61a  (140 bytes)

void FUN_ram_0007e61a(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    param_1[0x1b6] = &DAT_ram_000d9ddc;
    param_1[0x1b7] = 0;
    FUN_ram_000b5b8c(param_1 + 0x62,5,0x110,FUN_ram_0007e5f6,0,0);
    FUN_ram_000b5b8c(param_1 + 0x52,4,0x10,FUN_ram_0007e5d4,0,0);
    *param_1 = &DAT_ram_000d9e6c;
    param_1[2] = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b62e8(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0007e61a  addi -0x14,sp,sp
ram:0007e61e  st.w lp,0x10[sp]
ram:0007e622  st.w r28,0xc[sp]
ram:0007e626  st.w r29,0x8[sp]
ram:0007e62a  mov r6,r29
ram:0007e62c  mov r7,r28
ram:0007e62e  cmp r0,r29
ram:0007e630  be 0x0007e694
ram:0007e632  mov 0xd9ddc,r17
ram:0007e638  st.w r17,0x6d8[r29]
ram:0007e63c  st.w r0,0x6dc[r29]
ram:0007e640  movea 0x188,r29,r6
ram:0007e644  mov 0x7e5f6,r9
ram:0007e64a  st.w r0,0x0[sp]
ram:0007e64e  st.w r0,0x4[sp]
ram:0007e652  mov 0x5,r7
ram:0007e654  movea 0x110,r0,r8
ram:0007e658  jarl 0x000b5b8c,lp
ram:0007e65c  movea 0x148,r29,r6
ram:0007e660  mov 0x7e5d4,r9
ram:0007e666  st.w r0,0x0[sp]
ram:0007e66a  st.w r0,0x4[sp]
ram:0007e66e  mov 0x4,r7
ram:0007e670  movea 0x10,r0,r8
ram:0007e674  jarl 0x000b5b8c,lp
ram:0007e678  mov 0xd9e6c,r16
ram:0007e67e  st.w r16,0x0[r29]
ram:0007e682  st.w r0,0x8[r29]
ram:0007e686  andi 0x1,r28,r15
ram:0007e68a  cmp r0,r15
ram:0007e68c  be 0x0007e694
ram:0007e68e  mov r29,r6
ram:0007e690  jarl 0x000b62e8,lp
ram:0007e694  LAB_ram_0007e694: ld.w 0x10[sp],lp
ram:0007e698  ld.w 0x8[sp],r29
ram:0007e69c  ld.w 0xc[sp],r28
ram:0007e6a0  addi 0x14,sp,sp
ram:0007e6a4  jmp [lp]
*/
