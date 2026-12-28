// vsprintf_entry @ ram:000b8384  (2 bytes)

/* Entry of the next function */

void vsprintf_entry(undefined1 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puStack_20;
  
  vsprintf_body();
  puStack_20 = param_1;
  doprnt(&puStack_20,sprintf_putc,param_2,param_3,param_4);
  *puStack_20 = 0;
  return;
}


/* ---- disassembly ----
ram:000b8384  mov r8,r0
*/
