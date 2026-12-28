// clock_get_date @ ram:000a9cc6  (70 bytes)

/* (yy, m, d) */

void clock_get_date(undefined1 *param_1,undefined4 param_2,undefined4 param_3)

{
  ushort uStack_a;
  
  days_to_date(DAT_ram_01082bcc,&uStack_a,param_2,param_3);
  *param_1 = (char)((uint)uStack_a % 100);
  return;
}


/* ---- disassembly ----
ram:000a9cc6  add -0xc,sp
ram:000a9cc8  st.w lp,0x8[sp]
ram:000a9ccc  st.w r29,0x4[sp]
ram:000a9cd0  mov r6,r29
ram:000a9cd2  mov r7,r10
ram:000a9cd4  mov r8,r11
ram:000a9cd6  movhi 0x108,r0,r6
ram:000a9cda  ld.w 0x2bcc[r6],r6
ram:000a9cde  mov r10,r8
ram:000a9ce0  mov r11,r9
ram:000a9ce2  movea 0x2,sp,r7
ram:000a9ce6  jarl 0x000a9b98,lp
ram:000a9cea  movea 0x64,r0,r16
ram:000a9cee  ld.hu 0x2[sp],r14
ram:000a9cf2  mov r14,r15
ram:000a9cf4  divh r16,r15,r17
ram:000a9cf8  mov r17,r13
ram:000a9cfa  zxb r13
ram:000a9cfc  st.b r13,0x0[r29]
ram:000a9d00  ld.w 0x8[sp],lp
ram:000a9d04  ld.w 0x4[sp],r29
ram:000a9d08  add 0xc,sp
ram:000a9d0a  jmp [lp]
*/
