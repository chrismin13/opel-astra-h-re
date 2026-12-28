// FUN_ram_0002c852 @ ram:0002c852  (138 bytes)

void FUN_ram_0002c852(void)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_ram_0002ca86();
  if ((iVar1 == 0) &&
     ((((DAT_ram_01044de4 & 8) != 0 || (uVar2 = FUN_ram_0001e3a4(0x13), (uVar2 & 2) != 0)) ||
      (uVar2 = FUN_ram_0001e3a4(0x19), (uVar2 & 2) != 0)))) {
    FUN_ram_0002ca14(DAT_ram_0100357c);
    FUN_ram_0002cb90();
  }
  iVar1 = FUN_ram_0002cb76();
  if (iVar1 == 0) {
    DAT_ram_01003590 = 0;
  }
  else if (DAT_ram_01003590 == 0x15e) {
    FUN_ram_0002cb26();
    FUN_ram_0002cb48();
  }
  else {
    DAT_ram_01003590 = DAT_ram_01003590 + 1;
  }
  return;
}


/* ---- disassembly ----
ram:0002c852  add -0x4,sp
ram:0002c854  st.w lp,0x0[sp]
ram:0002c858  jarl 0x0002ca86,lp
ram:0002c85c  cmp r0,r10
ram:0002c85e  bne 0x0002c89a
ram:0002c860  movhi 0x104,r0,r1
ram:0002c864  tst1 0x3,0x4de4[r1]
ram:0002c868  bne 0x0002c88a
ram:0002c86a  movea 0x13,r0,r6
ram:0002c86e  jarl 0x0001e3a4,lp
ram:0002c872  andi 0x2,r10,r10
ram:0002c876  cmp r0,r10
ram:0002c878  bne 0x0002c88a
ram:0002c87a  movea 0x19,r0,r6
ram:0002c87e  jarl 0x0001e3a4,lp
ram:0002c882  andi 0x2,r10,r10
ram:0002c886  cmp r0,r10
ram:0002c888  be 0x0002c89a
ram:0002c88a  LAB_ram_0002c88a: movhi 0x100,r0,r6
ram:0002c88e  ld.w 0x357c[r6],r6
ram:0002c892  jarl 0x0002ca14,lp
ram:0002c896  jarl 0x0002cb90,lp
ram:0002c89a  LAB_ram_0002c89a: jarl 0x0002cb76,lp
ram:0002c89e  cmp r0,r10
ram:0002c8a0  be 0x0002c8cc
ram:0002c8a2  movhi 0x100,r0,r17
ram:0002c8a6  ld.hu 0x3590[r17],r17
ram:0002c8aa  addi -0x15e,r17,r0
ram:0002c8ae  bne 0x0002c8ba
ram:0002c8b0  jarl 0x0002cb26,lp
ram:0002c8b4  jarl 0x0002cb48,lp
ram:0002c8b8  br 0x0002c8d4
ram:0002c8ba  LAB_ram_0002c8ba: mov 0x1003590,r10
ram:0002c8c0  ld.hu 0x0[r10],r16
ram:0002c8c4  add 0x1,r16
ram:0002c8c6  st.h r16,0x0[r10]
ram:0002c8ca  br 0x0002c8d4
ram:0002c8cc  LAB_ram_0002c8cc: movhi 0x100,r0,r1
ram:0002c8d0  st.h r0,0x3590[r1]
ram:0002c8d4  LAB_ram_0002c8d4: ld.w 0x0[sp],lp
ram:0002c8d8  add 0x4,sp
ram:0002c8da  jmp [lp]
*/
