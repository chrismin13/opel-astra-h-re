// FUN_ram_000787e4 @ ram:000787e4  (46 bytes)

void FUN_ram_000787e4(int param_1)

{
  (**(code **)(*(int *)(param_1 + 100) + 0xac))
            (*(short *)(*(int *)(param_1 + 100) + 0xa8) + param_1);
  return;
}


/* ---- disassembly ----
ram:000787e4  add -0x4,sp
ram:000787e6  st.w lp,0x0[sp]
ram:000787ea  mov r6,r11
ram:000787ec  ld.w 0x64[r11],r10
ram:000787f0  addi 0xa8,r10,r10
ram:000787f4  ld.h 0x0[r10],r16
ram:000787f8  mov r16,r17
ram:000787fa  add r11,r17
ram:000787fc  mov r17,r6
ram:000787fe  ld.w 0x4[r10],r15
ram:00078802  mov 0x7880a,lp
ram:00078808  jmp [r15]
ram:0007880a  ld.w 0x0[sp],lp
ram:0007880e  add 0x4,sp
ram:00078810  jmp [lp]
*/
