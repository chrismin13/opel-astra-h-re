// CInputTempOutput_Publish @ ram:0007a452  (118 bytes)

/* Writes the displayed temperature (0.5 C + 80, 0x82 = invalid) and the valid bit into the transmit
   frame */

void CInputTempOutput_Publish(undefined4 param_1,char param_2,char param_3)

{
  bool bVar1;
  
  bVar1 = param_3 == '\0';
  if (bVar1) {
    param_2 = -0x7e;
  }
  else {
    param_2 = param_2 + 'P';
  }
  raw_ls_445_b0_1_set(param_2,bVar1);
  DAT_ram_010d4086 = param_2;
  DAT_ram_010d4085 = DAT_ram_010d4085 & 0xfe | !bVar1;
  return;
}


/* ---- disassembly ----
ram:0007a452  add -0xc,sp
ram:0007a454  st.w lp,0x8[sp]
ram:0007a458  st.w r28,0x4[sp]
ram:0007a45c  st.w r29,0x0[sp]
ram:0007a460  sxh r7
ram:0007a462  zxb r8
ram:0007a464  mov r8,r17
ram:0007a466  cmp r0,r17
ram:0007a468  be 0x0007a47c
ram:0007a46a  mov r7,r16
ram:0007a46c  addi 0x50,r16,r15
ram:0007a470  mov r15,r14
ram:0007a472  zxb r14
ram:0007a474  mov r14,r29
ram:0007a476  mov 0x0,r10
ram:0007a478  mov 0x1,r28
ram:0007a47a  br 0x0007a484
ram:0007a47c  LAB_ram_0007a47c: movea 0x82,r0,r29
ram:0007a480  mov 0x1,r10
ram:0007a482  mov 0x0,r28
ram:0007a484  LAB_ram_0007a484: mov r29,r13
ram:0007a486  mov r13,r6
ram:0007a488  mov r10,r12
ram:0007a48a  mov r12,r7
ram:0007a48c  jarl 0x00019a1c,lp
ram:0007a490  mov r29,r11
ram:0007a492  movhi 0x10d,r0,r1
ram:0007a496  st.b r11,0x4086[r1]
ram:0007a49a  mov r28,r10
ram:0007a49c  movhi 0x10d,r0,r17
ram:0007a4a0  ld.b 0x4085[r17],r17
ram:0007a4a4  movea 0xfe,r0,r18
ram:0007a4a8  and r18,r17
ram:0007a4aa  andi 0x1,r10,r16
ram:0007a4ae  or r16,r17
ram:0007a4b0  movhi 0x10d,r0,r1
ram:0007a4b4  st.b r17,0x4085[r1]
ram:0007a4b8  ld.w 0x8[sp],lp
ram:0007a4bc  ld.w 0x0[sp],r29
ram:0007a4c0  ld.w 0x4[sp],r28
ram:0007a4c4  add 0xc,sp
ram:0007a4c6  jmp [lp]
*/
