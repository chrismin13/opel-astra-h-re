// FUN_ram_00009380 @ ram:00009380  (138 bytes)

void FUN_ram_00009380(uint param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_ram_01044c98;
  FUN_ram_000ac3c4();
  DAT_ram_01002aa4 = (param_1 | DAT_ram_01002aa4) & 0x11f;
  FUN_ram_000ac3da();
  iVar1 = 0;
  do {
    if ((*(char *)((int)puVar2 + 0xe) == '\x05') &&
       (puVar2[1] = puVar2[1] & 0x11f, (DAT_ram_01002aa4 & puVar2[1]) == puVar2[1])) {
      FUN_ram_00008980(iVar1);
    }
    puVar2 = puVar2 + 4;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x14);
  FUN_ram_00008a18();
  return;
}


/* ---- disassembly ----
ram:00009380  add -0xc,sp
ram:00009382  st.w lp,0x8[sp]
ram:00009386  st.w r28,0x4[sp]
ram:0000938a  st.w r29,0x0[sp]
ram:0000938e  mov r6,r28
ram:00009390  mov 0x1044c98,r29
ram:00009396  jarl 0x000ac3c4,lp
ram:0000939a  movhi 0x100,r0,r16
ram:0000939e  ld.w 0x2aa4[r16],r16
ram:000093a2  mov r28,r17
ram:000093a4  or r16,r17
ram:000093a6  andi 0x11f,r17,r15
ram:000093aa  movhi 0x100,r0,r1
ram:000093ae  st.w r15,0x2aa4[r1]
ram:000093b2  jarl 0x000ac3da,lp
ram:000093b6  mov 0x0,r28
ram:000093b8  LAB_ram_000093b8: ld.b 0xe[r29],r14
ram:000093bc  cmp 0x5,r14
ram:000093be  bne 0x000093ea
ram:000093c0  ld.w 0x4[r29],r13
ram:000093c4  andi 0x11f,r13,r13
ram:000093c8  st.w r13,0x4[r29]
ram:000093cc  movhi 0x100,r0,r11
ram:000093d0  ld.w 0x2aa4[r11],r11
ram:000093d4  ld.w 0x4[r29],r10
ram:000093d8  mov r11,r12
ram:000093da  and r10,r12
ram:000093dc  ld.w 0x4[r29],r17
ram:000093e0  cmp r17,r12
ram:000093e2  bne 0x000093ea
ram:000093e4  mov r28,r6
ram:000093e6  jarl 0x00008980,lp
ram:000093ea  LAB_ram_000093ea: addi 0x10,r29,r29
ram:000093ee  add 0x1,r28
ram:000093f0  addi -0x14,r28,r0
ram:000093f4  blt 0x000093b8
ram:000093f6  jarl 0x00008a18,lp
ram:000093fa  ld.w 0x8[sp],lp
ram:000093fe  ld.w 0x0[sp],r29
ram:00009402  ld.w 0x4[sp],r28
ram:00009406  add 0xc,sp
ram:00009408  jmp [lp]
*/
