// OAT_GetInputSignalsAvailable @ ram:000765ba  (82 bytes)

/* Outside temperature frame received at all */

undefined1 OAT_GetInputSignalsAvailable(int param_1)

{
  undefined1 uVar1;
  
  log_begin(0xf,0x20);
  log_printf("OAT::GetInputSignalsAvailable()+++\n");
  uVar1 = CInputOutsideTemp_IsAvailable(param_1 + 0x90);
  log_begin(0xf,0x20);
  log_printf("OAT::GetInputSignalsAvailable()---\n");
  return uVar1;
}


/* ---- disassembly ----
ram:000765ba  add -0x8,sp
ram:000765bc  st.w lp,0x4[sp]
ram:000765c0  st.w r29,0x0[sp]
ram:000765c4  mov r6,r29
ram:000765c6  mov 0xf,r6
ram:000765c8  movea 0x20,r0,r7
ram:000765cc  jarl 0x0002e1e8,lp
ram:000765d0  mov 0xd11a4,r6
ram:000765d6  jarl 0x0002e230,lp
ram:000765da  movea 0x90,r29,r6
ram:000765de  jarl 0x0007a8aa,lp
ram:000765e2  mov r10,r29
ram:000765e4  mov 0xf,r6
ram:000765e6  movea 0x20,r0,r7
ram:000765ea  jarl 0x0002e1e8,lp
ram:000765ee  mov 0xd11c8,r6
ram:000765f4  jarl 0x0002e230,lp
ram:000765f8  mov r29,r17
ram:000765fa  mov r17,r11
ram:000765fc  zxb r11
ram:000765fe  mov r11,r10
ram:00076600  ld.w 0x4[sp],lp
ram:00076604  ld.w 0x0[sp],r29
ram:00076608  add 0x8,sp
ram:0007660a  jmp [lp]
*/
