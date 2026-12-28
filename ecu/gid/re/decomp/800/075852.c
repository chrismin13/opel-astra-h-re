// FUN_ram_00075852 @ ram:00075852  (106 bytes)

void FUN_ram_00075852(int param_1)

{
  FUN_ram_0007be6e(param_1 + 0x68);
  FUN_ram_000759e6(param_1 + 0x84);
  (**(code **)(*(int *)(param_1 + 100) + 0xa4))
            (*(short *)(*(int *)(param_1 + 100) + 0xa0) + param_1);
  (**(code **)(*(int *)(param_1 + 100) + 0xb4))
            (*(short *)(*(int *)(param_1 + 100) + 0xb0) + param_1);
  *(undefined1 *)(param_1 + 0xa4) = 1;
  return;
}


/* ---- disassembly ----
ram:00075852  add -0x8,sp
ram:00075854  st.w lp,0x4[sp]
ram:00075858  st.w r29,0x0[sp]
ram:0007585c  mov r6,r29
ram:0007585e  movea 0x68,r29,r6
ram:00075862  jarl 0x0007be6e,lp
ram:00075866  movea 0x84,r29,r6
ram:0007586a  jarl 0x000759e6,lp
ram:0007586e  ld.w 0x64[r29],r10
ram:00075872  addi 0xa0,r10,r10
ram:00075876  ld.h 0x0[r10],r16
ram:0007587a  mov r16,r17
ram:0007587c  add r29,r17
ram:0007587e  mov r17,r6
ram:00075880  ld.w 0x4[r10],r15
ram:00075884  mov 0x7588c,lp
ram:0007588a  jmp [r15]
ram:0007588c  ld.w 0x64[r29],r10
ram:00075890  addi 0xb0,r10,r10
ram:00075894  ld.h 0x0[r10],r13
ram:00075898  mov r13,r14
ram:0007589a  add r29,r14
ram:0007589c  mov r14,r6
ram:0007589e  ld.w 0x4[r10],r12
ram:000758a2  mov 0x758aa,lp
ram:000758a8  jmp [r12]
ram:000758aa  mov 0x1,r11
ram:000758ac  st.b r11,0xa4[r29]
ram:000758b0  ld.w 0x4[sp],lp
ram:000758b4  ld.w 0x0[sp],r29
ram:000758b8  add 0x8,sp
ram:000758ba  jmp [lp]
*/
