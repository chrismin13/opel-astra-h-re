// FUN_ram_000ab8e0 @ ram:000ab8e0  (112 bytes)

void FUN_ram_000ab8e0(undefined1 *param_1,undefined1 *param_2,undefined1 *param_3)

{
  FUN_ram_000ad284();
  *param_1 = DAT_ram_010027f4;
  *param_2 = DAT_ram_010027f5;
  *param_3 = (char)((DAT_ram_010027ec * 0x3c) / 60000);
  FUN_ram_000ad29a();
  return;
}


/* ---- disassembly ----
ram:000ab8e0  add -0x10,sp
ram:000ab8e2  st.w lp,0xc[sp]
ram:000ab8e6  st.w r27,0x8[sp]
ram:000ab8ea  st.w r28,0x4[sp]
ram:000ab8ee  st.w r29,0x0[sp]
ram:000ab8f2  mov r6,r29
ram:000ab8f4  mov r7,r28
ram:000ab8f6  mov r8,r27
ram:000ab8f8  jarl 0x000ad284,lp
ram:000ab8fc  movhi 0x100,r0,r17
ram:000ab900  ld.bu 0x27f4[r17],r17
ram:000ab904  st.b r17,0x0[r29]
ram:000ab908  movhi 0x100,r0,r16
ram:000ab90c  ld.bu 0x27f5[r16],r16
ram:000ab910  st.b r16,0x0[r28]
ram:000ab914  movhi 0x100,r0,r13
ram:000ab918  ld.w 0x27ec[r13],r13
ram:000ab91c  mov r13,r14
ram:000ab91e  mul 0x3c,r14,r0
ram:000ab922  mov r14,r15
ram:000ab924  mov r15,r12
ram:000ab926  ori 0xea60,r0,r11
ram:000ab92a  div r11,r12,r0
ram:000ab92e  mov r12,r10
ram:000ab930  zxb r10
ram:000ab932  st.b r10,0x0[r27]
ram:000ab936  jarl 0x000ad29a,lp
ram:000ab93a  ld.w 0xc[sp],lp
ram:000ab93e  ld.w 0x0[sp],r29
ram:000ab942  ld.w 0x4[sp],r28
ram:000ab946  ld.w 0x8[sp],r27
ram:000ab94a  addi 0x10,sp,sp
ram:000ab94e  jmp [lp]
*/
