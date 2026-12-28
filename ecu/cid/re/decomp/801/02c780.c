// ls425_received @ ram:0002c780  (144 bytes)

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
    if (((DAT_ram_010d48d8 & 8) == 0) || (iVar2 = ls425_ring_full(), iVar2 == 0)) {
      ls425_push(**(undefined1 **)(param_1 + 8));
    }
    else {
      ls425_post();
    }
  }
  return 0;
}


/* ---- disassembly ----
ram:0002c780  add -0x10,sp
ram:0002c782  st.w lp,0xc[sp]
ram:0002c786  st.w r28,0x8[sp]
ram:0002c78a  st.w r29,0x4[sp]
ram:0002c78e  mov r6,r29
ram:0002c790  ld.w 0x8[r29],r17
ram:0002c794  ld.bu 0x0[r17],r16
ram:0002c798  st.b r16,0x0[sp]
ram:0002c79c  jarl 0x0002c972,lp
ram:0002c7a0  jarl 0x0002c994,lp
ram:0002c7a4  ld.b 0x0[sp],r15
ram:0002c7a8  andi 0x30,r15,r15
ram:0002c7ac  cmp r0,r15
ram:0002c7ae  be 0x0002c7fa
ram:0002c7b0  movhi 0x108,r0,r14
ram:0002c7b4  ld.w 0x3d58[r14],r14
ram:0002c7b8  ld.w 0x8[r29],r13
ram:0002c7bc  ld.bu 0x0[r13],r12
ram:0002c7c0  st.b r12,0x0[r14]
ram:0002c7c4  movhi 0x108,r0,r28
ram:0002c7c8  ld.w 0x3d5c[r28],r28
ram:0002c7cc  mov 0x2c7d4,lp
ram:0002c7d2  jmp [r28]
ram:0002c7d4  movhi 0x10d,r0,r1
ram:0002c7d8  tst1 0x3,0x48d8[r1]
ram:0002c7dc  be 0x0002c7ec
ram:0002c7de  jarl 0x0002c92a,lp
ram:0002c7e2  cmp r0,r10
ram:0002c7e4  be 0x0002c7ec
ram:0002c7e6  jarl 0x0002ca34,lp
ram:0002c7ea  br 0x0002c7fa
ram:0002c7ec  LAB_ram_0002c7ec: ld.w 0x8[r29],r11
ram:0002c7f0  ld.bu 0x0[r11],r10
ram:0002c7f4  mov r10,r6
ram:0002c7f6  jarl 0x0002c810,lp
ram:0002c7fa  LAB_ram_0002c7fa: mov 0x0,r11
ram:0002c7fc  mov r11,r10
ram:0002c7fe  ld.w 0xc[sp],lp
ram:0002c802  ld.w 0x4[sp],r29
ram:0002c806  ld.w 0x8[sp],r28
ram:0002c80a  addi 0x10,sp,sp
ram:0002c80e  jmp [lp]
*/
