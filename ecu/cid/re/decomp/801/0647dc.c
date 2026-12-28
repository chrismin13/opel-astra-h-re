// CTypewriter_Find @ ram:000647dc  (94 bytes)

/* only one typewriter exists */

undefined * CTypewriter_Find(short param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  
  if ((DAT_ram_010a966c == param_1) && (DAT_ram_010a9a74 != '\0')) {
    puVar1 = &DAT_ram_010a95f0;
  }
  else {
    uVar2 = CDisplayManager_GetLog();
    log_begin_module(uVar2,2);
    log_printf("CTypewriter::GetTypewriter(0x%x)==null.   s_singleton.ControlId 0x%x,s_singleton.m_nOfControls %x"
               ,param_1,DAT_ram_010a966c,DAT_ram_010a9a74);
    puVar1 = (undefined *)0x0;
  }
  return puVar1;
}


/* ---- disassembly ----
ram:000647dc  add -0xc,sp
ram:000647de  st.w lp,0x8[sp]
ram:000647e2  st.w r28,0x4[sp]
ram:000647e6  st.w r29,0x0[sp]
ram:000647ea  mov 0x10a95f0,r29
ram:000647f0  ld.hu 0x7c[r29],r17
ram:000647f4  mov r6,r28
ram:000647f6  zxh r28
ram:000647f8  cmp r28,r17
ram:000647fa  bne 0x00064808
ram:000647fc  ld.bu 0x484[r29],r15
ram:00064800  cmp r0,r15
ram:00064802  be 0x00064808
ram:00064804  mov r29,r10
ram:00064806  br 0x0006482a
ram:00064808  LAB_ram_00064808: jarl 0x0004e368,lp
ram:0006480c  mov r10,r6
ram:0006480e  mov 0x2,r7
ram:00064810  jarl 0x0002e1d4,lp
ram:00064814  ld.hu 0x7c[r29],r8
ram:00064818  ld.bu 0x484[r29],r9
ram:0006481c  mov 0xcbe54,r6
ram:00064822  mov r28,r7
ram:00064824  jarl 0x0002e230,lp
ram:00064828  mov 0x0,r10
ram:0006482a  LAB_ram_0006482a: ld.w 0x4[sp],r28
ram:0006482e  ld.w 0x0[sp],r29
ram:00064832  ld.w 0x8[sp],lp
ram:00064836  add 0xc,sp
ram:00064838  jmp [lp]
*/
