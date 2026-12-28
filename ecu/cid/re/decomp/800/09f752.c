// Isf_ExecuteTimeout @ ram:0009f752  (126 bytes)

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
    log_begin_module(DAT_ram_010c1ab4,1);
    log_printf("ISF: Unsupported EcuID, 0x%x, in ExecuteTimeout",param_1);
  }
  Isf_SetState(param_1,0);
  return;
}


/* ---- disassembly ----
ram:0009f752  add -0xc,sp
ram:0009f754  st.w lp,0x8[sp]
ram:0009f758  st.w r29,0x4[sp]
ram:0009f75c  mov r6,r29
ram:0009f75e  zxb r29
ram:0009f760  mov r29,r17
ram:0009f762  mov r17,r6
ram:0009f764  jarl 0x0009fb0c,lp
ram:0009f768  cmp 0x1,r10
ram:0009f76a  be 0x0009f772
ram:0009f76c  cmp 0x3,r10
ram:0009f76e  be 0x0009f788
ram:0009f770  br 0x0009f79e
ram:0009f772  LAB_ram_0009f772: mov 0x5,r16
ram:0009f774  st.b r16,0x3[sp]
ram:0009f778  movea 0xe7,r0,r6
ram:0009f77c  movea 0x3,sp,r7
ram:0009f780  mov 0x1,r8
ram:0009f782  jarl 0x00039be2,lp
ram:0009f786  br 0x0009f7ba
ram:0009f788  LAB_ram_0009f788: mov 0x5,r15
ram:0009f78a  st.b r15,0x3[sp]
ram:0009f78e  movea 0xdf,r0,r6
ram:0009f792  movea 0x3,sp,r7
ram:0009f796  mov 0x1,r8
ram:0009f798  jarl 0x00039be2,lp
ram:0009f79c  br 0x0009f7ba
ram:0009f79e  LAB_ram_0009f79e: movhi 0x10c,r0,r6
ram:0009f7a2  ld.w 0x1ab4[r6],r6
ram:0009f7a6  mov 0x1,r7
ram:0009f7a8  jarl 0x0002e1c2,lp
ram:0009f7ac  mov r29,r14
ram:0009f7ae  mov r14,r7
ram:0009f7b0  mov 0xd6108,r6
ram:0009f7b6  jarl 0x0002e21e,lp
ram:0009f7ba  LAB_ram_0009f7ba: mov r29,r13
ram:0009f7bc  mov r13,r6
ram:0009f7be  mov 0x0,r7
ram:0009f7c0  jarl 0x0009fad4,lp
ram:0009f7c4  ld.w 0x8[sp],lp
ram:0009f7c8  ld.w 0x4[sp],r29
ram:0009f7cc  add 0xc,sp
ram:0009f7ce  jmp [lp]
*/
