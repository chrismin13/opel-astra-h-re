// Isf_ExecuteTimeout @ ram:000a0604  (126 bytes)

/* Answer 5 to the clock */

void Isf_ExecuteTimeout(undefined1 param_1)

{
  int iVar1;
  undefined1 uStack_9;
  
  iVar1 = Isf_GetState(param_1);
  if (iVar1 == 1) {
    uStack_9 = 5;
    cs_post_message(0xe7,&uStack_9,1);
  }
  else if (iVar1 == 3) {
    uStack_9 = 5;
    cs_post_message(0xdf,&uStack_9,1);
  }
  else {
    log_begin_module(DAT_ram_010c23dc,1);
    log_printf("ISF: Unsupported EcuID, 0x%x, in ExecuteTimeout",param_1);
  }
  Isf_SetState(param_1,0);
  return;
}


/* ---- disassembly ----
ram:000a0604  add -0xc,sp
ram:000a0606  st.w lp,0x8[sp]
ram:000a060a  st.w r29,0x4[sp]
ram:000a060e  mov r6,r29
ram:000a0610  zxb r29
ram:000a0612  mov r29,r17
ram:000a0614  mov r17,r6
ram:000a0616  jarl 0x000a09be,lp
ram:000a061a  cmp 0x1,r10
ram:000a061c  be 0x000a0624
ram:000a061e  cmp 0x3,r10
ram:000a0620  be 0x000a063a
ram:000a0622  br 0x000a0650
ram:000a0624  LAB_ram_000a0624: mov 0x5,r16
ram:000a0626  st.b r16,0x3[sp]
ram:000a062a  movea 0xe7,r0,r6
ram:000a062e  movea 0x3,sp,r7
ram:000a0632  mov 0x1,r8
ram:000a0634  jarl 0x00039c00,lp
ram:000a0638  br 0x000a066c
ram:000a063a  LAB_ram_000a063a: mov 0x5,r15
ram:000a063c  st.b r15,0x3[sp]
ram:000a0640  movea 0xdf,r0,r6
ram:000a0644  movea 0x3,sp,r7
ram:000a0648  mov 0x1,r8
ram:000a064a  jarl 0x00039c00,lp
ram:000a064e  br 0x000a066c
ram:000a0650  LAB_ram_000a0650: movhi 0x10c,r0,r6
ram:000a0654  ld.w 0x23dc[r6],r6
ram:000a0658  mov 0x1,r7
ram:000a065a  jarl 0x0002e1d4,lp
ram:000a065e  mov r29,r14
ram:000a0660  mov r14,r7
ram:000a0662  mov 0xd7298,r6
ram:000a0668  jarl 0x0002e230,lp
ram:000a066c  LAB_ram_000a066c: mov r29,r13
ram:000a066e  mov r13,r6
ram:000a0670  mov 0x0,r7
ram:000a0672  jarl 0x000a0986,lp
ram:000a0676  ld.w 0x8[sp],lp
ram:000a067a  ld.w 0x4[sp],r29
ram:000a067e  add 0xc,sp
ram:000a0680  jmp [lp]
*/
