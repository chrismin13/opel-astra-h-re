// CFuCC_SetOverride @ ram:0008901e  (118 bytes)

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
ram:0008901e  add -0xc,sp
ram:00089020  st.w lp,0x8[sp]
ram:00089024  st.w r28,0x4[sp]
ram:00089028  st.w r29,0x0[sp]
ram:0008902c  mov r6,r29
ram:0008902e  zxb r29
ram:00089030  mov r7,r28
ram:00089032  zxb r28
ram:00089034  jarl 0x00086c54,lp
ram:00089038  mov r10,r6
ram:0008903a  mov r29,r17
ram:0008903c  mov r17,r7
ram:0008903e  jarl 0x00088daa,lp
ram:00089042  cmp r0,r10
ram:00089044  be 0x00089084
ram:00089046  ld.w 0xc[r10],r16
ram:0008904a  cmp r0,r16
ram:0008904c  be 0x00089070
ram:0008904e  ld.w 0xc[r10],r10
ram:00089052  st.b r28,0x9[r10]
ram:00089056  jarl 0x00086c54,lp
ram:0008905a  movea 0x5b0,r10,r14
ram:0008905e  addi -0x18,r14,r15
ram:00089062  mulhi 0x18,r29,r13
ram:00089066  mov r13,r12
ram:00089068  add r15,r12
ram:0008906a  st.b r28,0x10[r12]
ram:0008906e  br 0x00089084
ram:00089070  LAB_ram_00089070: movea 0x10,r0,r6
ram:00089074  mov 0x2,r7
ram:00089076  jarl 0x0002e1e8,lp
ram:0008907a  mov 0xd523c,r6
ram:00089080  jarl 0x0002e230,lp
ram:00089084  LAB_ram_00089084: ld.w 0x8[sp],lp
ram:00089088  ld.w 0x0[sp],r29
ram:0008908c  ld.w 0x4[sp],r28
ram:00089090  add 0xc,sp
ram:00089092  jmp [lp]
*/
