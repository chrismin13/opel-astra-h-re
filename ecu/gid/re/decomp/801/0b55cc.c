// FUN_ram_000b55cc @ ram:000b55cc  (52 bytes)

undefined4 FUN_ram_000b55cc(undefined4 param_1)

{
  undefined1 uStack_17;
  undefined1 auStack_16 [2];
  
  FUN_ram_0002121e(0,auStack_16,&uStack_17,param_1);
  return 0;
}


/* ---- disassembly ----
ram:000b55cc  addi -0x18,sp,sp
ram:000b55d0  st.w r7,0xc[sp]
ram:000b55d4  st.w r6,0x8[sp]
ram:000b55d8  st.w lp,0x4[sp]
ram:000b55dc  mov 0x0,r10
ram:000b55de  mov r10,r17
ram:000b55e0  mov r17,r6
ram:000b55e2  ld.w 0x8[sp],r9
ram:000b55e6  movea 0x2,sp,r7
ram:000b55ea  movea 0x1,sp,r8
ram:000b55ee  jarl 0x0002121e,lp
ram:000b55f2  mov 0x0,r11
ram:000b55f4  mov r11,r10
ram:000b55f6  ld.w 0x4[sp],lp
ram:000b55fa  addi 0x18,sp,sp
ram:000b55fe  jmp [lp]
*/
