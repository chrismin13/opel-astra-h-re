// FUN_ram_000a22e0 @ ram:000a22e0  (126 bytes)

void FUN_ram_000a22e0(undefined1 param_1)

{
  int iVar1;
  undefined1 uStack_9;
  
  iVar1 = FUN_ram_000a269a(param_1);
  if (iVar1 == 1) {
    uStack_9 = 5;
    FUN_ram_0003a3a2(0xe7,&uStack_9,1);
  }
  else if (iVar1 == 3) {
    uStack_9 = 5;
    FUN_ram_0003a3a2(0xdf,&uStack_9,1);
  }
  else {
    FUN_ram_0002ea64(DAT_ram_01041de4,1);
    log_printf("ISF: Unsupported EcuID, 0x%x, in ExecuteTimeout",param_1);
  }
  FUN_ram_000a2662(param_1,0);
  return;
}


/* ---- disassembly ----
ram:000a22e0  add -0xc,sp
ram:000a22e2  st.w lp,0x8[sp]
ram:000a22e6  st.w r29,0x4[sp]
ram:000a22ea  mov r6,r29
ram:000a22ec  zxb r29
ram:000a22ee  mov r29,r17
ram:000a22f0  mov r17,r6
ram:000a22f2  jarl 0x000a269a,lp
ram:000a22f6  cmp 0x1,r10
ram:000a22f8  be 0x000a2300
ram:000a22fa  cmp 0x3,r10
ram:000a22fc  be 0x000a2316
ram:000a22fe  br 0x000a232c
ram:000a2300  LAB_ram_000a2300: mov 0x5,r16
ram:000a2302  st.b r16,0x3[sp]
ram:000a2306  movea 0xe7,r0,r6
ram:000a230a  movea 0x3,sp,r7
ram:000a230e  mov 0x1,r8
ram:000a2310  jarl 0x0003a3a2,lp
ram:000a2314  br 0x000a2348
ram:000a2316  LAB_ram_000a2316: mov 0x5,r15
ram:000a2318  st.b r15,0x3[sp]
ram:000a231c  movea 0xdf,r0,r6
ram:000a2320  movea 0x3,sp,r7
ram:000a2324  mov 0x1,r8
ram:000a2326  jarl 0x0003a3a2,lp
ram:000a232a  br 0x000a2348
ram:000a232c  LAB_ram_000a232c: movhi 0x104,r0,r6
ram:000a2330  ld.w 0x1de4[r6],r6
ram:000a2334  mov 0x1,r7
ram:000a2336  jarl 0x0002ea64,lp
ram:000a233a  mov r29,r14
ram:000a233c  mov r14,r7
ram:000a233e  mov 0xdba08,r6
ram:000a2344  jarl 0x0002eac0,lp
ram:000a2348  LAB_ram_000a2348: mov r29,r13
ram:000a234a  mov r13,r6
ram:000a234c  mov 0x0,r7
ram:000a234e  jarl 0x000a2662,lp
ram:000a2352  ld.w 0x8[sp],lp
ram:000a2356  ld.w 0x4[sp],r29
ram:000a235a  add 0xc,sp
ram:000a235c  jmp [lp]
*/
