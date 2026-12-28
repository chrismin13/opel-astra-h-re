// FUN_ram_0007de8e @ ram:0007de8e  (140 bytes)

void FUN_ram_0007de8e(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    param_1[0x1b6] = &DAT_ram_000d9ddc;
    param_1[0x1b7] = 0;
    FUN_ram_000b5b8c(param_1 + 0x62,5,0x110,FUN_ram_0007de46,0,0);
    FUN_ram_000b5b8c(param_1 + 0x52,4,0x10,FUN_ram_0007de24,0,0);
    *param_1 = &DAT_ram_000d9e6c;
    param_1[2] = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b62e8(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0007de8e  addi -0x14,sp,sp
ram:0007de92  st.w lp,0x10[sp]
ram:0007de96  st.w r28,0xc[sp]
ram:0007de9a  st.w r29,0x8[sp]
ram:0007de9e  mov r6,r29
ram:0007dea0  mov r7,r28
ram:0007dea2  cmp r0,r29
ram:0007dea4  be 0x0007df08
ram:0007dea6  mov 0xd9ddc,r17
ram:0007deac  st.w r17,0x6d8[r29]
ram:0007deb0  st.w r0,0x6dc[r29]
ram:0007deb4  movea 0x188,r29,r6
ram:0007deb8  mov 0x7de46,r9
ram:0007debe  st.w r0,0x0[sp]
ram:0007dec2  st.w r0,0x4[sp]
ram:0007dec6  mov 0x5,r7
ram:0007dec8  movea 0x110,r0,r8
ram:0007decc  jarl 0x000b5b8c,lp
ram:0007ded0  movea 0x148,r29,r6
ram:0007ded4  mov 0x7de24,r9
ram:0007deda  st.w r0,0x0[sp]
ram:0007dede  st.w r0,0x4[sp]
ram:0007dee2  mov 0x4,r7
ram:0007dee4  movea 0x10,r0,r8
ram:0007dee8  jarl 0x000b5b8c,lp
ram:0007deec  mov 0xd9e6c,r16
ram:0007def2  st.w r16,0x0[r29]
ram:0007def6  st.w r0,0x8[r29]
ram:0007defa  andi 0x1,r28,r15
ram:0007defe  cmp r0,r15
ram:0007df00  be 0x0007df08
ram:0007df02  mov r29,r6
ram:0007df04  jarl 0x000b62e8,lp
ram:0007df08  LAB_ram_0007df08: ld.w 0x10[sp],lp
ram:0007df0c  ld.w 0x8[sp],r29
ram:0007df10  ld.w 0xc[sp],r28
ram:0007df14  addi 0x14,sp,sp
ram:0007df18  jmp [lp]
*/
