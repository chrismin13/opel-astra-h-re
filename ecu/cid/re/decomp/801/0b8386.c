// vsprintf @ ram:000b8386  (32 bytes)

/* Formatted text into a string */

void vsprintf(undefined1 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puStack_20;
  
  vsprintf_body();
  puStack_20 = param_1;
  doprnt(&puStack_20,sprintf_putc,param_2,param_3,param_4);
  *puStack_20 = 0;
  return;
}


/* ---- disassembly ----
ram:000b8386  addi -0x24,sp,sp
ram:000b838a  st.w r9,0x20[sp]
ram:000b838e  st.w r8,0x1c[sp]
ram:000b8392  st.w lp,0x10[sp]
ram:000b8396  st.w r28,0xc[sp]
ram:000b839a  addi 0xc,sp,r28
ram:000b839e  st.w r29,0x8[sp]
ram:000b83a2  jarl 0x000b83a6,r29
*/
