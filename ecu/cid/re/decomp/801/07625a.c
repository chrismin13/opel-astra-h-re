// OAT_CalculateFunction @ ram:0007625a  (94 bytes)

/* Calls the print function */

void OAT_CalculateFunction(int param_1)

{
  log_begin(0xf,0x20);
  log_printf("OAT::CalculateFunction()+++\n");
  (**(code **)(*(int *)(param_1 + 100) + 0xa4))
            (*(short *)(*(int *)(param_1 + 100) + 0xa0) + param_1);
  log_begin(0xf,0x20);
  log_printf("OAT::CalculateFunction()---\n");
  return;
}


/* ---- disassembly ----
ram:0007625a  add -0x8,sp
ram:0007625c  st.w lp,0x4[sp]
ram:00076260  st.w r29,0x0[sp]
ram:00076264  mov r6,r29
ram:00076266  mov 0xf,r6
ram:00076268  movea 0x20,r0,r7
ram:0007626c  jarl 0x0002e1e8,lp
ram:00076270  mov 0xd0ec0,r6
ram:00076276  jarl 0x0002e230,lp
ram:0007627a  ld.w 0x64[r29],r10
ram:0007627e  addi 0xa0,r10,r10
ram:00076282  ld.h 0x0[r10],r16
ram:00076286  mov r16,r17
ram:00076288  add r29,r17
ram:0007628a  mov r17,r6
ram:0007628c  ld.w 0x4[r10],r15
ram:00076290  mov 0x76298,lp
ram:00076296  jmp [r15]
ram:00076298  mov 0xf,r6
ram:0007629a  movea 0x20,r0,r7
ram:0007629e  jarl 0x0002e1e8,lp
ram:000762a2  mov 0xd0ee0,r6
ram:000762a8  jarl 0x0002e230,lp
ram:000762ac  ld.w 0x4[sp],lp
ram:000762b0  ld.w 0x0[sp],r29
ram:000762b4  add 0x8,sp
ram:000762b6  jmp [lp]
*/
