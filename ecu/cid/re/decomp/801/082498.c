// CSpeed_PrintValue @ ram:00082498  (84 bytes)

/* Slot of CalculateFunctionValue: average as text, plus a log line */

void CSpeed_PrintValue(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = CSpeed_Calc(param_1);
  sprintf(param_1 + 0xc,&DAT_ram_000d3664,uVar1);
  ascii_to_ucs2(param_1 + 0x14,param_1 + 0xc);
  log_begin(0xf,0x20);
  log_printf("CSpeed::PrintValueString() m_valueStringStorage=%s\n",param_1 + 0xc);
  return;
}


/* ---- disassembly ----
ram:00082498  add -0x8,sp
ram:0008249a  st.w lp,0x4[sp]
ram:0008249e  st.w r29,0x0[sp]
ram:000824a2  mov r6,r29
ram:000824a4  mov r29,r6
ram:000824a6  jarl 0x0008255c,lp
ram:000824aa  movea 0xc,r29,r6
ram:000824ae  mov r10,r17
ram:000824b0  mov r17,r8
ram:000824b2  mov 0xd3664,r7
ram:000824b8  jarl 0x000b83e2,lp
ram:000824bc  movea 0x14,r29,r6
ram:000824c0  movea 0xc,r29,r7
ram:000824c4  jarl 0x00038448,lp
ram:000824c8  mov 0xf,r6
ram:000824ca  movea 0x20,r0,r7
ram:000824ce  jarl 0x0002e1e8,lp
ram:000824d2  movea 0xc,r29,r7
ram:000824d6  mov 0xd3668,r6
ram:000824dc  jarl 0x0002e230,lp
ram:000824e0  ld.w 0x4[sp],lp
ram:000824e4  ld.w 0x0[sp],r29
ram:000824e8  add 0x8,sp
ram:000824ea  jmp [lp]
*/
