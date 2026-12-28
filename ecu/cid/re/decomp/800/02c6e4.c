// ls425_poll @ ram:0002c6e4  (138 bytes)

/* Called by can_periodic_task: posts the next stored value of LS 425 when DTC 0x13 or 0x19 is set
   or 1044DE4 bit 3 is set; after 350 calls without a new value the interrupt bits are set again and
   bits 0-5 of the value cleared; unknown: what LS 425 means */

void ls425_poll(void)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = ls425_ring_full();
  if ((iVar1 == 0) &&
     ((((DAT_ram_010d3fb0 & 8) != 0 || (uVar2 = dtc_status(0x12), (uVar2 & 2) != 0)) ||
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
ram:0002c6e4  add -0x4,sp
ram:0002c6e6  st.w lp,0x0[sp]
ram:0002c6ea  jarl 0x0002c918,lp
ram:0002c6ee  cmp r0,r10
ram:0002c6f0  bne 0x0002c72c
ram:0002c6f2  movhi 0x10d,r0,r1
ram:0002c6f6  tst1 0x3,0x3fb0[r1]
ram:0002c6fa  bne 0x0002c71c
ram:0002c6fc  movea 0x12,r0,r6
ram:0002c700  jarl 0x0001e44c,lp
ram:0002c704  andi 0x2,r10,r10
ram:0002c708  cmp r0,r10
ram:0002c70a  bne 0x0002c71c
ram:0002c70c  movea 0x18,r0,r6
ram:0002c710  jarl 0x0001e44c,lp
ram:0002c714  andi 0x2,r10,r10
ram:0002c718  cmp r0,r10
ram:0002c71a  be 0x0002c72c
ram:0002c71c  LAB_ram_0002c71c: movhi 0x108,r0,r6
ram:0002c720  ld.w 0x3d58[r6],r6
ram:0002c724  jarl 0x0002c8a6,lp
ram:0002c728  jarl 0x0002ca22,lp
ram:0002c72c  LAB_ram_0002c72c: jarl 0x0002ca08,lp
ram:0002c730  cmp r0,r10
ram:0002c732  be 0x0002c75e
ram:0002c734  movhi 0x108,r0,r17
ram:0002c738  ld.hu 0x3d6c[r17],r17
ram:0002c73c  addi -0x15e,r17,r0
ram:0002c740  bne 0x0002c74c
ram:0002c742  jarl 0x0002c9b8,lp
ram:0002c746  jarl 0x0002c9da,lp
ram:0002c74a  br 0x0002c766
ram:0002c74c  LAB_ram_0002c74c: mov 0x1083d6c,r10
ram:0002c752  ld.hu 0x0[r10],r16
ram:0002c756  add 0x1,r16
ram:0002c758  st.h r16,0x0[r10]
ram:0002c75c  br 0x0002c766
ram:0002c75e  LAB_ram_0002c75e: movhi 0x108,r0,r1
ram:0002c762  st.h r0,0x3d6c[r1]
ram:0002c766  LAB_ram_0002c766: ld.w 0x0[sp],lp
ram:0002c76a  add 0x4,sp
ram:0002c76c  jmp [lp]
*/
