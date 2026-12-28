// FUN_ram_0008346e @ ram:0008346e  (48 bytes)

void FUN_ram_0008346e(undefined4 *param_1,uint param_2)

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
ram:0008346e  add -0x4,sp
ram:00083470  st.w lp,0x0[sp]
ram:00083474  mov r6,r10
ram:00083476  cmp r0,r10
ram:00083478  be 0x00083496
ram:0008347a  mov 0xd9ddc,r17
ram:00083480  st.w r17,0x0[r10]
ram:00083484  st.w r0,0x4[r10]
ram:00083488  andi 0x1,r7,r16
ram:0008348c  cmp r0,r16
ram:0008348e  be 0x00083496
ram:00083490  mov r10,r6
ram:00083492  jarl 0x000b62e8,lp
ram:00083496  LAB_ram_00083496: ld.w 0x0[sp],lp
ram:0008349a  add 0x4,sp
ram:0008349c  jmp [lp]
*/
