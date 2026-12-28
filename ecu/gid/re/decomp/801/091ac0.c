// FUN_ram_00091ac0 @ ram:00091ac0  (98 bytes)

void FUN_ram_00091ac0(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    FUN_ram_000b5b8c(param_1 + 0x23,5,0x10,FUN_ram_000919c4,0,0);
    *param_1 = &DAT_ram_000d9ddc;
    param_1[1] = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b62e8(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00091ac0  addi -0x14,sp,sp
ram:00091ac4  st.w lp,0x10[sp]
ram:00091ac8  st.w r28,0xc[sp]
ram:00091acc  st.w r29,0x8[sp]
ram:00091ad0  mov r6,r29
ram:00091ad2  mov r7,r28
ram:00091ad4  cmp r0,r29
ram:00091ad6  be 0x00091b10
ram:00091ad8  movea 0x8c,r29,r6
ram:00091adc  mov 0x919c4,r9
ram:00091ae2  st.w r0,0x0[sp]
ram:00091ae6  st.w r0,0x4[sp]
ram:00091aea  mov 0x5,r7
ram:00091aec  movea 0x10,r0,r8
ram:00091af0  jarl 0x000b5b8c,lp
ram:00091af4  mov 0xd9ddc,r17
ram:00091afa  st.w r17,0x0[r29]
ram:00091afe  st.w r0,0x4[r29]
ram:00091b02  andi 0x1,r28,r16
ram:00091b06  cmp r0,r16
ram:00091b08  be 0x00091b10
ram:00091b0a  mov r29,r6
ram:00091b0c  jarl 0x000b62e8,lp
ram:00091b10  LAB_ram_00091b10: ld.w 0x10[sp],lp
ram:00091b14  ld.w 0x8[sp],r29
ram:00091b18  ld.w 0xc[sp],r28
ram:00091b1c  addi 0x14,sp,sp
ram:00091b20  jmp [lp]
*/
