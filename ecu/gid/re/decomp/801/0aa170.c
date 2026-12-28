// FUN_ram_000aa170 @ ram:000aa170  (150 bytes)

undefined4 FUN_ram_000aa170(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = DAT_ram_01045708;
  uVar2 = 0;
  FUN_ram_0000a558();
  if ((DAT_ram_010027e0 == (undefined *)0x0) || (1000 < (uint)(iVar1 - DAT_ram_010422b0))) {
    DAT_ram_010422b0 = DAT_ram_01045708;
    DAT_ram_010027e0 = &DAT_ram_01071e48;
    iVar1 = FUN_ram_00023f14(8);
    if ((iVar1 == 0) || (iVar1 = FUN_ram_0000afe6(0), iVar1 != 1)) {
      DAT_ram_010027e0 = (undefined *)0x0;
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
  }
  FUN_ram_0000a526();
  return uVar2;
}


/* ---- disassembly ----
ram:000aa170  add -0xc,sp
ram:000aa172  st.w lp,0x8[sp]
ram:000aa176  st.w r28,0x4[sp]
ram:000aa17a  st.w r29,0x0[sp]
ram:000aa17e  mov 0x0,r29
ram:000aa180  movhi 0x104,r0,r28
ram:000aa184  ld.w 0x5708[r28],r28
ram:000aa188  jarl 0x0000a558,lp
ram:000aa18c  movhi 0x100,r0,r17
ram:000aa190  ld.w 0x27e0[r17],r17
ram:000aa194  cmp r0,r17
ram:000aa196  be 0x000aa1aa
ram:000aa198  movhi 0x104,r0,r15
ram:000aa19c  ld.w 0x22b0[r15],r15
ram:000aa1a0  mov r28,r16
ram:000aa1a2  sub r15,r16
ram:000aa1a4  addi -0x3e9,r16,r0
ram:000aa1a8  bnc 0x000aa1ea
ram:000aa1aa  LAB_ram_000aa1aa: movhi 0x104,r0,r14
ram:000aa1ae  ld.w 0x5708[r14],r14
ram:000aa1b2  movhi 0x104,r0,r1
ram:000aa1b6  st.w r14,0x22b0[r1]
ram:000aa1ba  mov 0x1071e48,r13
ram:000aa1c0  movhi 0x100,r0,r1
ram:000aa1c4  st.w r13,0x27e0[r1]
ram:000aa1c8  mov 0x8,r6
ram:000aa1ca  jarl 0x00023f14,lp
ram:000aa1ce  cmp r0,r10
ram:000aa1d0  be 0x000aa1e0
ram:000aa1d2  mov 0x0,r6
ram:000aa1d4  jarl 0x0000afe6,lp
ram:000aa1d8  cmp 0x1,r10
ram:000aa1da  bne 0x000aa1e0
ram:000aa1dc  mov 0x1,r29
ram:000aa1de  br 0x000aa1ea
ram:000aa1e0  LAB_ram_000aa1e0: movhi 0x100,r0,r1
ram:000aa1e4  st.w r0,0x27e0[r1]
ram:000aa1e8  mov 0x0,r29
ram:000aa1ea  LAB_ram_000aa1ea: jarl 0x0000a526,lp
ram:000aa1ee  mov r29,r12
ram:000aa1f0  mov r12,r11
ram:000aa1f2  zxb r11
ram:000aa1f4  mov r11,r10
ram:000aa1f6  ld.w 0x8[sp],lp
ram:000aa1fa  ld.w 0x0[sp],r29
ram:000aa1fe  ld.w 0x4[sp],r28
ram:000aa202  add 0xc,sp
ram:000aa204  jmp [lp]
*/
