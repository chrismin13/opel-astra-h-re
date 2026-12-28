// FUN_ram_000947f2 @ ram:000947f2  (140 bytes)

void FUN_ram_000947f2(int param_1)

{
  *(undefined1 *)(param_1 + 0x8d0) = 1;
  FUN_ram_0008bda4(param_1 + 0x8cc,0x8000);
  FUN_ram_0008e756(param_1 + 0xc5c,param_1 + 0x8cc);
  FUN_ram_0008e67c(param_1 + 0x8cc,param_1 + 0x18d4);
  *(undefined1 *)(param_1 + 0xc63) = 1;
  menu_set_cursor(param_1 + 0xc5c,1);
  FUN_ram_0008e788(param_1 + 0xc5c,0x6208);
  *(undefined1 *)(param_1 + 4) = 0xc;
  FUN_ram_0008befc(param_1 + 0x1abc,0xc,0x20);
  FUN_ram_0008befc(param_1 + 0x1ccc,0xc,0x21);
  FUN_ram_0008befc(param_1 + 0x1edc,4,1);
  return;
}


/* ---- disassembly ----
ram:000947f2  add -0x8,sp
ram:000947f4  st.w lp,0x4[sp]
ram:000947f8  st.w r29,0x0[sp]
ram:000947fc  mov r6,r29
ram:000947fe  mov 0x1,r17
ram:00094800  st.b r17,0x8d0[r29]
ram:00094804  movea 0x8cc,r29,r6
ram:00094808  ori 0x8000,r0,r7
ram:0009480c  jarl 0x0008bda4,lp
ram:00094810  movea 0xc5c,r29,r6
ram:00094814  movea 0x8cc,r29,r7
ram:00094818  jarl 0x0008e756,lp
ram:0009481c  movea 0x8cc,r29,r6
ram:00094820  movea 0x18d4,r29,r7
ram:00094824  jarl 0x0008e67c,lp
ram:00094828  mov 0x1,r16
ram:0009482a  st.b r16,0xc63[r29]
ram:0009482e  movea 0xc5c,r29,r6
ram:00094832  mov 0x1,r7
ram:00094834  jarl 0x0008e7a0,lp
ram:00094838  movea 0xc5c,r29,r6
ram:0009483c  movea 0x6208,r0,r7
ram:00094840  jarl 0x0008e788,lp
ram:00094844  mov 0xc,r15
ram:00094846  st.b r15,0x4[r29]
ram:0009484a  movea 0x1abc,r29,r6
ram:0009484e  mov 0xc,r7
ram:00094850  movea 0x20,r0,r8
ram:00094854  jarl 0x0008befc,lp
ram:00094858  movea 0x1ccc,r29,r6
ram:0009485c  mov 0xc,r7
ram:0009485e  movea 0x21,r0,r8
ram:00094862  jarl 0x0008befc,lp
ram:00094866  movea 0x1edc,r29,r6
ram:0009486a  mov 0x4,r7
ram:0009486c  mov 0x1,r8
ram:0009486e  jarl 0x0008befc,lp
ram:00094872  ld.w 0x4[sp],lp
ram:00094876  ld.w 0x0[sp],r29
ram:0009487a  add 0x8,sp
ram:0009487c  jmp [lp]
*/
