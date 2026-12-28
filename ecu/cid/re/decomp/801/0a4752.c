// pm_vn_repeat @ ram:000a4752  (92 bytes)

/* Asks for all wanted networks again */

void pm_vn_repeat(void)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = 0;
  do {
    uVar2 = 0;
    do {
      if ((&DAT_ram_010c2808)[uVar2 + (short)iVar1 * 0xc] == '\x01') {
        pm_vn_on(uVar2,iVar1);
      }
      uVar2 = uVar2 + 1 & 0xff;
    } while (uVar2 < 0xc);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 3);
  return;
}


/* ---- disassembly ----
ram:000a4752  add -0xc,sp
ram:000a4754  st.w lp,0x8[sp]
ram:000a4758  st.w r28,0x4[sp]
ram:000a475c  st.w r29,0x0[sp]
ram:000a4760  mov 0x0,r28
ram:000a4762  LAB_ram_000a4762: mov 0x0,r29
ram:000a4764  LAB_ram_000a4764: mov r28,r17
ram:000a4766  sxh r17
ram:000a4768  mulhi 0xc,r17,r16
ram:000a476c  mov r29,r14
ram:000a476e  add r16,r14
ram:000a4770  mov r14,r15
ram:000a4772  mov 0x10c2808,r12
ram:000a4778  mov r15,r13
ram:000a477a  add r12,r13
ram:000a477c  ld.bu 0x0[r13],r11
ram:000a4780  cmp 0x1,r11
ram:000a4782  bne 0x000a478e
ram:000a4784  mov r29,r10
ram:000a4786  mov r10,r6
ram:000a4788  mov r28,r7
ram:000a478a  jarl 0x000a4650,lp
ram:000a478e  LAB_ram_000a478e: add 0x1,r29
ram:000a4790  zxb r29
ram:000a4792  mov r29,r17
ram:000a4794  cmp 0xc,r17
ram:000a4796  bc 0x000a4764
ram:000a4798  add 0x1,r28
ram:000a479a  cmp 0x3,r28
ram:000a479c  blt 0x000a4762
ram:000a479e  ld.w 0x8[sp],lp
ram:000a47a2  ld.w 0x0[sp],r29
ram:000a47a6  ld.w 0x4[sp],r28
ram:000a47aa  add 0xc,sp
ram:000a47ac  jmp [lp]
*/
