// FUN_ram_0004f5fa @ ram:0004f5fa  (130 bytes)

undefined4 FUN_ram_0004f5fa(int param_1,char param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = (int)param_2;
  if (iVar2 - 1U < 6) {
    iVar1 = (iVar2 - 1U & 0xff) * 0xd8 + param_1;
    if (((*(char *)(iVar1 + 0x385) == '\0') && (iVar1 = FUN_ram_0004cda2(iVar1 + 0x31c), iVar1 != 0)
        ) && (*(char *)(iVar2 + param_1 + 0x133b) == '\0')) {
      FUN_ram_00066314(&DAT_ram_01029d10,1 << (iVar2 - 1U & 0x1f) & 0xff);
      *(undefined1 *)(iVar2 + param_1 + 0x133b) = 1;
      return 1;
    }
  }
  return 0;
}


/* ---- disassembly ----
ram:0004f5fa  add -0x10,sp
ram:0004f5fc  st.w lp,0xc[sp]
ram:0004f600  st.w r27,0x8[sp]
ram:0004f604  st.w r28,0x4[sp]
ram:0004f608  st.w r29,0x0[sp]
ram:0004f60c  mov r6,r28
ram:0004f60e  mov r7,r29
ram:0004f610  sxb r29
ram:0004f612  addi -0x1,r29,r17
ram:0004f616  cmp 0x6,r17
ram:0004f618  bnc 0x0004f664
ram:0004f61a  addi -0x1,r29,r27
ram:0004f61e  mov r27,r14
ram:0004f620  zxb r14
ram:0004f622  mulhi 0xd8,r14,r13
ram:0004f626  add r28,r13
ram:0004f628  ld.bu 0x385[r13],r11
ram:0004f62c  addi 0x31c,r13,r6
ram:0004f630  cmp r0,r11
ram:0004f632  bne 0x0004f664
ram:0004f634  jarl 0x0004cda2,lp
ram:0004f638  cmp r0,r10
ram:0004f63a  be 0x0004f664
ram:0004f63c  mov r29,r16
ram:0004f63e  add r28,r16
ram:0004f640  ld.bu 0x133b[r16],r14
ram:0004f644  cmp r0,r14
ram:0004f646  bne 0x0004f664
ram:0004f648  mov 0x1,r7
ram:0004f64a  shl r27,r7
ram:0004f64e  zxb r7
ram:0004f650  mov 0x1029d10,r6
ram:0004f656  jarl 0x00066314,lp
ram:0004f65a  add r28,r29
ram:0004f65c  mov 0x1,r10
ram:0004f65e  st.b r10,0x133b[r29]
ram:0004f662  br 0x0004f666
ram:0004f664  LAB_ram_0004f664: mov 0x0,r10
ram:0004f666  LAB_ram_0004f666: ld.w 0x8[sp],r27
ram:0004f66a  ld.w 0x4[sp],r28
ram:0004f66e  ld.w 0x0[sp],r29
ram:0004f672  ld.w 0xc[sp],lp
ram:0004f676  addi 0x10,sp,sp
ram:0004f67a  jmp [lp]
*/
