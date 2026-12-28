// FUN_ram_00077586 @ ram:00077586  (94 bytes)

void FUN_ram_00077586(int param_1)

{
  FUN_ram_0002ed1a(0xf,0x20);
  log_printf("OAT::CalculateFunction()+++\n");
  (**(code **)(*(int *)(param_1 + 100) + 0xa4))
            (*(short *)(*(int *)(param_1 + 100) + 0xa0) + param_1);
  FUN_ram_0002ed1a(0xf,0x20);
  log_printf("OAT::CalculateFunction()---\n");
  return;
}


/* ---- disassembly ----
ram:00077586  add -0x8,sp
ram:00077588  st.w lp,0x4[sp]
ram:0007758c  st.w r29,0x0[sp]
ram:00077590  mov r6,r29
ram:00077592  mov 0xf,r6
ram:00077594  movea 0x20,r0,r7
ram:00077598  jarl 0x0002ed1a,lp
ram:0007759c  mov 0xd44c0,r6
ram:000775a2  jarl 0x0002ed62,lp
ram:000775a6  ld.w 0x64[r29],r10
ram:000775aa  addi 0xa0,r10,r10
ram:000775ae  ld.h 0x0[r10],r16
ram:000775b2  mov r16,r17
ram:000775b4  add r29,r17
ram:000775b6  mov r17,r6
ram:000775b8  ld.w 0x4[r10],r15
ram:000775bc  mov 0x775c4,lp
ram:000775c2  jmp [r15]
ram:000775c4  mov 0xf,r6
ram:000775c6  movea 0x20,r0,r7
ram:000775ca  jarl 0x0002ed1a,lp
ram:000775ce  mov 0xd44e0,r6
ram:000775d4  jarl 0x0002ed62,lp
ram:000775d8  ld.w 0x4[sp],lp
ram:000775dc  ld.w 0x0[sp],r29
ram:000775e0  add 0x8,sp
ram:000775e2  jmp [lp]
*/
