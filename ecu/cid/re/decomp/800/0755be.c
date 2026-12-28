// OAT_RestartCalculation @ ram:000755be  (112 bytes)

/* Start of the filter */

void OAT_RestartCalculation(int param_1)

{
  log_begin(0xf,0x20);
  log_printf("OAT::RestartCalculation()+++\n");
  *(undefined1 *)(param_1 + 0x7c) = 1;
  *(undefined4 *)(param_1 + 0x34) = DAT_ram_010d3fac;
  (**(code **)(*(int *)(param_1 + 100) + 0x7c))
            (*(short *)(*(int *)(param_1 + 100) + 0x78) + param_1);
  log_begin(0xf,0x20);
  log_printf("OAT::RestartCalculation()---\n");
  return;
}


/* ---- disassembly ----
ram:000755be  add -0x8,sp
ram:000755c0  st.w lp,0x4[sp]
ram:000755c4  st.w r29,0x0[sp]
ram:000755c8  mov r6,r29
ram:000755ca  mov 0xf,r6
ram:000755cc  movea 0x20,r0,r7
ram:000755d0  jarl 0x0002e1d6,lp
ram:000755d4  mov 0xcfd20,r6
ram:000755da  jarl 0x0002e21e,lp
ram:000755de  mov 0x1,r17
ram:000755e0  st.b r17,0x7c[r29]
ram:000755e4  movhi 0x10d,r0,r16
ram:000755e8  ld.w 0x3fac[r16],r16
ram:000755ec  st.w r16,0x34[r29]
ram:000755f0  ld.w 0x64[r29],r10
ram:000755f4  addi 0x78,r10,r10
ram:000755f8  ld.h 0x0[r10],r14
ram:000755fc  mov r14,r15
ram:000755fe  add r29,r15
ram:00075600  mov r15,r6
ram:00075602  ld.w 0x4[r10],r13
ram:00075606  mov 0x7560e,lp
ram:0007560c  jmp [r13]
ram:0007560e  mov 0xf,r6
ram:00075610  movea 0x20,r0,r7
ram:00075614  jarl 0x0002e1d6,lp
ram:00075618  mov 0xcfd40,r6
ram:0007561e  jarl 0x0002e21e,lp
ram:00075622  ld.w 0x4[sp],lp
ram:00075626  ld.w 0x0[sp],r29
ram:0007562a  add 0x8,sp
ram:0007562c  jmp [lp]
*/
