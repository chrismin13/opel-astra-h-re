// FUN_ram_0007faca @ ram:0007faca  (24 bytes)

void FUN_ram_0007faca(undefined4 param_1,uint *param_2)

{
  if ((param_2 != (uint *)0x0) && (86399999 < *param_2)) {
    *param_2 = 0;
  }
  return;
}


/* ---- disassembly ----
ram:0007faca  cmp r0,r7
ram:0007facc  be 0x0007fae0
ram:0007face  mov 0x5265c00,r17
ram:0007fad4  ld.w 0x0[r7],r16
ram:0007fad8  cmp r17,r16
ram:0007fada  bc 0x0007fae0
ram:0007fadc  st.w r0,0x0[r7]
ram:0007fae0  LAB_ram_0007fae0: jmp [lp]
*/
