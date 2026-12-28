// Wod_RequestPage @ ram:00064bc8  (84 bytes)

/* message 79 [unit, BF, menu id, item]: page needed */

void Wod_RequestPage(undefined4 param_1,undefined1 param_2)

{
  int iVar1;
  undefined1 local_10;
  undefined1 uStack_f;
  undefined1 uStack_e;
  undefined1 uStack_d;
  
  uStack_f = 0xbf;
  iVar1 = CDisplayManager_Get();
  uStack_e = *(undefined1 *)(iVar1 + 0x15f2c);
  local_10 = CPriorityHandling_GetMainOwner(&DAT_ram_01088ccc);
  uStack_d = param_2;
  cs_call_subscribers(0x79,&local_10,7);
  return;
}


/* ---- disassembly ----
ram:00064bc8  add -0x10,sp
ram:00064bca  st.w lp,0xc[sp]
ram:00064bce  st.w r29,0x8[sp]
ram:00064bd2  mov r7,r29
ram:00064bd4  movea 0xbf,r0,r17
ram:00064bd8  st.b r17,0x1[sp]
ram:00064bdc  jarl 0x0004e1e0,lp
ram:00064be0  movhi 0x1,r10,r10
ram:00064be4  movea 0x5c14,r10,r10
ram:00064be8  ld.bu 0x318[r10],r16
ram:00064bec  mov 0x1088ccc,r6
ram:00064bf2  st.b r16,0x2[sp]
ram:00064bf6  jarl 0x0003cfd4,lp
ram:00064bfa  st.b r10,0x0[sp]
ram:00064bfe  st.b r29,0x3[sp]
ram:00064c02  mov sp,r7
ram:00064c04  movea 0x79,r0,r6
ram:00064c08  mov 0x7,r8
ram:00064c0a  jarl 0x00039a90,lp
ram:00064c0e  ld.w 0xc[sp],lp
ram:00064c12  ld.w 0x8[sp],r29
ram:00064c16  addi 0x10,sp,sp
ram:00064c1a  jmp [lp]
*/
