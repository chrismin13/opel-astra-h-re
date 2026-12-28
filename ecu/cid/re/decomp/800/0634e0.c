// CTypewriter_RestoreCursor @ ram:000634e0  (164 bytes)

void CTypewriter_RestoreCursor(int param_1,byte param_2,byte param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 uStack_d9;
  undefined1 auStack_d8 [200];
  
  CItem_ctor(auStack_d8);
  if (param_2 == 0xff) {
    iVar2 = CTypewriter_FindToken(param_1,&uStack_d9,param_3);
  }
  else {
    iVar2 = CTypewriter_FindToken(param_1,&uStack_d9,param_2);
  }
  if (iVar2 == 0) {
    uVar1 = 0;
    uStack_d9 = 0;
  }
  else {
    if (param_2 == 0xff) {
      param_2 = param_3;
    }
    if (param_2 < 0xf0) {
      uVar1 = 3;
    }
    else {
      uVar1 = 2;
    }
  }
  CTypewriter_MoveTo(param_1,uStack_d9,uVar1);
  if (*(char *)(param_1 + 0x68) != '\0') {
    CTypewriter_SendDisplayResponse(param_1,0xa1);
  }
  CItem_dtor(auStack_d8,2);
  return;
}


/* ---- disassembly ----
ram:000634e0  addi -0xdc,sp,sp
ram:000634e4  st.w lp,0xd8[sp]
ram:000634e8  st.w r27,0xd4[sp]
ram:000634ec  st.w r28,0xd0[sp]
ram:000634f0  st.w r29,0xcc[sp]
ram:000634f4  mov r6,r28
ram:000634f6  mov r7,r29
ram:000634f8  zxb r29
ram:000634fa  mov r8,r27
ram:000634fc  zxb r27
ram:000634fe  movea 0x4,sp,r6
ram:00063502  jarl 0x0005f4b8,lp
ram:00063506  mov r28,r6
ram:00063508  movea 0x3,sp,r7
ram:0006350c  addi -0xff,r29,r0
ram:00063510  bne 0x0006351a
ram:00063512  mov r27,r8
ram:00063514  jarl 0x0006344e,lp
ram:00063518  br 0x00063520
ram:0006351a  LAB_ram_0006351a: mov r29,r8
ram:0006351c  jarl 0x0006344e,lp
ram:00063520  LAB_ram_00063520: mov r10,r7
ram:00063522  cmp r0,r7
ram:00063524  be 0x0006354a
ram:00063526  addi -0xff,r29,r0
ram:0006352a  bne 0x00063534
ram:0006352c  addi -0xf0,r27,r0
ram:00063530  bnc 0x00063542
ram:00063532  br 0x0006353a
ram:00063534  LAB_ram_00063534: addi -0xf0,r29,r0
ram:00063538  bnc 0x00063542
ram:0006353a  LAB_ram_0006353a: ld.bu 0x3[sp],r7
ram:0006353e  mov 0x2,r8
ram:00063540  br 0x0006354c
ram:00063542  LAB_ram_00063542: ld.bu 0x3[sp],r7
ram:00063546  mov 0x3,r8
ram:00063548  br 0x0006354c
ram:0006354a  LAB_ram_0006354a: mov 0x0,r8
ram:0006354c  LAB_ram_0006354c: mov r28,r6
ram:0006354e  jarl 0x000632ec,lp
ram:00063552  ld.bu 0x68[r28],r10
ram:00063556  cmp r0,r10
ram:00063558  be 0x00063564
ram:0006355a  mov r28,r6
ram:0006355c  movea 0xa1,r0,r7
ram:00063560  jarl 0x00062d88,lp
ram:00063564  LAB_ram_00063564: movea 0x4,sp,r6
ram:00063568  mov 0x2,r7
ram:0006356a  jarl 0x0005f434,lp
ram:0006356e  ld.w 0xd4[sp],r27
ram:00063572  ld.w 0xd0[sp],r28
ram:00063576  ld.w 0xcc[sp],r29
ram:0006357a  ld.w 0xd8[sp],lp
ram:0006357e  addi 0xdc,sp,sp
ram:00063582  jmp [lp]
*/
