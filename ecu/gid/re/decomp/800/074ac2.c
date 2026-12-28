// FUN_ram_00074ac2 @ ram:00074ac2  (78 bytes)

void FUN_ram_00074ac2(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    FUN_ram_000abd58(param_1,0,7);
    iVar1 = FUN_ram_000732d2();
    FUN_ram_00071430(*(undefined4 *)(iVar1 + 0x74),0xf,param_1);
    iVar1 = FUN_ram_000732d2();
    FUN_ram_00071430(*(undefined4 *)(iVar1 + 0x78),0xf,param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00074ac2  add -0x8,sp
ram:00074ac4  st.w lp,0x4[sp]
ram:00074ac8  st.w r29,0x0[sp]
ram:00074acc  mov r6,r29
ram:00074ace  cmp r0,r29
ram:00074ad0  be 0x00074b04
ram:00074ad2  mov r29,r6
ram:00074ad4  mov 0x0,r7
ram:00074ad6  mov 0x7,r8
ram:00074ad8  jarl 0x000abd58,lp
ram:00074adc  jarl 0x000732d2,lp
ram:00074ae0  ld.w 0x74[r10],r6
ram:00074ae4  mov r29,r8
ram:00074ae6  mov 0xf,r7
ram:00074ae8  jarl 0x00071430,lp
ram:00074aec  jarl 0x000732d2,lp
ram:00074af0  movea 0x74,r10,r10
ram:00074af4  addi 0x4,r10,r10
ram:00074af8  ld.w 0x0[r10],r6
ram:00074afc  mov r29,r8
ram:00074afe  mov 0xf,r7
ram:00074b00  jarl 0x00071430,lp
ram:00074b04  LAB_ram_00074b04: ld.w 0x4[sp],lp
ram:00074b08  ld.w 0x0[sp],r29
ram:00074b0c  add 0x8,sp
ram:00074b0e  jmp [lp]
*/
