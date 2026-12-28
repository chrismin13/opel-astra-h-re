// ListRange_Clear @ ram:00051e7c  (10 bytes)

void ListRange_Clear(undefined4 param_1)

{
  ListRange_Drop(param_1,0x80,1);
  return;
}


/* ---- disassembly ----
ram:00051e7c  movea 0x80,r0,r7
ram:00051e80  mov 0x1,r8
ram:00051e82  jr 0x00051c00
*/
