// pm_vn_repeat @ ram:000a38a0  (92 bytes)

/* Asks for all wanted networks again */

void pm_vn_repeat(void)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = 0;
  do {
    uVar2 = 0;
    do {
      if ((&DAT_ram_010c1ee0)[uVar2 + (short)iVar1 * 0xc] == '\x01') {
        pm_vn_on(uVar2,iVar1);
      }
      uVar2 = uVar2 + 1 & 0xff;
    } while (uVar2 < 0xc);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 3);
  return;
}


/* ---- disassembly ----
ram:000a38a0  add -0xc,sp
ram:000a38a2  st.w lp,0x8[sp]
ram:000a38a6  st.w r28,0x4[sp]
ram:000a38aa  st.w r29,0x0[sp]
ram:000a38ae  mov 0x0,r28
ram:000a38b0  LAB_ram_000a38b0: mov 0x0,r29
ram:000a38b2  LAB_ram_000a38b2: mov r28,r17
ram:000a38b4  sxh r17
ram:000a38b6  mulhi 0xc,r17,r16
ram:000a38ba  mov r29,r14
ram:000a38bc  add r16,r14
ram:000a38be  mov r14,r15
ram:000a38c0  mov 0x10c1ee0,r12
ram:000a38c6  mov r15,r13
ram:000a38c8  add r12,r13
ram:000a38ca  ld.bu 0x0[r13],r11
ram:000a38ce  cmp 0x1,r11
ram:000a38d0  bne 0x000a38dc
ram:000a38d2  mov r29,r10
ram:000a38d4  mov r10,r6
ram:000a38d6  mov r28,r7
ram:000a38d8  jarl 0x000a379e,lp
ram:000a38dc  LAB_ram_000a38dc: add 0x1,r29
ram:000a38de  zxb r29
ram:000a38e0  mov r29,r17
ram:000a38e2  cmp 0xc,r17
ram:000a38e4  bc 0x000a38b2
ram:000a38e6  add 0x1,r28
ram:000a38e8  cmp 0x3,r28
ram:000a38ea  blt 0x000a38b0
ram:000a38ec  ld.w 0x8[sp],lp
ram:000a38f0  ld.w 0x0[sp],r29
ram:000a38f4  ld.w 0x4[sp],r28
ram:000a38f8  add 0xc,sp
ram:000a38fa  jmp [lp]
*/
