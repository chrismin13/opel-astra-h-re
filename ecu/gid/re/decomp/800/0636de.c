// FUN_ram_000636de @ ram:000636de  (168 bytes)

int FUN_ram_000636de(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b52a6(0x4860), param_1 != 0)) {
    FUN_ram_0006368a(param_1);
    *(undefined4 *)(param_1 + 0x78) = 0;
    *(undefined1 *)(param_1 + 0x68) = 0;
    *(undefined1 *)(param_1 + 0x69) = 1;
    *(undefined1 *)(param_1 + 0x6a) = 0;
    *(undefined4 *)(param_1 + 0x6c) = 0;
    *(undefined1 *)(param_1 + 0x70) = 0;
    *(undefined1 *)(param_1 + 0xd) = 0;
    *(undefined1 *)(param_1 + 0x73) = 0;
    *(undefined1 *)(param_1 + 0x71) = 0;
    *(undefined1 *)(param_1 + 0x74) = 0;
    *(undefined1 *)(param_1 + 0x72) = 0xff;
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000d0ccc;
    *(undefined1 *)(param_1 + 0x7c) = 1;
    FUN_ram_000b4f18(param_1 + 0x2a50,0x28,0x10,FUN_ram_00062460);
    FUN_ram_000b4f18(param_1 + 0x2cd0,0x20,0xdc,FUN_ram_0006240c);
    *(undefined1 *)(param_1 + 0x4850) = 0;
    *(undefined1 *)(param_1 + 0x4851) = 1;
  }
  return param_1;
}


/* ---- disassembly ----
ram:000636de  add -0x8,sp
ram:000636e0  st.w lp,0x4[sp]
ram:000636e4  st.w r29,0x0[sp]
ram:000636e8  mov r6,r29
ram:000636ea  cmp r0,r29
ram:000636ec  bne 0x000636fc
ram:000636ee  movea 0x4860,r0,r6
ram:000636f2  jarl 0x000b52a6,lp
ram:000636f6  mov r10,r29
ram:000636f8  cmp r0,r29
ram:000636fa  be 0x00063778
ram:000636fc  LAB_ram_000636fc: mov r29,r6
ram:000636fe  jarl 0x0006368a,lp
ram:00063702  st.w r0,0x78[r29]
ram:00063706  st.b r0,0x68[r29]
ram:0006370a  mov 0x1,r16
ram:0006370c  st.b r16,0x69[r29]
ram:00063710  st.b r0,0x6a[r29]
ram:00063714  st.w r0,0x6c[r29]
ram:00063718  st.b r0,0x70[r29]
ram:0006371c  st.b r0,0xd[r29]
ram:00063720  st.b r0,0x73[r29]
ram:00063724  st.b r0,0x71[r29]
ram:00063728  st.b r0,0x74[r29]
ram:0006372c  movea 0xff,r0,r15
ram:00063730  st.b r15,0x72[r29]
ram:00063734  mov 0xd0ccc,r14
ram:0006373a  st.w r14,0x2c[r29]
ram:0006373e  st.b r16,0x7c[r29]
ram:00063742  movea 0x2a50,r29,r6
ram:00063746  mov 0x62460,r9
ram:0006374c  movea 0x28,r0,r7
ram:00063750  movea 0x10,r0,r8
ram:00063754  jarl 0x000b4f18,lp
ram:00063758  movea 0x2cd0,r29,r6
ram:0006375c  mov 0x6240c,r9
ram:00063762  movea 0x20,r0,r7
ram:00063766  movea 0xdc,r0,r8
ram:0006376a  jarl 0x000b4f18,lp
ram:0006376e  st.b r0,0x4850[r29]
ram:00063772  mov 0x1,r12
ram:00063774  st.b r12,0x4851[r29]
ram:00063778  LAB_ram_00063778: mov r29,r10
ram:0006377a  ld.w 0x0[sp],r29
ram:0006377e  ld.w 0x4[sp],lp
ram:00063782  add 0x8,sp
ram:00063784  jmp [lp]
*/
