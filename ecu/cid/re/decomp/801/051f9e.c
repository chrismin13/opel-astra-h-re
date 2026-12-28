// ListRange_Clear @ ram:00051f9e  (10 bytes)

void ListRange_Clear(undefined4 param_1)

{
  ListRange_Drop(param_1,0x80,1);
  return;
}


/* ---- disassembly ----
ram:00051f9e  movea 0x80,r0,r7
ram:00051fa2  mov 0x1,r8
ram:00051fa4  jr 0x00051d22
*/
