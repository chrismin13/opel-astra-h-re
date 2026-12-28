// FUN_ram_00079996 @ ram:00079996  (92 bytes)

undefined2 FUN_ram_00079996(undefined4 param_1,int param_2,undefined1 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  
  if (param_2 == 1) {
    FUN_ram_0008e8f4(param_1,7);
  }
  uVar1 = FUN_ram_0008e92c(param_1,param_2,param_3,param_4);
  return uVar1;
}


/* ---- disassembly ----
ram:00079996  addi -0x14,sp,sp
ram:0007999a  st.w lp,0x10[sp]
ram:0007999e  st.w r26,0xc[sp]
ram:000799a2  st.w r27,0x8[sp]
ram:000799a6  st.w r28,0x4[sp]
ram:000799aa  st.w r29,0x0[sp]
ram:000799ae  mov r6,r28
ram:000799b0  mov r7,r27
ram:000799b2  mov r8,r29
ram:000799b4  zxb r29
ram:000799b6  mov r9,r26
ram:000799b8  cmp 0x1,r27
ram:000799ba  bne 0x000799c4
ram:000799bc  mov r28,r6
ram:000799be  mov 0x7,r7
ram:000799c0  jarl 0x0008e8f4,lp
ram:000799c4  LAB_ram_000799c4: mov r28,r6
ram:000799c6  mov r27,r7
ram:000799c8  mov r29,r17
ram:000799ca  mov r17,r8
ram:000799cc  mov r26,r9
ram:000799ce  jarl 0x0008e92c,lp
ram:000799d2  mov r10,r11
ram:000799d4  zxh r11
ram:000799d6  mov r11,r10
ram:000799d8  ld.w 0x10[sp],lp
ram:000799dc  ld.w 0x0[sp],r29
ram:000799e0  ld.w 0x4[sp],r28
ram:000799e4  ld.w 0x8[sp],r27
ram:000799e8  ld.w 0xc[sp],r26
ram:000799ec  addi 0x14,sp,sp
ram:000799f0  jmp [lp]
*/
