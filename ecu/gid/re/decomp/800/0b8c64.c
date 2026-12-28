// FUN_ram_000b8c64 @ ram:000b8c64  (382 bytes)

int FUN_ram_000b8c64(short param_1,short param_2,int param_3,int param_4,short param_5,
                    ushort param_6,undefined4 param_7,int param_8)

{
  int iVar1;
  short *psVar2;
  int iVar3;
  
  iVar3 = (int)param_5;
  param_6 = param_6 | DAT_ram_0104592c;
  if ((iVar3 == 0) && (DAT_ram_0104592e != 0)) {
    iVar3 = (int)DAT_ram_01045928;
  }
  if (iVar3 == -1) {
    iVar3 = 0;
  }
  else if (iVar3 != 0) {
    psVar2 = (short *)FUN_ram_000baa34(iVar3);
    param_1 = param_1 + *psVar2;
    param_2 = param_2 + psVar2[1];
    if (param_3 == 0) {
      param_3 = ((int)psVar2[2] - (int)*psVar2) + 1;
    }
    if (param_4 == 0) {
      param_4 = ((int)psVar2[3] - (int)psVar2[1]) + 1;
    }
  }
  iVar1 = FUN_ram_000ba53e(param_8 + 0x20);
  if (iVar1 != 0) {
    DAT_ram_0104592e = DAT_ram_0104592e + 1;
    psVar2 = (short *)FUN_ram_000baa34(iVar1);
    *psVar2 = param_1;
    psVar2[1] = param_2;
    psVar2[2] = (short)param_3 + param_1 + -1;
    psVar2[3] = (short)param_4 + param_2 + -1;
    *(undefined4 *)(psVar2 + 8) = param_7;
    psVar2[0xe] = psVar2[0xe] | param_6 & 0x3f8f;
    FUN_ram_000b880c(iVar1);
    FUN_ram_000b885e(iVar1,iVar3);
    if ((param_6 & 0x20) != 0) {
      FUN_ram_000b8928(iVar1);
    }
    if ((param_6 & 1) != 0) {
      DAT_ram_01045764 = DAT_ram_01045764 + 1;
    }
    if ((param_6 & 0x40) != 0) {
      FUN_ram_000b9f78(iVar1);
    }
    if ((param_6 & 2) != 0) {
      *(byte *)(psVar2 + 0xe) = *(byte *)(psVar2 + 0xe) | 2;
      FUN_ram_000b8bec(iVar1);
    }
    FUN_ram_000b8c3e(iVar1,1);
  }
  return (int)(short)iVar1;
}


/* ---- disassembly ----
ram:000b8c64  addi -0x28,sp,sp
ram:000b8c68  st.w lp,0x24[sp]
ram:000b8c6c  st.w r23,0x18[sp]
ram:000b8c70  mov r6,r23
ram:000b8c72  st.w r22,0x1c[sp]
ram:000b8c76  mov r7,r22
ram:000b8c78  st.w r25,0x10[sp]
ram:000b8c7c  mov r8,r25
ram:000b8c7e  st.w r24,0x14[sp]
ram:000b8c82  mov r9,r24
ram:000b8c84  st.w r21,0x20[sp]
ram:000b8c88  st.w r26,0xc[sp]
ram:000b8c8c  st.w r27,0x8[sp]
ram:000b8c90  st.w r29,0x0[sp]
ram:000b8c94  movhi 0x104,r0,r17
ram:000b8c98  st.w r28,0x4[sp]
ram:000b8c9c  ld.h 0x592c[r17],r17
ram:000b8ca0  ld.h 0x2c[sp],r28
ram:000b8ca4  ld.w 0x30[sp],r21
ram:000b8ca8  ld.h 0x28[sp],r26
ram:000b8cac  ld.w 0x34[sp],r29
ram:000b8cb0  or r17,r28
ram:000b8cb2  andi 0xffff,r28,r28
ram:000b8cb6  cmp r0,r26
ram:000b8cb8  bne 0x000b8cd0
ram:000b8cba  movhi 0x104,r0,r14
ram:000b8cbe  ld.h 0x592e[r14],r14
ram:000b8cc2  andi 0xffff,r14,r0
ram:000b8cc6  be 0x000b8cd0
ram:000b8cc8  movhi 0x104,r0,r26
ram:000b8ccc  ld.h 0x5928[r26],r26
ram:000b8cd0  LAB_ram_000b8cd0: cmp -0x1,r26
ram:000b8cd2  bne 0x000b8cd8
ram:000b8cd4  mov 0x0,r26
ram:000b8cd6  br 0x000b8d0c
ram:000b8cd8  LAB_ram_000b8cd8: cmp r0,r26
ram:000b8cda  be 0x000b8d0c
ram:000b8cdc  mov r26,r6
ram:000b8cde  jarl 0x000baa34,lp
ram:000b8ce2  mov r10,r11
ram:000b8ce4  ld.h 0x0[r11],r12
ram:000b8ce8  ld.h 0x2[r11],r13
ram:000b8cec  add r12,r23
ram:000b8cee  add r13,r22
ram:000b8cf0  cmp r0,r25
ram:000b8cf2  bne 0x000b8cfe
ram:000b8cf4  ld.h 0x4[r11],r10
ram:000b8cf8  sub r12,r10
ram:000b8cfa  addi 0x1,r10,r25
ram:000b8cfe  LAB_ram_000b8cfe: cmp r0,r24
ram:000b8d00  bne 0x000b8d0c
ram:000b8d02  ld.h 0x6[r11],r16
ram:000b8d06  sub r13,r16
ram:000b8d08  addi 0x1,r16,r24
ram:000b8d0c  LAB_ram_000b8d0c: addi 0x20,r29,r6
ram:000b8d10  jarl 0x000ba53e,lp
ram:000b8d14  mov r10,r29
ram:000b8d16  cmp r0,r29
ram:000b8d18  be 0x000b8dae
ram:000b8d1a  movhi 0x104,r0,r10
ram:000b8d1e  ld.h 0x592e[r10],r11
ram:000b8d22  mov r29,r6
ram:000b8d24  add 0x1,r11
ram:000b8d26  st.h r11,0x592e[r10]
ram:000b8d2a  jarl 0x000baa34,lp
ram:000b8d2e  mov r10,r27
ram:000b8d30  st.h r23,0x0[r27]
ram:000b8d34  st.h r22,0x2[r27]
ram:000b8d38  add r23,r25
ram:000b8d3a  addi -0x1,r25,r16
ram:000b8d3e  st.h r16,0x4[r27]
ram:000b8d42  add r22,r24
ram:000b8d44  addi -0x1,r24,r14
ram:000b8d48  ld.h 0x1c[r27],r17
ram:000b8d4c  st.h r14,0x6[r27]
ram:000b8d50  st.w r21,0x10[r27]
ram:000b8d54  andi 0x3f8f,r28,r11
ram:000b8d58  or r11,r17
ram:000b8d5a  st.h r17,0x1c[r27]
ram:000b8d5e  mov r29,r6
ram:000b8d60  jarl 0x000b880c,lp
ram:000b8d64  mov r29,r6
ram:000b8d66  mov r26,r7
ram:000b8d68  jarl 0x000b885e,lp
ram:000b8d6c  andi 0x20,r28,r11
ram:000b8d70  be 0x000b8d78
ram:000b8d72  mov r29,r6
ram:000b8d74  jarl 0x000b8928,lp
ram:000b8d78  LAB_ram_000b8d78: andi 0x1,r28,r14
ram:000b8d7c  be 0x000b8d8c
ram:000b8d7e  movhi 0x104,r0,r10
ram:000b8d82  ld.w 0x5764[r10],r12
ram:000b8d86  add 0x1,r12
ram:000b8d88  st.w r12,0x5764[r10]
ram:000b8d8c  LAB_ram_000b8d8c: andi 0x40,r28,r17
ram:000b8d90  be 0x000b8d98
ram:000b8d92  mov r29,r6
ram:000b8d94  jarl 0x000b9f78,lp
ram:000b8d98  LAB_ram_000b8d98: shr 0x2,r28
ram:000b8d9a  bnc 0x000b8da6
ram:000b8d9c  set1 0x1,0x1c[r27]
ram:000b8da0  mov r29,r6
ram:000b8da2  jarl 0x000b8bec,lp
ram:000b8da6  LAB_ram_000b8da6: mov r29,r6
ram:000b8da8  mov 0x1,r7
ram:000b8daa  jarl 0x000b8c3e,lp
ram:000b8dae  LAB_ram_000b8dae: ld.w 0x1c[sp],r22
ram:000b8db2  ld.w 0x18[sp],r23
ram:000b8db6  ld.w 0x24[sp],lp
ram:000b8dba  mov r29,r10
ram:000b8dbc  ld.w 0x0[sp],r29
ram:000b8dc0  ld.w 0x4[sp],r28
ram:000b8dc4  ld.w 0x8[sp],r27
ram:000b8dc8  ld.w 0xc[sp],r26
ram:000b8dcc  ld.w 0x10[sp],r25
ram:000b8dd0  ld.w 0x14[sp],r24
ram:000b8dd4  ld.w 0x20[sp],r21
ram:000b8dd8  shl 0x10,r10
ram:000b8dda  sar 0x10,r10
ram:000b8ddc  addi 0x28,sp,sp
ram:000b8de0  jmp [lp]
*/
