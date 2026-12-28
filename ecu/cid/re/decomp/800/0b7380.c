// vsscanf_entry @ ram:000b7380  (2 bytes)

/* Entry of the next function */

void vsscanf_entry(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_34;
  undefined1 *apuStack_30 [2];
  code *pcStack_28;
  code *pcStack_24;
  
  vsscanf_body();
  pcStack_28 = sscanf_get;
  pcStack_24 = sscanf_unget;
  uStack_34 = param_1;
  apuStack_30[0] = (undefined1 *)&uStack_34;
  doscan(apuStack_30,param_2,param_3,param_4);
  return;
}


/* ---- disassembly ----
ram:000b7380  mov r24,r0
*/
