// CCGIStore_ConvertInPlace @ ram:000613b6  (8 bytes)

void CCGIStore_ConvertInPlace(undefined4 param_1,undefined4 param_2,int param_3)

{
  CCGIStore_PixelsToPlanes(param_1,param_2,param_3 + 0x10);
  return;
}


/* ---- disassembly ----
ram:000613b6  movea 0x10,r8,r8
ram:000613ba  jr 0x000610a8
*/
