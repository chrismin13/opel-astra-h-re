// FUN_ram_000453e4 @ ram:000453e4  (94 bytes)

void FUN_ram_000453e4(int param_1,int param_2)

{
  FUN_ram_00046860(param_1 + 0x20,param_2);
  *(undefined1 *)(param_1 + 0x51) = *(undefined1 *)(param_2 + 0x10);
  *(undefined2 *)(param_1 + 0x18) = *(undefined2 *)(param_2 + 0x12);
  *(int *)(param_1 + 0x10) = param_1 + 0x20;
  *(undefined2 *)(param_1 + 0x14) = 0x7fff;
  *(undefined1 *)(param_1 + 0x1a) = 0;
  *(undefined1 *)(param_1 + 0x50) = 1;
  return;
}


/* ---- disassembly ----
ram:000453e4  add -0xc,sp
ram:000453e6  st.w lp,0x8[sp]
ram:000453ea  st.w r28,0x4[sp]
ram:000453ee  st.w r29,0x0[sp]
ram:000453f2  mov r6,r29
ram:000453f4  mov r7,r28
ram:000453f6  movea 0x20,r29,r6
ram:000453fa  mov r28,r7
ram:000453fc  jarl 0x00046860,lp
ram:00045400  ld.b 0x10[r28],r17
ram:00045404  st.b r17,0x51[r29]
ram:00045408  ld.h 0x12[r28],r16
ram:0004540c  st.h r16,0x18[r29]
ram:00045410  addi 0x10,r29,r15
ram:00045414  movea 0x20,r29,r14
ram:00045418  st.w r14,0x0[r15]
ram:0004541c  addi 0x10,r29,r13
ram:00045420  movea 0x7fff,r0,r12
ram:00045424  st.h r12,0x4[r13]
ram:00045428  st.b r0,0x1a[r29]
ram:0004542c  mov 0x1,r11
ram:0004542e  st.b r11,0x50[r29]
ram:00045432  ld.w 0x8[sp],lp
ram:00045436  ld.w 0x0[sp],r29
ram:0004543a  ld.w 0x4[sp],r28
ram:0004543e  add 0xc,sp
ram:00045440  jmp [lp]
*/
