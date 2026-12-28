// FUN_ram_000aa0da @ ram:000aa0da  (150 bytes)

undefined4 FUN_ram_000aa0da(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = DAT_ram_01045708;
  uVar2 = 0;
  FUN_ram_0000a558();
  if ((DAT_ram_010027e0 == (undefined *)0x0) || (1000 < (uint)(iVar1 - DAT_ram_010422b0))) {
    DAT_ram_010422b0 = DAT_ram_01045708;
    DAT_ram_010027e0 = &DAT_ram_01071e0c;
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
ram:000aa0da  add -0xc,sp
ram:000aa0dc  st.w lp,0x8[sp]
ram:000aa0e0  st.w r28,0x4[sp]
ram:000aa0e4  st.w r29,0x0[sp]
ram:000aa0e8  mov 0x0,r29
ram:000aa0ea  movhi 0x104,r0,r28
ram:000aa0ee  ld.w 0x5708[r28],r28
ram:000aa0f2  jarl 0x0000a558,lp
ram:000aa0f6  movhi 0x100,r0,r17
ram:000aa0fa  ld.w 0x27e0[r17],r17
ram:000aa0fe  cmp r0,r17
ram:000aa100  be 0x000aa114
ram:000aa102  movhi 0x104,r0,r15
ram:000aa106  ld.w 0x22b0[r15],r15
ram:000aa10a  mov r28,r16
ram:000aa10c  sub r15,r16
ram:000aa10e  addi -0x3e9,r16,r0
ram:000aa112  bnc 0x000aa154
ram:000aa114  LAB_ram_000aa114: movhi 0x104,r0,r14
ram:000aa118  ld.w 0x5708[r14],r14
ram:000aa11c  movhi 0x104,r0,r1
ram:000aa120  st.w r14,0x22b0[r1]
ram:000aa124  mov 0x1071e0c,r13
ram:000aa12a  movhi 0x100,r0,r1
ram:000aa12e  st.w r13,0x27e0[r1]
ram:000aa132  mov 0x8,r6
ram:000aa134  jarl 0x00023f14,lp
ram:000aa138  cmp r0,r10
ram:000aa13a  be 0x000aa14a
ram:000aa13c  mov 0x0,r6
ram:000aa13e  jarl 0x0000afe6,lp
ram:000aa142  cmp 0x1,r10
ram:000aa144  bne 0x000aa14a
ram:000aa146  mov 0x1,r29
ram:000aa148  br 0x000aa154
ram:000aa14a  LAB_ram_000aa14a: movhi 0x100,r0,r1
ram:000aa14e  st.w r0,0x27e0[r1]
ram:000aa152  mov 0x0,r29
ram:000aa154  LAB_ram_000aa154: jarl 0x0000a526,lp
ram:000aa158  mov r29,r12
ram:000aa15a  mov r12,r11
ram:000aa15c  zxb r11
ram:000aa15e  mov r11,r10
ram:000aa160  ld.w 0x8[sp],lp
ram:000aa164  ld.w 0x0[sp],r29
ram:000aa168  ld.w 0x4[sp],r28
ram:000aa16c  add 0xc,sp
ram:000aa16e  jmp [lp]
*/
