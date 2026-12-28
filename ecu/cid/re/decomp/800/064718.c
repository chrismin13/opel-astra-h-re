// Wod_SetTypewriterToken @ ram:00064718  (94 bytes)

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
ram:00064718  addi -0x14,sp,sp
ram:0006471c  st.w lp,0x10[sp]
ram:00064720  st.w r27,0xc[sp]
ram:00064724  st.w r28,0x8[sp]
ram:00064728  st.w r29,0x4[sp]
ram:0006472c  mov r6,r29
ram:0006472e  ld.bu 0x1[r29],r17
ram:00064732  ld.bu 0x0[r29],r16
ram:00064736  mov r7,r28
ram:00064738  st.b r17,0x2[sp]
ram:0006473c  st.b r16,0x3[sp]
ram:00064740  ld.hu 0x2[sp],r6
ram:00064744  mov r8,r27
ram:00064746  zxh r28
ram:00064748  jarl 0x000646ba,lp
ram:0006474c  mov r10,r6
ram:0006474e  cmp r0,r6
ram:00064750  mov 0x0,r10
ram:00064752  be 0x00064760
ram:00064754  mov r29,r7
ram:00064756  mov r28,r8
ram:00064758  mov r27,r9
ram:0006475a  jarl 0x00063c08,lp
ram:0006475e  zxb r10
ram:00064760  LAB_ram_00064760: ld.w 0xc[sp],r27
ram:00064764  ld.w 0x8[sp],r28
ram:00064768  ld.w 0x4[sp],r29
ram:0006476c  ld.w 0x10[sp],lp
ram:00064770  addi 0x14,sp,sp
ram:00064774  jmp [lp]
*/
