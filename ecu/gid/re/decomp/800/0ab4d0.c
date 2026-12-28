// FUN_ram_000ab4d0 @ ram:000ab4d0  (70 bytes)

int FUN_ram_000ab4d0(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  return param_4 + ((param_3 - param_2) / 2 + (param_1 - param_2) * (param_5 - param_4)) /
                   (param_3 - param_2);
}


/* ---- disassembly ----
ram:000ab4d0  add -0x4,sp
ram:000ab4d2  st.w r29,0x0[sp]
ram:000ab4d6  mov r9,r29
ram:000ab4d8  ld.w 0x4[sp],r10
ram:000ab4dc  mov r8,r9
ram:000ab4de  sub r7,r9
ram:000ab4e0  mov r6,r17
ram:000ab4e2  sub r7,r17
ram:000ab4e4  mov r10,r16
ram:000ab4e6  sub r29,r16
ram:000ab4e8  mov r17,r14
ram:000ab4ea  mul r16,r14,r0
ram:000ab4ee  mov r14,r15
ram:000ab4f0  mov r9,r13
ram:000ab4f2  mov r13,r12
ram:000ab4f4  shr 0x1f,r12
ram:000ab4f6  mov r9,r11
ram:000ab4f8  add r12,r11
ram:000ab4fa  mov r11,r10
ram:000ab4fc  sar 0x1,r10
ram:000ab4fe  mov r10,r17
ram:000ab500  add r15,r17
ram:000ab502  mov r17,r16
ram:000ab504  div r9,r16,r0
ram:000ab508  mov r29,r11
ram:000ab50a  add r16,r11
ram:000ab50c  mov r11,r10
ram:000ab50e  ld.w 0x0[sp],r29
ram:000ab512  add 0x4,sp
ram:000ab514  jmp [lp]
*/
