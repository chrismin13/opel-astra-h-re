// FUN_ram_000ba0d2 @ ram:000ba0d2  (48 bytes)

int FUN_ram_000ba0d2(undefined4 *param_1)

{
  short sVar1;
  
  sVar1 = DAT_ram_01045934;
  if (DAT_ram_01045934 == 0) {
    sVar1 = FUN_ram_000bbe6a(*param_1,param_1[1]);
  }
  return (int)sVar1;
}


/* ---- disassembly ----
ram:000ba0d2  add -0x4,sp
ram:000ba0d4  st.w lp,0x0[sp]
ram:000ba0d8  movhi 0x104,r0,r16
ram:000ba0dc  ld.h 0x5934[r16],r16
ram:000ba0e0  mov r6,r10
ram:000ba0e2  cmp r0,r16
ram:000ba0e4  bne 0x000ba0f4
ram:000ba0e6  ld.w 0x4[r10],r7
ram:000ba0ea  ld.w 0x0[r10],r6
ram:000ba0ee  jarl 0x000bbe6a,lp
ram:000ba0f2  br 0x000ba0f6
ram:000ba0f4  LAB_ram_000ba0f4: mov r16,r10
ram:000ba0f6  LAB_ram_000ba0f6: ld.w 0x0[sp],lp
ram:000ba0fa  shl 0x10,r10
ram:000ba0fc  sar 0x10,r10
ram:000ba0fe  add 0x4,sp
ram:000ba100  jmp [lp]
*/
