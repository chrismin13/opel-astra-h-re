// ls425_received @ ram:0002c76e  (144 bytes)

/* Called for every changed LS 425: when b0 bits 4-5 are not 0 the byte goes into a two-entry ring
   and is passed on at once or by the poll; unknown: what LS 425 means */

undefined4 ls425_received(int param_1)

{
  byte bVar1;
  int iVar2;
  
  bVar1 = **(byte **)(param_1 + 8);
  ls425_set_mask();
  ls425_hold();
  if ((bVar1 & 0x30) != 0) {
    *DAT_ram_01083d58 = **(undefined1 **)(param_1 + 8);
    (*DAT_ram_01083d5c)();
    if (((DAT_ram_010d3fb0 & 8) == 0) || (iVar2 = ls425_ring_full(), iVar2 == 0)) {
      ls425_push(**(undefined1 **)(param_1 + 8));
    }
    else {
      ls425_post();
    }
  }
  return 0;
}


/* ---- disassembly ----
ram:0002c76e  add -0x10,sp
ram:0002c770  st.w lp,0xc[sp]
ram:0002c774  st.w r28,0x8[sp]
ram:0002c778  st.w r29,0x4[sp]
ram:0002c77c  mov r6,r29
ram:0002c77e  ld.w 0x8[r29],r17
ram:0002c782  ld.bu 0x0[r17],r16
ram:0002c786  st.b r16,0x0[sp]
ram:0002c78a  jarl 0x0002c960,lp
ram:0002c78e  jarl 0x0002c982,lp
ram:0002c792  ld.b 0x0[sp],r15
ram:0002c796  andi 0x30,r15,r15
ram:0002c79a  cmp r0,r15
ram:0002c79c  be 0x0002c7e8
ram:0002c79e  movhi 0x108,r0,r14
ram:0002c7a2  ld.w 0x3d58[r14],r14
ram:0002c7a6  ld.w 0x8[r29],r13
ram:0002c7aa  ld.bu 0x0[r13],r12
ram:0002c7ae  st.b r12,0x0[r14]
ram:0002c7b2  movhi 0x108,r0,r28
ram:0002c7b6  ld.w 0x3d5c[r28],r28
ram:0002c7ba  mov 0x2c7c2,lp
ram:0002c7c0  jmp [r28]
ram:0002c7c2  movhi 0x10d,r0,r1
ram:0002c7c6  tst1 0x3,0x3fb0[r1]
ram:0002c7ca  be 0x0002c7da
ram:0002c7cc  jarl 0x0002c918,lp
ram:0002c7d0  cmp r0,r10
ram:0002c7d2  be 0x0002c7da
ram:0002c7d4  jarl 0x0002ca22,lp
ram:0002c7d8  br 0x0002c7e8
ram:0002c7da  LAB_ram_0002c7da: ld.w 0x8[r29],r11
ram:0002c7de  ld.bu 0x0[r11],r10
ram:0002c7e2  mov r10,r6
ram:0002c7e4  jarl 0x0002c7fe,lp
ram:0002c7e8  LAB_ram_0002c7e8: mov 0x0,r11
ram:0002c7ea  mov r11,r10
ram:0002c7ec  ld.w 0xc[sp],lp
ram:0002c7f0  ld.w 0x4[sp],r29
ram:0002c7f4  ld.w 0x8[sp],r28
ram:0002c7f8  addi 0x10,sp,sp
ram:0002c7fc  jmp [lp]
*/
