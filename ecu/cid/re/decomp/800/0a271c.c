// Key_SetEhu2Mode @ ram:000a271c  (102 bytes)

/* Frame bit and owner of group 3; inferred: read in the code, not tried in the emulator */

void Key_SetEhu2Mode(char param_1)

{
  int iVar1;
  
  iVar1 = cfg_e0_bit0();
  if (iVar1 != 0) {
    if (param_1 == '\0') {
      g_output_bits = g_output_bits & 0xfb;
      il_send(0);
      DAT_ram_010c1df8 = 0;
    }
    else {
      g_output_bits = g_output_bits | 4;
      il_send(0);
      DAT_ram_010c1df8 = 0x7e;
    }
  }
  return;
}


/* ---- disassembly ----
ram:000a271c  add -0x8,sp
ram:000a271e  st.w lp,0x4[sp]
ram:000a2722  st.w r29,0x0[sp]
ram:000a2726  mov r6,r29
ram:000a2728  zxb r29
ram:000a272a  jarl 0x00039298,lp
ram:000a272e  cmp r0,r10
ram:000a2730  be 0x000a2776
ram:000a2732  mov r29,r17
ram:000a2734  cmp r0,r17
ram:000a2736  be 0x000a275a
ram:000a2738  movhi 0x10d,r0,r1
ram:000a273c  set1 0x2,0x4080[r1]
ram:000a2740  mov 0x0,r6
ram:000a2742  jarl 0x0001214c,lp
ram:000a2746  mov 0x10c1d6c,r15
ram:000a274c  addi 0x84,r15,r16
ram:000a2750  movea 0x7e,r0,r14
ram:000a2754  st.w r14,0x8[r16]
ram:000a2758  br 0x000a2776
ram:000a275a  LAB_ram_000a275a: movhi 0x10d,r0,r1
ram:000a275e  clr1 0x2,0x4080[r1]
ram:000a2762  mov 0x0,r6
ram:000a2764  jarl 0x0001214c,lp
ram:000a2768  mov 0x10c1d6c,r12
ram:000a276e  addi 0x84,r12,r13
ram:000a2772  st.w r0,0x8[r13]
ram:000a2776  LAB_ram_000a2776: ld.w 0x4[sp],lp
ram:000a277a  ld.w 0x0[sp],r29
ram:000a277e  add 0x8,sp
ram:000a2780  jmp [lp]
*/
