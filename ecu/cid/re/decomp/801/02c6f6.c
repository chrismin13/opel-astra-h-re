// ls425_poll @ ram:0002c6f6  (138 bytes)

/* Called by can_periodic_task: posts the next stored value of LS 425 when DTC 0x13 or 0x19 is set
   or 1044DE4 bit 3 is set; after 350 calls without a new value the interrupt bits are set again and
   bits 0-5 of the value cleared; unknown: what LS 425 means */

void ls425_poll(void)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = ls425_ring_full();
  if ((iVar1 == 0) &&
     ((((DAT_ram_010d48d8 & 8) != 0 || (uVar2 = dtc_status(0x12), (uVar2 & 2) != 0)) ||
      (uVar2 = dtc_status(0x18), (uVar2 & 2) != 0)))) {
    ls425_pop(DAT_ram_01083d58);
    ls425_post();
  }
  iVar1 = ls425_state();
  if (iVar1 == 0) {
    DAT_ram_01083d6c = 0;
  }
  else if (DAT_ram_01083d6c == 0x15e) {
    ls425_release();
    ls425_clear_value();
  }
  else {
    DAT_ram_01083d6c = DAT_ram_01083d6c + 1;
  }
  return;
}


/* ---- disassembly ----
ram:0002c6f6  add -0x4,sp
ram:0002c6f8  st.w lp,0x0[sp]
ram:0002c6fc  jarl 0x0002c92a,lp
ram:0002c700  cmp r0,r10
ram:0002c702  bne 0x0002c73e
ram:0002c704  movhi 0x10d,r0,r1
ram:0002c708  tst1 0x3,0x48d8[r1]
ram:0002c70c  bne 0x0002c72e
ram:0002c70e  movea 0x12,r0,r6
ram:0002c712  jarl 0x0001e44c,lp
ram:0002c716  andi 0x2,r10,r10
ram:0002c71a  cmp r0,r10
ram:0002c71c  bne 0x0002c72e
ram:0002c71e  movea 0x18,r0,r6
ram:0002c722  jarl 0x0001e44c,lp
ram:0002c726  andi 0x2,r10,r10
ram:0002c72a  cmp r0,r10
ram:0002c72c  be 0x0002c73e
ram:0002c72e  LAB_ram_0002c72e: movhi 0x108,r0,r6
ram:0002c732  ld.w 0x3d58[r6],r6
ram:0002c736  jarl 0x0002c8b8,lp
ram:0002c73a  jarl 0x0002ca34,lp
ram:0002c73e  LAB_ram_0002c73e: jarl 0x0002ca1a,lp
ram:0002c742  cmp r0,r10
ram:0002c744  be 0x0002c770
ram:0002c746  movhi 0x108,r0,r17
ram:0002c74a  ld.hu 0x3d6c[r17],r17
ram:0002c74e  addi -0x15e,r17,r0
ram:0002c752  bne 0x0002c75e
ram:0002c754  jarl 0x0002c9ca,lp
ram:0002c758  jarl 0x0002c9ec,lp
ram:0002c75c  br 0x0002c778
ram:0002c75e  LAB_ram_0002c75e: mov 0x1083d6c,r10
ram:0002c764  ld.hu 0x0[r10],r16
ram:0002c768  add 0x1,r16
ram:0002c76a  st.h r16,0x0[r10]
ram:0002c76e  br 0x0002c778
ram:0002c770  LAB_ram_0002c770: movhi 0x108,r0,r1
ram:0002c774  st.h r0,0x3d6c[r1]
ram:0002c778  LAB_ram_0002c778: ld.w 0x0[sp],lp
ram:0002c77c  add 0x4,sp
ram:0002c77e  jmp [lp]
*/
