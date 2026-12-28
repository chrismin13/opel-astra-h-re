// CTypewriter_Find @ ram:000646ba  (94 bytes)

/* only one typewriter exists */

undefined * CTypewriter_Find(short param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  
  if ((DAT_ram_010a9540 == param_1) && (DAT_ram_010a9948 != '\0')) {
    puVar1 = &DAT_ram_010a94c4;
  }
  else {
    uVar2 = CDisplayManager_GetLog();
    log_begin_module(uVar2,2);
    log_printf("CTypewriter::GetTypewriter(0x%x)==null.   s_singleton.ControlId 0x%x,s_singleton.m_nOfControls %x"
               ,param_1,DAT_ram_010a9540,DAT_ram_010a9948);
    puVar1 = (undefined *)0x0;
  }
  return puVar1;
}


/* ---- disassembly ----
ram:000646ba  add -0xc,sp
ram:000646bc  st.w lp,0x8[sp]
ram:000646c0  st.w r28,0x4[sp]
ram:000646c4  st.w r29,0x0[sp]
ram:000646c8  mov 0x10a94c4,r29
ram:000646ce  ld.hu 0x7c[r29],r17
ram:000646d2  mov r6,r28
ram:000646d4  zxh r28
ram:000646d6  cmp r28,r17
ram:000646d8  bne 0x000646e6
ram:000646da  ld.bu 0x484[r29],r15
ram:000646de  cmp r0,r15
ram:000646e0  be 0x000646e6
ram:000646e2  mov r29,r10
ram:000646e4  br 0x00064708
ram:000646e6  LAB_ram_000646e6: jarl 0x0004e25e,lp
ram:000646ea  mov r10,r6
ram:000646ec  mov 0x2,r7
ram:000646ee  jarl 0x0002e1c2,lp
ram:000646f2  ld.hu 0x7c[r29],r8
ram:000646f6  ld.bu 0x484[r29],r9
ram:000646fa  mov 0xcaf18,r6
ram:00064700  mov r28,r7
ram:00064702  jarl 0x0002e21e,lp
ram:00064706  mov 0x0,r10
ram:00064708  LAB_ram_00064708: ld.w 0x4[sp],r28
ram:0006470c  ld.w 0x0[sp],r29
ram:00064710  ld.w 0x8[sp],lp
ram:00064714  add 0xc,sp
ram:00064716  jmp [lp]
*/
