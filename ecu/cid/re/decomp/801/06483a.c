// Wod_SetTypewriterToken @ ram:0006483a  (94 bytes)

undefined1 Wod_SetTypewriterToken(undefined1 *param_1,undefined2 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined2 uStack_12;
  
  uStack_12 = CONCAT11(*param_1,param_1[1]);
  iVar2 = CTypewriter_Find(uStack_12);
  uVar1 = 0;
  if (iVar2 != 0) {
    uVar1 = CTypewriter_HandleSetToken(iVar2,param_1,param_2,param_3);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0006483a  addi -0x14,sp,sp
ram:0006483e  st.w lp,0x10[sp]
ram:00064842  st.w r27,0xc[sp]
ram:00064846  st.w r28,0x8[sp]
ram:0006484a  st.w r29,0x4[sp]
ram:0006484e  mov r6,r29
ram:00064850  ld.bu 0x1[r29],r17
ram:00064854  ld.bu 0x0[r29],r16
ram:00064858  mov r7,r28
ram:0006485a  st.b r17,0x2[sp]
ram:0006485e  st.b r16,0x3[sp]
ram:00064862  ld.hu 0x2[sp],r6
ram:00064866  mov r8,r27
ram:00064868  zxh r28
ram:0006486a  jarl 0x000647dc,lp
ram:0006486e  mov r10,r6
ram:00064870  cmp r0,r6
ram:00064872  mov 0x0,r10
ram:00064874  be 0x00064882
ram:00064876  mov r29,r7
ram:00064878  mov r28,r8
ram:0006487a  mov r27,r9
ram:0006487c  jarl 0x00063d2a,lp
ram:00064880  zxb r10
ram:00064882  LAB_ram_00064882: ld.w 0xc[sp],r27
ram:00064886  ld.w 0x8[sp],r28
ram:0006488a  ld.w 0x4[sp],r29
ram:0006488e  ld.w 0x10[sp],lp
ram:00064892  addi 0x14,sp,sp
ram:00064896  jmp [lp]
*/
