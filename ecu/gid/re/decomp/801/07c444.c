// FUN_ram_0007c444 @ ram:0007c444  (238 bytes)

void FUN_ram_0007c444(int param_1,int param_2,undefined1 *param_3)

{
  byte bVar1;
  int iVar2;
  char cStack_a;
  byte bStack_9;
  
  if ((param_3 != (undefined1 *)0x0) && (param_2 == 0xc)) {
    *param_3 = (char)*(undefined2 *)(param_1 + 10);
    param_3[1] = (char)((ushort)*(undefined2 *)(param_1 + 10) >> 8);
    param_3[6] = param_3[6] & 0xfc;
    cStack_a = '\0';
    FUN_ram_00027bf0(&bStack_9,&cStack_a);
    if ((cStack_a == '\0') || (((bStack_9 & 0x10) != 0 || ((bStack_9 & 2) != 0)))) {
      bVar1 = 0;
    }
    else {
      bVar1 = 1;
    }
    param_3[6] = param_3[6] | bVar1;
    iVar2 = (int)*(char *)(DAT_ram_010350cc + 0xd);
    if (((iVar2 << 0x1b < 0) || (iVar2 << 0x1e < 0)) || (iVar2 << 0x1d < 0)) {
      bVar1 = 0;
    }
    else {
      bVar1 = 2;
    }
    param_3[6] = param_3[6] | bVar1;
  }
  return;
}


/* ---- disassembly ----
ram:0007c444  add -0xc,sp
ram:0007c446  st.w lp,0x8[sp]
ram:0007c44a  st.w r29,0x4[sp]
ram:0007c44e  mov r6,r10
ram:0007c450  mov r8,r29
ram:0007c452  cmp r0,r29
ram:0007c454  be 0x0007c526
ram:0007c456  mov r7,r11
ram:0007c458  cmp 0xc,r11
ram:0007c45a  bne 0x0007c526
ram:0007c45c  ld.hu 0xa[r10],r17
ram:0007c460  andi 0xff,r17,r16
ram:0007c464  mov r16,r15
ram:0007c466  zxb r15
ram:0007c468  st.b r15,0x0[r29]
ram:0007c46c  addi 0x1,r29,r14
ram:0007c470  ld.hu 0xa[r10],r13
ram:0007c474  mov r13,r12
ram:0007c476  sar 0x8,r12
ram:0007c478  andi 0xff,r12,r11
ram:0007c47c  mov r11,r10
ram:0007c47e  zxb r10
ram:0007c480  st.b r10,0x0[r14]
ram:0007c484  addi 0x6,r29,r17
ram:0007c488  ld.bu 0x0[r17],r16
ram:0007c48c  andi 0xfc,r16,r16
ram:0007c490  st.b r16,0x0[r17]
ram:0007c494  st.b r0,0x2[sp]
ram:0007c498  movea 0x3,sp,r6
ram:0007c49c  movea 0x2,sp,r7
ram:0007c4a0  jarl 0x00027bf0,lp
ram:0007c4a4  ld.bu 0x2[sp],r15
ram:0007c4a8  cmp r0,r15
ram:0007c4aa  be 0x0007c4b0
ram:0007c4ac  mov 0x1,r10
ram:0007c4ae  br 0x0007c4b2
ram:0007c4b0  LAB_ram_0007c4b0: mov 0x0,r10
ram:0007c4b2  LAB_ram_0007c4b2: mov r10,r14
ram:0007c4b4  cmp r0,r14
ram:0007c4b6  be 0x0007c4d0
ram:0007c4b8  movea 0x1,sp,r19
ram:0007c4bc  tst1 0x4,0x2[r19]
ram:0007c4c0  bne 0x0007c4d0
ram:0007c4c2  movea 0x1,sp,r19
ram:0007c4c6  tst1 0x1,0x2[r19]
ram:0007c4ca  bne 0x0007c4d0
ram:0007c4cc  mov 0x1,r10
ram:0007c4ce  br 0x0007c4d2
ram:0007c4d0  LAB_ram_0007c4d0: mov 0x0,r10
ram:0007c4d2  LAB_ram_0007c4d2: mov r10,r13
ram:0007c4d4  mov r13,r12
ram:0007c4d6  addi 0x6,r29,r11
ram:0007c4da  ld.bu 0x0[r11],r10
ram:0007c4de  or r12,r10
ram:0007c4e0  st.b r10,0x0[r11]
ram:0007c4e4  movhi 0x103,r0,r17
ram:0007c4e8  ld.w 0x50cc[r17],r17
ram:0007c4ec  ld.b 0xd[r17],r10
ram:0007c4f0  mov r10,r16
ram:0007c4f2  shl 0x1b,r16
ram:0007c4f4  shr 0x1f,r16
ram:0007c4f6  cmp r0,r16
ram:0007c4f8  bne 0x0007c512
ram:0007c4fa  mov r10,r15
ram:0007c4fc  shl 0x1e,r15
ram:0007c4fe  shr 0x1f,r15
ram:0007c500  cmp r0,r15
ram:0007c502  bne 0x0007c512
ram:0007c504  mov r10,r14
ram:0007c506  shl 0x1d,r14
ram:0007c508  shr 0x1f,r14
ram:0007c50a  cmp r0,r14
ram:0007c50c  bne 0x0007c512
ram:0007c50e  mov 0x2,r10
ram:0007c510  br 0x0007c514
ram:0007c512  LAB_ram_0007c512: mov 0x0,r10
ram:0007c514  LAB_ram_0007c514: mov r10,r13
ram:0007c516  mov r13,r12
ram:0007c518  addi 0x6,r29,r11
ram:0007c51c  ld.bu 0x0[r11],r10
ram:0007c520  or r12,r10
ram:0007c522  st.b r10,0x0[r11]
ram:0007c526  LAB_ram_0007c526: ld.w 0x8[sp],lp
ram:0007c52a  ld.w 0x4[sp],r29
ram:0007c52e  add 0xc,sp
ram:0007c530  jmp [lp]
*/
