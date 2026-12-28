// FUN_ram_0008f044 @ ram:0008f044  (48 bytes)

void FUN_ram_0008f044(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &DAT_ram_000d9ddc;
    param_1[1] = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b62e8(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0008f044  add -0x4,sp
ram:0008f046  st.w lp,0x0[sp]
ram:0008f04a  mov r6,r10
ram:0008f04c  cmp r0,r10
ram:0008f04e  be 0x0008f06c
ram:0008f050  mov 0xd9ddc,r17
ram:0008f056  st.w r17,0x0[r10]
ram:0008f05a  st.w r0,0x4[r10]
ram:0008f05e  andi 0x1,r7,r16
ram:0008f062  cmp r0,r16
ram:0008f064  be 0x0008f06c
ram:0008f066  mov r10,r6
ram:0008f068  jarl 0x000b62e8,lp
ram:0008f06c  LAB_ram_0008f06c: ld.w 0x0[sp],lp
ram:0008f070  add 0x4,sp
ram:0008f072  jmp [lp]
*/
