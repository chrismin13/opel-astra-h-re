// FUN_ram_00084212 @ ram:00084212  (98 bytes)

void FUN_ram_00084212(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    FUN_ram_000b5b8c(param_1 + 0x33,3,0x110,FUN_ram_00084098,0,0);
    *param_1 = &DAT_ram_000d9ddc;
    param_1[1] = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b62e8(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00084212  addi -0x14,sp,sp
ram:00084216  st.w lp,0x10[sp]
ram:0008421a  st.w r28,0xc[sp]
ram:0008421e  st.w r29,0x8[sp]
ram:00084222  mov r6,r29
ram:00084224  mov r7,r28
ram:00084226  cmp r0,r29
ram:00084228  be 0x00084262
ram:0008422a  movea 0xcc,r29,r6
ram:0008422e  mov 0x84098,r9
ram:00084234  st.w r0,0x0[sp]
ram:00084238  st.w r0,0x4[sp]
ram:0008423c  mov 0x3,r7
ram:0008423e  movea 0x110,r0,r8
ram:00084242  jarl 0x000b5b8c,lp
ram:00084246  mov 0xd9ddc,r17
ram:0008424c  st.w r17,0x0[r29]
ram:00084250  st.w r0,0x4[r29]
ram:00084254  andi 0x1,r28,r16
ram:00084258  cmp r0,r16
ram:0008425a  be 0x00084262
ram:0008425c  mov r29,r6
ram:0008425e  jarl 0x000b62e8,lp
ram:00084262  LAB_ram_00084262: ld.w 0x10[sp],lp
ram:00084266  ld.w 0x8[sp],r29
ram:0008426a  ld.w 0xc[sp],r28
ram:0008426e  addi 0x14,sp,sp
ram:00084272  jmp [lp]
*/
