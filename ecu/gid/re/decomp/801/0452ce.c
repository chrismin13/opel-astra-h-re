// FUN_ram_000452ce @ ram:000452ce  (94 bytes)

void FUN_ram_000452ce(int param_1,int param_2)

{
  FUN_ram_00046762(param_1 + 0x20,param_2);
  *(undefined1 *)(param_1 + 0x51) = *(undefined1 *)(param_2 + 0x10);
  *(undefined2 *)(param_1 + 0x18) = *(undefined2 *)(param_2 + 0x12);
  *(int *)(param_1 + 0x10) = param_1 + 0x20;
  *(undefined2 *)(param_1 + 0x14) = 0x7fff;
  *(undefined1 *)(param_1 + 0x1a) = 0;
  *(undefined1 *)(param_1 + 0x50) = 1;
  return;
}


/* ---- disassembly ----
ram:000452ce  add -0xc,sp
ram:000452d0  st.w lp,0x8[sp]
ram:000452d4  st.w r28,0x4[sp]
ram:000452d8  st.w r29,0x0[sp]
ram:000452dc  mov r6,r29
ram:000452de  mov r7,r28
ram:000452e0  movea 0x20,r29,r6
ram:000452e4  mov r28,r7
ram:000452e6  jarl 0x00046762,lp
ram:000452ea  ld.b 0x10[r28],r17
ram:000452ee  st.b r17,0x51[r29]
ram:000452f2  ld.h 0x12[r28],r16
ram:000452f6  st.h r16,0x18[r29]
ram:000452fa  addi 0x10,r29,r15
ram:000452fe  movea 0x20,r29,r14
ram:00045302  st.w r14,0x0[r15]
ram:00045306  addi 0x10,r29,r13
ram:0004530a  movea 0x7fff,r0,r12
ram:0004530e  st.h r12,0x4[r13]
ram:00045312  st.b r0,0x1a[r29]
ram:00045316  mov 0x1,r11
ram:00045318  st.b r11,0x50[r29]
ram:0004531c  ld.w 0x8[sp],lp
ram:00045320  ld.w 0x0[sp],r29
ram:00045324  ld.w 0x4[sp],r28
ram:00045328  add 0xc,sp
ram:0004532a  jmp [lp]
*/
