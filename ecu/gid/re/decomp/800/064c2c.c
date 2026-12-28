// FUN_ram_00064c2c @ ram:00064c2c  (146 bytes)

bool FUN_ram_00064c2c(int param_1,byte *param_2,char param_3)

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
    pcVar6 = (char *)FUN_ram_000644d8(param_1,bVar7);
    if ((pcVar6 != (char *)0x0) && (*pcVar6 == param_3)) {
      *param_2 = bVar7;
      bVar5 = true;
    }
    bVar7 = bVar7 + 1;
  } while (!bVar5);
  return bVar5;
}


/* ---- disassembly ----
ram:00064c2c  addi -0x1c,sp,sp
ram:00064c30  st.w lp,0x18[sp]
ram:00064c34  st.w r24,0x14[sp]
ram:00064c38  mov r7,r24
ram:00064c3a  st.w r25,0x10[sp]
ram:00064c3e  mov r8,r25
ram:00064c40  zxb r25
ram:00064c42  st.w r26,0xc[sp]
ram:00064c46  st.w r27,0x8[sp]
ram:00064c4a  st.w r29,0x0[sp]
ram:00064c4e  st.w r28,0x4[sp]
ram:00064c52  mov r6,r28
ram:00064c54  ld.bu 0x48c[r28],r17
ram:00064c58  ld.bu 0x48d[r28],r16
ram:00064c5c  ld.bu 0x48e[r28],r14
ram:00064c60  ld.bu 0x48f[r28],r26
ram:00064c64  mov 0x0,r27
ram:00064c66  add r17,r16
ram:00064c68  add r16,r14
ram:00064c6a  add r14,r26
ram:00064c6c  zxb r26
ram:00064c6e  mov 0x0,r29
ram:00064c70  br 0x00064c94
ram:00064c72  LAB_ram_00064c72: mov r28,r6
ram:00064c74  mov r29,r7
ram:00064c76  jarl 0x000644d8,lp
ram:00064c7a  cmp r0,r10
ram:00064c7c  be 0x00064c8c
ram:00064c7e  ld.bu 0x0[r10],r17
ram:00064c82  cmp r25,r17
ram:00064c84  bne 0x00064c8c
ram:00064c86  st.b r29,0x0[r24]
ram:00064c8a  mov 0x1,r27
ram:00064c8c  LAB_ram_00064c8c: add 0x1,r29
ram:00064c8e  zxb r29
ram:00064c90  cmp r0,r27
ram:00064c92  bne 0x00064c98
ram:00064c94  LAB_ram_00064c94: cmp r26,r29
ram:00064c96  bc 0x00064c72
ram:00064c98  LAB_ram_00064c98: ld.w 0xc[sp],r26
ram:00064c9c  ld.w 0x18[sp],lp
ram:00064ca0  ld.w 0x0[sp],r29
ram:00064ca4  ld.w 0x4[sp],r28
ram:00064ca8  mov r27,r10
ram:00064caa  ld.w 0x8[sp],r27
ram:00064cae  ld.w 0x10[sp],r25
ram:00064cb2  ld.w 0x14[sp],r24
ram:00064cb6  zxb r10
ram:00064cb8  addi 0x1c,sp,sp
ram:00064cbc  jmp [lp]
*/
