// vsnprintf_entry @ ram:000b75b2  (2 bytes)

/* Entry of the next function */

undefined4
vsnprintf_entry(undefined1 *param_1,int param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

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
ram:000b75b2  mov r12,r0
*/
