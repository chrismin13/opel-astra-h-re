// FUN_ram_0007d9ec @ ram:0007d9ec  (140 bytes)

void FUN_ram_0007d9ec(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    param_1[0x1b6] = &DAT_ram_000d8b64;
    param_1[0x1b7] = 0;
    FUN_ram_000b4ccc(param_1 + 0x62,5,0x110,FUN_ram_0007d9a4,0,0);
    FUN_ram_000b4ccc(param_1 + 0x52,4,0x10,FUN_ram_0007d982,0,0);
    *param_1 = &DAT_ram_000d8bf4;
    param_1[2] = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b5428(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0007d9ec  addi -0x14,sp,sp
ram:0007d9f0  st.w lp,0x10[sp]
ram:0007d9f4  st.w r28,0xc[sp]
ram:0007d9f8  st.w r29,0x8[sp]
ram:0007d9fc  mov r6,r29
ram:0007d9fe  mov r7,r28
ram:0007da00  cmp r0,r29
ram:0007da02  be 0x0007da66
ram:0007da04  mov 0xd8b64,r17
ram:0007da0a  st.w r17,0x6d8[r29]
ram:0007da0e  st.w r0,0x6dc[r29]
ram:0007da12  movea 0x188,r29,r6
ram:0007da16  mov 0x7d9a4,r9
ram:0007da1c  st.w r0,0x0[sp]
ram:0007da20  st.w r0,0x4[sp]
ram:0007da24  mov 0x5,r7
ram:0007da26  movea 0x110,r0,r8
ram:0007da2a  jarl 0x000b4ccc,lp
ram:0007da2e  movea 0x148,r29,r6
ram:0007da32  mov 0x7d982,r9
ram:0007da38  st.w r0,0x0[sp]
ram:0007da3c  st.w r0,0x4[sp]
ram:0007da40  mov 0x4,r7
ram:0007da42  movea 0x10,r0,r8
ram:0007da46  jarl 0x000b4ccc,lp
ram:0007da4a  mov 0xd8bf4,r16
ram:0007da50  st.w r16,0x0[r29]
ram:0007da54  st.w r0,0x8[r29]
ram:0007da58  andi 0x1,r28,r15
ram:0007da5c  cmp r0,r15
ram:0007da5e  be 0x0007da66
ram:0007da60  mov r29,r6
ram:0007da62  jarl 0x000b5428,lp
ram:0007da66  LAB_ram_0007da66: ld.w 0x10[sp],lp
ram:0007da6a  ld.w 0x8[sp],r29
ram:0007da6e  ld.w 0xc[sp],r28
ram:0007da72  addi 0x14,sp,sp
ram:0007da76  jmp [lp]
*/
