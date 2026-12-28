// FUN_ram_0002c88a @ ram:0002c88a  (138 bytes)

void FUN_ram_0002c88a(void)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_ram_0002cabe();
  if ((iVar1 == 0) &&
     ((((DAT_ram_0104570c & 8) != 0 || (uVar2 = FUN_ram_0001e3a4(0x12), (uVar2 & 2) != 0)) ||
      (uVar2 = FUN_ram_0001e3a4(0x18), (uVar2 & 2) != 0)))) {
    FUN_ram_0002ca4c(DAT_ram_01003580);
    FUN_ram_0002cbc8();
  }
  iVar1 = FUN_ram_0002cbae();
  if (iVar1 == 0) {
    DAT_ram_01003594 = 0;
  }
  else if (DAT_ram_01003594 == 0x15e) {
    FUN_ram_0002cb5e();
    FUN_ram_0002cb80();
  }
  else {
    DAT_ram_01003594 = DAT_ram_01003594 + 1;
  }
  return;
}


/* ---- disassembly ----
ram:0002c88a  add -0x4,sp
ram:0002c88c  st.w lp,0x0[sp]
ram:0002c890  jarl 0x0002cabe,lp
ram:0002c894  cmp r0,r10
ram:0002c896  bne 0x0002c8d2
ram:0002c898  movhi 0x104,r0,r1
ram:0002c89c  tst1 0x3,0x570c[r1]
ram:0002c8a0  bne 0x0002c8c2
ram:0002c8a2  movea 0x12,r0,r6
ram:0002c8a6  jarl 0x0001e3a4,lp
ram:0002c8aa  andi 0x2,r10,r10
ram:0002c8ae  cmp r0,r10
ram:0002c8b0  bne 0x0002c8c2
ram:0002c8b2  movea 0x18,r0,r6
ram:0002c8b6  jarl 0x0001e3a4,lp
ram:0002c8ba  andi 0x2,r10,r10
ram:0002c8be  cmp r0,r10
ram:0002c8c0  be 0x0002c8d2
ram:0002c8c2  LAB_ram_0002c8c2: movhi 0x100,r0,r6
ram:0002c8c6  ld.w 0x3580[r6],r6
ram:0002c8ca  jarl 0x0002ca4c,lp
ram:0002c8ce  jarl 0x0002cbc8,lp
ram:0002c8d2  LAB_ram_0002c8d2: jarl 0x0002cbae,lp
ram:0002c8d6  cmp r0,r10
ram:0002c8d8  be 0x0002c904
ram:0002c8da  movhi 0x100,r0,r17
ram:0002c8de  ld.hu 0x3594[r17],r17
ram:0002c8e2  addi -0x15e,r17,r0
ram:0002c8e6  bne 0x0002c8f2
ram:0002c8e8  jarl 0x0002cb5e,lp
ram:0002c8ec  jarl 0x0002cb80,lp
ram:0002c8f0  br 0x0002c90c
ram:0002c8f2  LAB_ram_0002c8f2: mov 0x1003594,r10
ram:0002c8f8  ld.hu 0x0[r10],r16
ram:0002c8fc  add 0x1,r16
ram:0002c8fe  st.h r16,0x0[r10]
ram:0002c902  br 0x0002c90c
ram:0002c904  LAB_ram_0002c904: movhi 0x100,r0,r1
ram:0002c908  st.h r0,0x3594[r1]
ram:0002c90c  LAB_ram_0002c90c: ld.w 0x0[sp],lp
ram:0002c910  add 0x4,sp
ram:0002c912  jmp [lp]
*/
