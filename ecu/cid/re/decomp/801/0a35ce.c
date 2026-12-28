// Key_SetEhu2Mode @ ram:000a35ce  (102 bytes)

/* Frame bit and owner of group 3; inferred: read in the code, not tried in the emulator */

void Key_SetEhu2Mode(char param_1)

{
  int iVar1;
  
  iVar1 = cfg_e0_bit0();
  if (iVar1 != 0) {
    if (param_1 == '\0') {
      g_output_bits = g_output_bits & 0xfb;
      il_send(0);
      DAT_ram_010c2720 = 0;
    }
    else {
      g_output_bits = g_output_bits | 4;
      il_send(0);
      DAT_ram_010c2720 = 0x7e;
    }
  }
  return;
}


/* ---- disassembly ----
ram:000a35ce  add -0x8,sp
ram:000a35d0  st.w lp,0x4[sp]
ram:000a35d4  st.w r29,0x0[sp]
ram:000a35d8  mov r6,r29
ram:000a35da  zxb r29
ram:000a35dc  jarl 0x000392aa,lp
ram:000a35e0  cmp r0,r10
ram:000a35e2  be 0x000a3628
ram:000a35e4  mov r29,r17
ram:000a35e6  cmp r0,r17
ram:000a35e8  be 0x000a360c
ram:000a35ea  movhi 0x10d,r0,r1
ram:000a35ee  set1 0x2,0x49a8[r1]
ram:000a35f2  mov 0x0,r6
ram:000a35f4  jarl 0x0001214c,lp
ram:000a35f8  mov 0x10c2694,r15
ram:000a35fe  addi 0x84,r15,r16
ram:000a3602  movea 0x7e,r0,r14
ram:000a3606  st.w r14,0x8[r16]
ram:000a360a  br 0x000a3628
ram:000a360c  LAB_ram_000a360c: movhi 0x10d,r0,r1
ram:000a3610  clr1 0x2,0x49a8[r1]
ram:000a3614  mov 0x0,r6
ram:000a3616  jarl 0x0001214c,lp
ram:000a361a  mov 0x10c2694,r12
ram:000a3620  addi 0x84,r12,r13
ram:000a3624  st.w r0,0x8[r13]
ram:000a3628  LAB_ram_000a3628: ld.w 0x4[sp],lp
ram:000a362c  ld.w 0x0[sp],r29
ram:000a3630  add 0x8,sp
ram:000a3632  jmp [lp]
*/
