// FUN_ram_0007ca34 @ ram:0007ca34  (140 bytes)

void FUN_ram_0007ca34(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    param_1[0x1b6] = &DAT_ram_000d9ddc;
    param_1[0x1b7] = 0;
    FUN_ram_000b5b8c(param_1 + 0x62,5,0x110,FUN_ram_0007c994,0,0);
    FUN_ram_000b5b8c(param_1 + 0x52,4,0x10,FUN_ram_0007c90c,0,0);
    *param_1 = &DAT_ram_000d9e6c;
    param_1[2] = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b62e8(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0007ca34  addi -0x14,sp,sp
ram:0007ca38  st.w lp,0x10[sp]
ram:0007ca3c  st.w r28,0xc[sp]
ram:0007ca40  st.w r29,0x8[sp]
ram:0007ca44  mov r6,r29
ram:0007ca46  mov r7,r28
ram:0007ca48  cmp r0,r29
ram:0007ca4a  be 0x0007caae
ram:0007ca4c  mov 0xd9ddc,r17
ram:0007ca52  st.w r17,0x6d8[r29]
ram:0007ca56  st.w r0,0x6dc[r29]
ram:0007ca5a  movea 0x188,r29,r6
ram:0007ca5e  mov 0x7c994,r9
ram:0007ca64  st.w r0,0x0[sp]
ram:0007ca68  st.w r0,0x4[sp]
ram:0007ca6c  mov 0x5,r7
ram:0007ca6e  movea 0x110,r0,r8
ram:0007ca72  jarl 0x000b5b8c,lp
ram:0007ca76  movea 0x148,r29,r6
ram:0007ca7a  mov 0x7c90c,r9
ram:0007ca80  st.w r0,0x0[sp]
ram:0007ca84  st.w r0,0x4[sp]
ram:0007ca88  mov 0x4,r7
ram:0007ca8a  movea 0x10,r0,r8
ram:0007ca8e  jarl 0x000b5b8c,lp
ram:0007ca92  mov 0xd9e6c,r16
ram:0007ca98  st.w r16,0x0[r29]
ram:0007ca9c  st.w r0,0x8[r29]
ram:0007caa0  andi 0x1,r28,r15
ram:0007caa4  cmp r0,r15
ram:0007caa6  be 0x0007caae
ram:0007caa8  mov r29,r6
ram:0007caaa  jarl 0x000b62e8,lp
ram:0007caae  LAB_ram_0007caae: ld.w 0x10[sp],lp
ram:0007cab2  ld.w 0x8[sp],r29
ram:0007cab6  ld.w 0xc[sp],r28
ram:0007caba  addi 0x14,sp,sp
ram:0007cabe  jmp [lp]
*/
