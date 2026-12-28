// FUN_ram_0008055e @ ram:0008055e  (62 bytes)

undefined * FUN_ram_0008055e(int param_1)

{
  undefined *puVar1;
  
  if (((*(char *)(param_1 + 0x555) == '\0') && (*(int *)(param_1 + 0x30) != 8)) &&
     (*(int *)(param_1 + 0x30) != 7)) {
    puVar1 = &DAT_ram_000d5f00;
  }
  else {
    puVar1 = (undefined *)get_string(&DAT_ram_010418a8,0xf);
  }
  return puVar1;
}


/* ---- disassembly ----
ram:0008055e  add -0x4,sp
ram:00080560  st.w lp,0x0[sp]
ram:00080564  ld.bu 0x555[r6],r17
ram:00080568  cmp r0,r17
ram:0008056a  bne 0x0008057c
ram:0008056c  ld.w 0x30[r6],r16
ram:00080570  cmp 0x8,r16
ram:00080572  be 0x0008057c
ram:00080574  ld.w 0x30[r6],r15
ram:00080578  cmp 0x7,r15
ram:0008057a  bne 0x0008058c
ram:0008057c  LAB_ram_0008057c: mov 0x10418a8,r6
ram:00080582  mov 0xf,r7
ram:00080584  jarl 0x000a48be,lp
ram:00080588  mov r10,r11
ram:0008058a  br 0x00080592
ram:0008058c  LAB_ram_0008058c: mov 0xd5f00,r11
ram:00080592  LAB_ram_00080592: mov r11,r10
ram:00080594  ld.w 0x0[sp],lp
ram:00080598  add 0x4,sp
ram:0008059a  jmp [lp]
*/
