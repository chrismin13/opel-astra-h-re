// FUN_ram_000a2662 @ ram:000a2662  (56 bytes)

void FUN_ram_000a2662(undefined1 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_ram_000a26cc(param_1);
  (&DAT_ram_01041ddc)[iVar1] = param_2;
  return;
}


/* ---- disassembly ----
ram:000a2662  add -0x8,sp
ram:000a2664  st.w lp,0x4[sp]
ram:000a2668  st.w r29,0x0[sp]
ram:000a266c  mov r6,r10
ram:000a266e  zxb r10
ram:000a2670  mov r7,r29
ram:000a2672  mov r10,r17
ram:000a2674  mov r17,r6
ram:000a2676  jarl 0x000a26cc,lp
ram:000a267a  mov r10,r15
ram:000a267c  shl 0x2,r15
ram:000a267e  mov r15,r16
ram:000a2680  mov 0x1041ddc,r13
ram:000a2686  mov r16,r14
ram:000a2688  add r13,r14
ram:000a268a  st.w r29,0x0[r14]
ram:000a268e  ld.w 0x4[sp],lp
ram:000a2692  ld.w 0x0[sp],r29
ram:000a2696  add 0x8,sp
ram:000a2698  jmp [lp]
*/
