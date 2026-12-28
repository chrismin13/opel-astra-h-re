// FUN_ram_00064c66 @ ram:00064c66  (146 bytes)

bool FUN_ram_00064c66(int param_1,byte *param_2,char param_3)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  bool bVar5;
  char *pcVar6;
  byte bVar7;
  
  cVar1 = *(char *)(param_1 + 0x48c);
  cVar2 = *(char *)(param_1 + 0x48d);
  cVar3 = *(char *)(param_1 + 0x48e);
  cVar4 = *(char *)(param_1 + 0x48f);
  bVar5 = false;
  bVar7 = 0;
  do {
    if ((byte)(cVar4 + cVar3 + cVar2 + cVar1) <= bVar7) {
      return bVar5;
    }
    pcVar6 = (char *)FUN_ram_00064512(param_1,bVar7);
    if ((pcVar6 != (char *)0x0) && (*pcVar6 == param_3)) {
      *param_2 = bVar7;
      bVar5 = true;
    }
    bVar7 = bVar7 + 1;
  } while (!bVar5);
  return bVar5;
}


/* ---- disassembly ----
ram:00064c66  addi -0x1c,sp,sp
ram:00064c6a  st.w lp,0x18[sp]
ram:00064c6e  st.w r24,0x14[sp]
ram:00064c72  mov r7,r24
ram:00064c74  st.w r25,0x10[sp]
ram:00064c78  mov r8,r25
ram:00064c7a  zxb r25
ram:00064c7c  st.w r26,0xc[sp]
ram:00064c80  st.w r27,0x8[sp]
ram:00064c84  st.w r29,0x0[sp]
ram:00064c88  st.w r28,0x4[sp]
ram:00064c8c  mov r6,r28
ram:00064c8e  ld.bu 0x48c[r28],r17
ram:00064c92  ld.bu 0x48d[r28],r16
ram:00064c96  ld.bu 0x48e[r28],r14
ram:00064c9a  ld.bu 0x48f[r28],r26
ram:00064c9e  mov 0x0,r27
ram:00064ca0  add r17,r16
ram:00064ca2  add r16,r14
ram:00064ca4  add r14,r26
ram:00064ca6  zxb r26
ram:00064ca8  mov 0x0,r29
ram:00064caa  br 0x00064cce
ram:00064cac  LAB_ram_00064cac: mov r28,r6
ram:00064cae  mov r29,r7
ram:00064cb0  jarl 0x00064512,lp
ram:00064cb4  cmp r0,r10
ram:00064cb6  be 0x00064cc6
ram:00064cb8  ld.bu 0x0[r10],r17
ram:00064cbc  cmp r25,r17
ram:00064cbe  bne 0x00064cc6
ram:00064cc0  st.b r29,0x0[r24]
ram:00064cc4  mov 0x1,r27
ram:00064cc6  LAB_ram_00064cc6: add 0x1,r29
ram:00064cc8  zxb r29
ram:00064cca  cmp r0,r27
ram:00064ccc  bne 0x00064cd2
ram:00064cce  LAB_ram_00064cce: cmp r26,r29
ram:00064cd0  bc 0x00064cac
ram:00064cd2  LAB_ram_00064cd2: ld.w 0xc[sp],r26
ram:00064cd6  ld.w 0x18[sp],lp
ram:00064cda  ld.w 0x0[sp],r29
ram:00064cde  ld.w 0x4[sp],r28
ram:00064ce2  mov r27,r10
ram:00064ce4  ld.w 0x8[sp],r27
ram:00064ce8  ld.w 0x10[sp],r25
ram:00064cec  ld.w 0x14[sp],r24
ram:00064cf0  zxb r10
ram:00064cf2  addi 0x1c,sp,sp
ram:00064cf6  jmp [lp]
*/
