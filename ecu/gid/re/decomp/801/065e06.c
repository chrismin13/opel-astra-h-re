// FUN_ram_00065e06 @ ram:00065e06  (94 bytes)

undefined * FUN_ram_00065e06(short param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  
  if ((DAT_ram_01029004 == param_1) && (DAT_ram_0102940c != '\0')) {
    puVar1 = &DAT_ram_01028f88;
  }
  else {
    uVar2 = FUN_ram_00050d98();
    FUN_ram_0002ea64(uVar2,2);
    log_printf("CTypewriter::GetTypewriter(0x%x)==null.   s_singleton.ControlId 0x%x,s_singleton.m_nOfControls %x"
               ,param_1,DAT_ram_01029004,DAT_ram_0102940c);
    puVar1 = (undefined *)0x0;
  }
  return puVar1;
}


/* ---- disassembly ----
ram:00065e06  add -0xc,sp
ram:00065e08  st.w lp,0x8[sp]
ram:00065e0c  st.w r28,0x4[sp]
ram:00065e10  st.w r29,0x0[sp]
ram:00065e14  mov 0x1028f88,r29
ram:00065e1a  ld.hu 0x7c[r29],r17
ram:00065e1e  mov r6,r28
ram:00065e20  zxh r28
ram:00065e22  cmp r28,r17
ram:00065e24  bne 0x00065e32
ram:00065e26  ld.bu 0x484[r29],r15
ram:00065e2a  cmp r0,r15
ram:00065e2c  be 0x00065e32
ram:00065e2e  mov r29,r10
ram:00065e30  br 0x00065e54
ram:00065e32  LAB_ram_00065e32: jarl 0x00050d98,lp
ram:00065e36  mov r10,r6
ram:00065e38  mov 0x2,r7
ram:00065e3a  jarl 0x0002ea64,lp
ram:00065e3e  ld.hu 0x7c[r29],r8
ram:00065e42  ld.bu 0x484[r29],r9
ram:00065e46  mov 0xd24f8,r6
ram:00065e4c  mov r28,r7
ram:00065e4e  jarl 0x0002eac0,lp
ram:00065e52  mov 0x0,r10
ram:00065e54  LAB_ram_00065e54: ld.w 0x4[sp],r28
ram:00065e58  ld.w 0x0[sp],r29
ram:00065e5c  ld.w 0x8[sp],lp
ram:00065e60  add 0xc,sp
ram:00065e62  jmp [lp]
*/
