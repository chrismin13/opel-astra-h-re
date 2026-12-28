// vsnprintf @ ram:000b75b4  (36 bytes)

/* Formatted text with length limit */

undefined4
vsnprintf(undefined1 *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  undefined1 *puStack_2c;
  int iStack_28;
  
  vsnprintf_body();
  puStack_2c = param_1;
  iStack_28 = param_2;
  uVar1 = doprnt(&puStack_2c,snprintf_putc,param_3,param_4,param_5);
  if (iStack_28 < 1) {
    if (param_2 != 0) {
      param_1[param_2 + -1] = 0;
    }
  }
  else {
    *puStack_2c = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000b75b4  addi -0x30,sp,sp
ram:000b75b8  st.w r9,0x2c[sp]
ram:000b75bc  st.w lp,0x1c[sp]
ram:000b75c0  st.w r28,0x18[sp]
ram:000b75c4  addi 0x18,sp,r28
ram:000b75c8  st.w r26,0x14[sp]
ram:000b75cc  st.w r27,0x10[sp]
ram:000b75d0  st.w r29,0xc[sp]
ram:000b75d4  jarl 0x000b75d8,r29
*/
