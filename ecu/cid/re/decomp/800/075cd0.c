// OAT_CalculateFunction @ ram:00075cd0  (94 bytes)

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
ram:00075cd0  add -0x8,sp
ram:00075cd2  st.w lp,0x4[sp]
ram:00075cd6  st.w r29,0x0[sp]
ram:00075cda  mov r6,r29
ram:00075cdc  mov 0xf,r6
ram:00075cde  movea 0x20,r0,r7
ram:00075ce2  jarl 0x0002e1d6,lp
ram:00075ce6  mov 0xcfe6c,r6
ram:00075cec  jarl 0x0002e21e,lp
ram:00075cf0  ld.w 0x64[r29],r10
ram:00075cf4  addi 0xa0,r10,r10
ram:00075cf8  ld.h 0x0[r10],r16
ram:00075cfc  mov r16,r17
ram:00075cfe  add r29,r17
ram:00075d00  mov r17,r6
ram:00075d02  ld.w 0x4[r10],r15
ram:00075d06  mov 0x75d0e,lp
ram:00075d0c  jmp [r15]
ram:00075d0e  mov 0xf,r6
ram:00075d10  movea 0x20,r0,r7
ram:00075d14  jarl 0x0002e1d6,lp
ram:00075d18  mov 0xcfe8c,r6
ram:00075d1e  jarl 0x0002e21e,lp
ram:00075d22  ld.w 0x4[sp],lp
ram:00075d26  ld.w 0x0[sp],r29
ram:00075d2a  add 0x8,sp
ram:00075d2c  jmp [lp]
*/
