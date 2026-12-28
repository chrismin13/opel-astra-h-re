// CFuCC_SetOverride @ ram:00088570  (118 bytes)

/* Diagnosis: forces message 1-46 on */

void CFuCC_SetOverride(uint param_1,undefined1 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = CFuCC_Instance();
  iVar2 = CFuCC_GetEntry(uVar1,param_1 & 0xff);
  if (iVar2 != 0) {
    if (*(int *)(iVar2 + 0xc) == 0) {
      log_begin(0x10,2);
      log_printf("CAN signal not enabled \n ");
    }
    else {
      *(undefined1 *)(*(int *)(iVar2 + 0xc) + 9) = param_2;
      iVar2 = CFuCC_Instance();
      *(undefined1 *)((param_1 & 0xff) * 0x18 + iVar2 + 0x5a8) = param_2;
    }
  }
  return;
}


/* ---- disassembly ----
ram:00088570  add -0xc,sp
ram:00088572  st.w lp,0x8[sp]
ram:00088576  st.w r28,0x4[sp]
ram:0008857a  st.w r29,0x0[sp]
ram:0008857e  mov r6,r29
ram:00088580  zxb r29
ram:00088582  mov r7,r28
ram:00088584  zxb r28
ram:00088586  jarl 0x000861a6,lp
ram:0008858a  mov r10,r6
ram:0008858c  mov r29,r17
ram:0008858e  mov r17,r7
ram:00088590  jarl 0x000882fc,lp
ram:00088594  cmp r0,r10
ram:00088596  be 0x000885d6
ram:00088598  ld.w 0xc[r10],r16
ram:0008859c  cmp r0,r16
ram:0008859e  be 0x000885c2
ram:000885a0  ld.w 0xc[r10],r10
ram:000885a4  st.b r28,0x9[r10]
ram:000885a8  jarl 0x000861a6,lp
ram:000885ac  movea 0x5b0,r10,r14
ram:000885b0  addi -0x18,r14,r15
ram:000885b4  mulhi 0x18,r29,r13
ram:000885b8  mov r13,r12
ram:000885ba  add r15,r12
ram:000885bc  st.b r28,0x10[r12]
ram:000885c0  br 0x000885d6
ram:000885c2  LAB_ram_000885c2: movea 0x10,r0,r6
ram:000885c6  mov 0x2,r7
ram:000885c8  jarl 0x0002e1d6,lp
ram:000885cc  mov 0xd40ac,r6
ram:000885d2  jarl 0x0002e21e,lp
ram:000885d6  LAB_ram_000885d6: ld.w 0x8[sp],lp
ram:000885da  ld.w 0x0[sp],r29
ram:000885de  ld.w 0x4[sp],r28
ram:000885e2  add 0xc,sp
ram:000885e4  jmp [lp]
*/
