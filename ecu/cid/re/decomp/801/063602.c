// CTypewriter_RestoreCursor @ ram:00063602  (164 bytes)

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
ram:00063602  addi -0xdc,sp,sp
ram:00063606  st.w lp,0xd8[sp]
ram:0006360a  st.w r27,0xd4[sp]
ram:0006360e  st.w r28,0xd0[sp]
ram:00063612  st.w r29,0xcc[sp]
ram:00063616  mov r6,r28
ram:00063618  mov r7,r29
ram:0006361a  zxb r29
ram:0006361c  mov r8,r27
ram:0006361e  zxb r27
ram:00063620  movea 0x4,sp,r6
ram:00063624  jarl 0x0005f5da,lp
ram:00063628  mov r28,r6
ram:0006362a  movea 0x3,sp,r7
ram:0006362e  addi -0xff,r29,r0
ram:00063632  bne 0x0006363c
ram:00063634  mov r27,r8
ram:00063636  jarl 0x00063570,lp
ram:0006363a  br 0x00063642
ram:0006363c  LAB_ram_0006363c: mov r29,r8
ram:0006363e  jarl 0x00063570,lp
ram:00063642  LAB_ram_00063642: mov r10,r7
ram:00063644  cmp r0,r7
ram:00063646  be 0x0006366c
ram:00063648  addi -0xff,r29,r0
ram:0006364c  bne 0x00063656
ram:0006364e  addi -0xf0,r27,r0
ram:00063652  bnc 0x00063664
ram:00063654  br 0x0006365c
ram:00063656  LAB_ram_00063656: addi -0xf0,r29,r0
ram:0006365a  bnc 0x00063664
ram:0006365c  LAB_ram_0006365c: ld.bu 0x3[sp],r7
ram:00063660  mov 0x2,r8
ram:00063662  br 0x0006366e
ram:00063664  LAB_ram_00063664: ld.bu 0x3[sp],r7
ram:00063668  mov 0x3,r8
ram:0006366a  br 0x0006366e
ram:0006366c  LAB_ram_0006366c: mov 0x0,r8
ram:0006366e  LAB_ram_0006366e: mov r28,r6
ram:00063670  jarl 0x0006340e,lp
ram:00063674  ld.bu 0x68[r28],r10
ram:00063678  cmp r0,r10
ram:0006367a  be 0x00063686
ram:0006367c  mov r28,r6
ram:0006367e  movea 0xa1,r0,r7
ram:00063682  jarl 0x00062eaa,lp
ram:00063686  LAB_ram_00063686: movea 0x4,sp,r6
ram:0006368a  mov 0x2,r7
ram:0006368c  jarl 0x0005f556,lp
ram:00063690  ld.w 0xd4[sp],r27
ram:00063694  ld.w 0xd0[sp],r28
ram:00063698  ld.w 0xcc[sp],r29
ram:0006369c  ld.w 0xd8[sp],lp
ram:000636a0  addi 0xdc,sp,sp
ram:000636a4  jmp [lp]
*/
