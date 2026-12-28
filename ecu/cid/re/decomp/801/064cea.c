// Wod_RequestPage @ ram:00064cea  (84 bytes)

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
ram:00064cea  add -0x10,sp
ram:00064cec  st.w lp,0xc[sp]
ram:00064cf0  st.w r29,0x8[sp]
ram:00064cf4  mov r7,r29
ram:00064cf6  movea 0xbf,r0,r17
ram:00064cfa  st.b r17,0x1[sp]
ram:00064cfe  jarl 0x0004e2ea,lp
ram:00064d02  movhi 0x1,r10,r10
ram:00064d06  movea 0x5c14,r10,r10
ram:00064d0a  ld.bu 0x318[r10],r16
ram:00064d0e  mov 0x1088ccc,r6
ram:00064d14  st.b r16,0x2[sp]
ram:00064d18  jarl 0x0003cff2,lp
ram:00064d1c  st.b r10,0x0[sp]
ram:00064d20  st.b r29,0x3[sp]
ram:00064d24  mov sp,r7
ram:00064d26  movea 0x79,r0,r6
ram:00064d2a  mov 0x7,r8
ram:00064d2c  jarl 0x00039aae,lp
ram:00064d30  ld.w 0xc[sp],lp
ram:00064d34  ld.w 0x8[sp],r29
ram:00064d38  addi 0x10,sp,sp
ram:00064d3c  jmp [lp]
*/
