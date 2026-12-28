// FUN_ram_0002c914 @ ram:0002c914  (144 bytes)

undefined4 FUN_ram_0002c914(int param_1)

{
  byte bVar1;
  int iVar2;
  
  bVar1 = **(byte **)(param_1 + 8);
  FUN_ram_0002cb06();
  FUN_ram_0002cb28();
  if ((bVar1 & 0x30) != 0) {
    *DAT_ram_01003580 = **(undefined1 **)(param_1 + 8);
    (*DAT_ram_01003584)();
    if (((DAT_ram_0104570c & 8) == 0) || (iVar2 = FUN_ram_0002cabe(), iVar2 == 0)) {
      FUN_ram_0002c9a4(**(undefined1 **)(param_1 + 8));
    }
    else {
      FUN_ram_0002cbc8();
    }
  }
  return 0;
}


/* ---- disassembly ----
ram:0002c914  add -0x10,sp
ram:0002c916  st.w lp,0xc[sp]
ram:0002c91a  st.w r28,0x8[sp]
ram:0002c91e  st.w r29,0x4[sp]
ram:0002c922  mov r6,r29
ram:0002c924  ld.w 0x8[r29],r17
ram:0002c928  ld.bu 0x0[r17],r16
ram:0002c92c  st.b r16,0x0[sp]
ram:0002c930  jarl 0x0002cb06,lp
ram:0002c934  jarl 0x0002cb28,lp
ram:0002c938  ld.b 0x0[sp],r15
ram:0002c93c  andi 0x30,r15,r15
ram:0002c940  cmp r0,r15
ram:0002c942  be 0x0002c98e
ram:0002c944  movhi 0x100,r0,r14
ram:0002c948  ld.w 0x3580[r14],r14
ram:0002c94c  ld.w 0x8[r29],r13
ram:0002c950  ld.bu 0x0[r13],r12
ram:0002c954  st.b r12,0x0[r14]
ram:0002c958  movhi 0x100,r0,r28
ram:0002c95c  ld.w 0x3584[r28],r28
ram:0002c960  mov 0x2c968,lp
ram:0002c966  jmp [r28]
ram:0002c968  movhi 0x104,r0,r1
ram:0002c96c  tst1 0x3,0x570c[r1]
ram:0002c970  be 0x0002c980
ram:0002c972  jarl 0x0002cabe,lp
ram:0002c976  cmp r0,r10
ram:0002c978  be 0x0002c980
ram:0002c97a  jarl 0x0002cbc8,lp
ram:0002c97e  br 0x0002c98e
ram:0002c980  LAB_ram_0002c980: ld.w 0x8[r29],r11
ram:0002c984  ld.bu 0x0[r11],r10
ram:0002c988  mov r10,r6
ram:0002c98a  jarl 0x0002c9a4,lp
ram:0002c98e  LAB_ram_0002c98e: mov 0x0,r11
ram:0002c990  mov r11,r10
ram:0002c992  ld.w 0xc[sp],lp
ram:0002c996  ld.w 0x4[sp],r29
ram:0002c99a  ld.w 0x8[sp],r28
ram:0002c99e  addi 0x10,sp,sp
ram:0002c9a2  jmp [lp]
*/
