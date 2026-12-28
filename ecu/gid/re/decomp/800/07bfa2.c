// FUN_ram_0007bfa2 @ ram:0007bfa2  (238 bytes)

void FUN_ram_0007bfa2(int param_1,int param_2,undefined1 *param_3)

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
    FUN_ram_00027bb8(&bStack_9,&cStack_a);
    if ((cStack_a == '\0') || (((bStack_9 & 0x10) != 0 || ((bStack_9 & 2) != 0)))) {
      bVar1 = 0;
    }
    else {
      bVar1 = 1;
    }
    param_3[6] = param_3[6] | bVar1;
    iVar2 = (int)*(char *)(DAT_ram_010347a4 + 0xd);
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
ram:0007bfa2  add -0xc,sp
ram:0007bfa4  st.w lp,0x8[sp]
ram:0007bfa8  st.w r29,0x4[sp]
ram:0007bfac  mov r6,r10
ram:0007bfae  mov r8,r29
ram:0007bfb0  cmp r0,r29
ram:0007bfb2  be 0x0007c084
ram:0007bfb4  mov r7,r11
ram:0007bfb6  cmp 0xc,r11
ram:0007bfb8  bne 0x0007c084
ram:0007bfba  ld.hu 0xa[r10],r17
ram:0007bfbe  andi 0xff,r17,r16
ram:0007bfc2  mov r16,r15
ram:0007bfc4  zxb r15
ram:0007bfc6  st.b r15,0x0[r29]
ram:0007bfca  addi 0x1,r29,r14
ram:0007bfce  ld.hu 0xa[r10],r13
ram:0007bfd2  mov r13,r12
ram:0007bfd4  sar 0x8,r12
ram:0007bfd6  andi 0xff,r12,r11
ram:0007bfda  mov r11,r10
ram:0007bfdc  zxb r10
ram:0007bfde  st.b r10,0x0[r14]
ram:0007bfe2  addi 0x6,r29,r17
ram:0007bfe6  ld.bu 0x0[r17],r16
ram:0007bfea  andi 0xfc,r16,r16
ram:0007bfee  st.b r16,0x0[r17]
ram:0007bff2  st.b r0,0x2[sp]
ram:0007bff6  movea 0x3,sp,r6
ram:0007bffa  movea 0x2,sp,r7
ram:0007bffe  jarl 0x00027bb8,lp
ram:0007c002  ld.bu 0x2[sp],r15
ram:0007c006  cmp r0,r15
ram:0007c008  be 0x0007c00e
ram:0007c00a  mov 0x1,r10
ram:0007c00c  br 0x0007c010
ram:0007c00e  LAB_ram_0007c00e: mov 0x0,r10
ram:0007c010  LAB_ram_0007c010: mov r10,r14
ram:0007c012  cmp r0,r14
ram:0007c014  be 0x0007c02e
ram:0007c016  movea 0x1,sp,r19
ram:0007c01a  tst1 0x4,0x2[r19]
ram:0007c01e  bne 0x0007c02e
ram:0007c020  movea 0x1,sp,r19
ram:0007c024  tst1 0x1,0x2[r19]
ram:0007c028  bne 0x0007c02e
ram:0007c02a  mov 0x1,r10
ram:0007c02c  br 0x0007c030
ram:0007c02e  LAB_ram_0007c02e: mov 0x0,r10
ram:0007c030  LAB_ram_0007c030: mov r10,r13
ram:0007c032  mov r13,r12
ram:0007c034  addi 0x6,r29,r11
ram:0007c038  ld.bu 0x0[r11],r10
ram:0007c03c  or r12,r10
ram:0007c03e  st.b r10,0x0[r11]
ram:0007c042  movhi 0x103,r0,r17
ram:0007c046  ld.w 0x47a4[r17],r17
ram:0007c04a  ld.b 0xd[r17],r10
ram:0007c04e  mov r10,r16
ram:0007c050  shl 0x1b,r16
ram:0007c052  shr 0x1f,r16
ram:0007c054  cmp r0,r16
ram:0007c056  bne 0x0007c070
ram:0007c058  mov r10,r15
ram:0007c05a  shl 0x1e,r15
ram:0007c05c  shr 0x1f,r15
ram:0007c05e  cmp r0,r15
ram:0007c060  bne 0x0007c070
ram:0007c062  mov r10,r14
ram:0007c064  shl 0x1d,r14
ram:0007c066  shr 0x1f,r14
ram:0007c068  cmp r0,r14
ram:0007c06a  bne 0x0007c070
ram:0007c06c  mov 0x2,r10
ram:0007c06e  br 0x0007c072
ram:0007c070  LAB_ram_0007c070: mov 0x0,r10
ram:0007c072  LAB_ram_0007c072: mov r10,r13
ram:0007c074  mov r13,r12
ram:0007c076  addi 0x6,r29,r11
ram:0007c07a  ld.bu 0x0[r11],r10
ram:0007c07e  or r12,r10
ram:0007c080  st.b r10,0x0[r11]
ram:0007c084  LAB_ram_0007c084: ld.w 0x8[sp],lp
ram:0007c088  ld.w 0x4[sp],r29
ram:0007c08c  add 0xc,sp
ram:0007c08e  jmp [lp]
*/
