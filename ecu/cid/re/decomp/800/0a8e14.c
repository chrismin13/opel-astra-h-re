// clock_get_date @ ram:000a8e14  (70 bytes)

/* (yy, m, d) */

void clock_get_date(undefined1 *param_1,undefined4 param_2,undefined4 param_3)

{
  ushort uStack_a;
  
  days_to_date(DAT_ram_01082bcc,&uStack_a,param_2,param_3);
  *param_1 = (char)((uint)uStack_a % 100);
  return;
}


/* ---- disassembly ----
ram:000a8e14  add -0xc,sp
ram:000a8e16  st.w lp,0x8[sp]
ram:000a8e1a  st.w r29,0x4[sp]
ram:000a8e1e  mov r6,r29
ram:000a8e20  mov r7,r10
ram:000a8e22  mov r8,r11
ram:000a8e24  movhi 0x108,r0,r6
ram:000a8e28  ld.w 0x2bcc[r6],r6
ram:000a8e2c  mov r10,r8
ram:000a8e2e  mov r11,r9
ram:000a8e30  movea 0x2,sp,r7
ram:000a8e34  jarl 0x000a8ce6,lp
ram:000a8e38  movea 0x64,r0,r16
ram:000a8e3c  ld.hu 0x2[sp],r14
ram:000a8e40  mov r14,r15
ram:000a8e42  divh r16,r15,r17
ram:000a8e46  mov r17,r13
ram:000a8e48  zxb r13
ram:000a8e4a  st.b r13,0x0[r29]
ram:000a8e4e  ld.w 0x8[sp],lp
ram:000a8e52  ld.w 0x4[sp],r29
ram:000a8e56  add 0xc,sp
ram:000a8e58  jmp [lp]
*/
