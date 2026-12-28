// CInfoText_Set @ ram:00050bcc  (244 bytes)

void CInfoText_Set(byte *param_1,int param_2,byte param_3,byte param_4,byte param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  uVar2 = (uint)param_3;
  if (uVar2 <= *param_1) {
    uVar3 = 0;
    while( true ) {
      iVar1 = *(int *)(param_1 + 0xc);
      if (uVar2 <= uVar3) break;
      iVar4 = uVar3 * 2;
      iVar1 = (**(code **)(iVar1 + 0xc))(param_1 + *(short *)(iVar1 + 8));
      *(undefined1 *)(iVar1 + iVar4) = ((undefined1 *)(iVar4 + param_2))[1];
      iVar1 = (**(code **)(*(int *)(param_1 + 0xc) + 0xc))
                        (param_1 + *(short *)(*(int *)(param_1 + 0xc) + 8));
      uVar3 = uVar3 + 1 & 0xff;
      *(undefined1 *)(iVar4 + iVar1 + 1) = *(undefined1 *)(iVar4 + param_2);
    }
    iVar1 = (**(code **)(iVar1 + 0xc))(param_1 + *(short *)(iVar1 + 8));
    param_1[1] = param_3;
    *(undefined2 *)(uVar2 * 2 + iVar1) = 0;
    param_1[8] = 1;
    param_1[9] = param_4;
    param_1[10] = param_5;
  }
  return;
}


/* ---- disassembly ----
ram:00050bcc  addi -0x24,sp,sp
ram:00050bd0  st.w lp,0x20[sp]
ram:00050bd4  st.w r23,0x18[sp]
ram:00050bd8  mov r7,r23
ram:00050bda  st.w r24,0x14[sp]
ram:00050bde  mov r9,r24
ram:00050be0  zxb r24
ram:00050be2  st.w r22,0x1c[sp]
ram:00050be6  st.w r25,0x10[sp]
ram:00050bea  st.w r26,0xc[sp]
ram:00050bee  st.w r27,0x8[sp]
ram:00050bf2  st.w r28,0x4[sp]
ram:00050bf6  st.w r29,0x0[sp]
ram:00050bfa  mov r6,r29
ram:00050bfc  ld.bu 0x0[r29],r17
ram:00050c00  ld.bu 0x24[sp],r22
ram:00050c04  mov r8,r26
ram:00050c06  zxb r26
ram:00050c08  cmp r26,r17
ram:00050c0a  bc 0x00050c96
ram:00050c0c  mov 0x0,r27
ram:00050c0e  br 0x00050c5c
ram:00050c10  LAB_ram_00050c10: mov r27,r28
ram:00050c12  shl 0x1,r28
ram:00050c14  ld.h 0x0[r10],r13
ram:00050c18  mov r28,r25
ram:00050c1a  add r23,r25
ram:00050c1c  ld.w 0x4[r10],r12
ram:00050c20  mov r13,r6
ram:00050c22  add r29,r6
ram:00050c24  mov 0x50c2c,lp
ram:00050c2a  jmp [r12]
ram:00050c2c  ld.bu 0x1[r25],r11
ram:00050c30  add r28,r10
ram:00050c32  st.b r11,0x0[r10]
ram:00050c36  ld.w 0xc[r29],r11
ram:00050c3a  ld.h 0x8[r11],r10
ram:00050c3e  ld.w 0xc[r11],r17
ram:00050c42  mov 0x50c4e,lp
ram:00050c48  mov r10,r6
ram:00050c4a  add r29,r6
ram:00050c4c  jmp [r17]
ram:00050c4e  add r10,r28
ram:00050c50  ld.bu 0x0[r25],r10
ram:00050c54  add 0x1,r27
ram:00050c56  zxb r27
ram:00050c58  st.b r10,0x1[r28]
ram:00050c5c  LAB_ram_00050c5c: ld.w 0xc[r29],r10
ram:00050c60  add 0x8,r10
ram:00050c62  cmp r26,r27
ram:00050c64  bc 0x00050c10
ram:00050c66  ld.h 0x0[r10],r13
ram:00050c6a  ld.w 0x4[r10],r12
ram:00050c6e  mov 0x50c7a,lp
ram:00050c74  mov r13,r6
ram:00050c76  add r29,r6
ram:00050c78  jmp [r12]
ram:00050c7a  st.b r26,0x1[r29]
ram:00050c7e  mov r26,r11
ram:00050c80  shl 0x1,r11
ram:00050c82  add r10,r11
ram:00050c84  st.h r0,0x0[r11]
ram:00050c88  mov 0x1,r11
ram:00050c8a  st.b r11,0x8[r29]
ram:00050c8e  st.b r24,0x9[r29]
ram:00050c92  st.b r22,0xa[r29]
ram:00050c96  LAB_ram_00050c96: ld.w 0x1c[sp],r22
ram:00050c9a  ld.w 0x18[sp],r23
ram:00050c9e  ld.w 0x14[sp],r24
ram:00050ca2  ld.w 0x10[sp],r25
ram:00050ca6  ld.w 0xc[sp],r26
ram:00050caa  ld.w 0x8[sp],r27
ram:00050cae  ld.w 0x4[sp],r28
ram:00050cb2  ld.w 0x0[sp],r29
ram:00050cb6  ld.w 0x20[sp],lp
ram:00050cba  addi 0x24,sp,sp
ram:00050cbe  jmp [lp]
*/
