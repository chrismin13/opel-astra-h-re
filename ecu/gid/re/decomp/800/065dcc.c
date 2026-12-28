// FUN_ram_00065dcc @ ram:00065dcc  (94 bytes)

undefined * FUN_ram_00065dcc(short param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  
  if ((DAT_ram_01028ed4 == param_1) && (DAT_ram_010292dc != '\0')) {
    puVar1 = &DAT_ram_01028e58;
  }
  else {
    uVar2 = FUN_ram_00050d76();
    FUN_ram_0002ed06(uVar2,2);
    log_printf("CTypewriter::GetTypewriter(0x%x)==null.   s_singleton.ControlId 0x%x,s_singleton.m_nOfControls %x"
               ,param_1,DAT_ram_01028ed4,DAT_ram_010292dc);
    puVar1 = (undefined *)0x0;
  }
  return puVar1;
}


/* ---- disassembly ----
ram:00065dcc  add -0xc,sp
ram:00065dce  st.w lp,0x8[sp]
ram:00065dd2  st.w r28,0x4[sp]
ram:00065dd6  st.w r29,0x0[sp]
ram:00065dda  mov 0x1028e58,r29
ram:00065de0  ld.hu 0x7c[r29],r17
ram:00065de4  mov r6,r28
ram:00065de6  zxh r28
ram:00065de8  cmp r28,r17
ram:00065dea  bne 0x00065df8
ram:00065dec  ld.bu 0x484[r29],r15
ram:00065df0  cmp r0,r15
ram:00065df2  be 0x00065df8
ram:00065df4  mov r29,r10
ram:00065df6  br 0x00065e1a
ram:00065df8  LAB_ram_00065df8: jarl 0x00050d76,lp
ram:00065dfc  mov r10,r6
ram:00065dfe  mov 0x2,r7
ram:00065e00  jarl 0x0002ed06,lp
ram:00065e04  ld.hu 0x7c[r29],r8
ram:00065e08  ld.bu 0x484[r29],r9
ram:00065e0c  mov 0xd14d4,r6
ram:00065e12  mov r28,r7
ram:00065e14  jarl 0x0002ed62,lp
ram:00065e18  mov 0x0,r10
ram:00065e1a  LAB_ram_00065e1a: ld.w 0x4[sp],r28
ram:00065e1e  ld.w 0x0[sp],r29
ram:00065e22  ld.w 0x8[sp],lp
ram:00065e26  add 0xc,sp
ram:00065e28  jmp [lp]
*/
