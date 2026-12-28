// CFuCC_ClearStoredErrors @ ram:000892ce  (130 bytes)

/* Clears everything and EEPROM 0xDB-0xE1 */

void CFuCC_ClearStoredErrors(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_c;
  undefined1 uStack_b;
  undefined1 uStack_a;
  undefined1 uStack_9;
  undefined1 uStack_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  
  uVar1 = CFuCC_Instance();
  CFuCC_ProcessSelfRestoring(uVar1,1);
  local_c = DAT_ram_000d5258;
  uStack_b = DAT_ram_000d5259;
  uStack_a = DAT_ram_000d525a;
  uStack_9 = DAT_ram_000d525b;
  uStack_8 = DAT_ram_000d525c;
  uStack_7 = DAT_ram_000d525d;
  uStack_6 = DAT_ram_000d525e;
  iVar2 = eeprom_write(0xdb,&local_c,7);
  if (iVar2 == 0) {
    log_begin(0x10,2);
    log_printf("Forced clearing of StorageBits in EEPROM failed");
  }
  return;
}


/* ---- disassembly ----
ram:000892ce  add -0xc,sp
ram:000892d0  st.w lp,0x8[sp]
ram:000892d4  jarl 0x00086c54,lp
ram:000892d8  mov r10,r6
ram:000892da  mov 0x1,r7
ram:000892dc  jarl 0x0008917a,lp
ram:000892e0  mov 0xd5258,r17
ram:000892e6  movea 0x0,sp,r16
ram:000892ea  ld.b 0x0[r17],r15
ram:000892ee  st.b r15,0x0[r16]
ram:000892f2  ld.b 0x1[r17],r14
ram:000892f6  st.b r14,0x1[r16]
ram:000892fa  ld.b 0x2[r17],r13
ram:000892fe  st.b r13,0x2[r16]
ram:00089302  ld.b 0x3[r17],r12
ram:00089306  st.b r12,0x3[r16]
ram:0008930a  ld.b 0x4[r17],r11
ram:0008930e  st.b r11,0x4[r16]
ram:00089312  ld.b 0x5[r17],r10
ram:00089316  st.b r10,0x5[r16]
ram:0008931a  ld.b 0x6[r17],r10
ram:0008931e  st.b r10,0x6[r16]
ram:00089322  movea 0xdb,r0,r6
ram:00089326  movea 0x0,sp,r7
ram:0008932a  mov 0x7,r8
ram:0008932c  jarl 0x00069156,lp
ram:00089330  cmp r0,r10
ram:00089332  bne 0x00089348
ram:00089334  movea 0x10,r0,r6
ram:00089338  mov 0x2,r7
ram:0008933a  jarl 0x0002e1e8,lp
ram:0008933e  mov 0xd5260,r6
ram:00089344  jarl 0x0002e230,lp
ram:00089348  LAB_ram_00089348: ld.w 0x8[sp],lp
ram:0008934c  add 0xc,sp
ram:0008934e  jmp [lp]
*/
