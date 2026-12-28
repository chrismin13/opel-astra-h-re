// FUN_ram_00057cec @ ram:00057cec  (48 bytes)

undefined1 FUN_ram_00057cec(undefined4 param_1)

{
  undefined1 uVar1;
  
  uVar1 = FUN_ram_0004e2a2();
  FUN_ram_000577dc(param_1);
  return uVar1;
}


/* ---- disassembly ----
ram:00057cec  add -0xc,sp
ram:00057cee  st.w lp,0x8[sp]
ram:00057cf2  st.w r28,0x4[sp]
ram:00057cf6  st.w r29,0x0[sp]
ram:00057cfa  mov r6,r29
ram:00057cfc  jarl 0x0004e2a2,lp
ram:00057d00  mov r10,r28
ram:00057d02  mov r29,r6
ram:00057d04  jarl 0x000577dc,lp
ram:00057d08  ld.w 0x0[sp],r29
ram:00057d0c  ld.w 0x8[sp],lp
ram:00057d10  mov r28,r10
ram:00057d12  ld.w 0x4[sp],r28
ram:00057d16  zxb r10
ram:00057d18  add 0xc,sp
ram:00057d1a  jmp [lp]
*/
