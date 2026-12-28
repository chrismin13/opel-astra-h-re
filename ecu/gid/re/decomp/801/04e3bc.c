// FUN_ram_0004e3bc @ ram:0004e3bc  (226 bytes)

void FUN_ram_0004e3bc(int param_1,char param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (((short)(ushort)*(byte *)(param_1 + 0x17d) <= *(short *)(param_1 + 0x17e)) ||
     (*(short *)(param_1 + 0x17e) < 0)) {
    *(ushort *)(param_1 + 0x17e) = *(byte *)(param_1 + 0x17d) - 1;
  }
  iVar3 = (int)*(short *)(param_1 + 0x17e);
  iVar2 = -1;
  if (iVar3 < 0) {
    iVar3 = 0;
  }
  do {
    iVar1 = FUN_ram_0004cda2(*(undefined4 *)(iVar3 * 4 + param_1 + 0xfc));
    if ((iVar1 == 0) || (param_2 == '\0')) {
      iVar1 = FUN_ram_0004cda2(*(undefined4 *)(iVar3 * 4 + param_1 + 0xfc));
      if (iVar1 != 0) {
        *(short *)(param_1 + 0x17e) = (short)iVar3;
        return;
      }
    }
    else {
      param_2 = param_2 + -1;
      iVar2 = iVar3;
    }
    iVar3 = (int)(short)((short)iVar3 + -1);
  } while (-1 < iVar3);
  if (iVar2 < 0) {
    for (iVar3 = 0; iVar3 < (int)(uint)*(byte *)(param_1 + 0x17d);
        iVar3 = (int)(short)((short)iVar3 + 1)) {
      iVar1 = FUN_ram_0004cda2(*(undefined4 *)(iVar3 * 4 + param_1 + 0xfc));
      if (iVar1 != 0) {
        *(short *)(param_1 + 0x17e) = (short)iVar3;
        return;
      }
    }
  }
  *(short *)(param_1 + 0x17e) = (short)iVar2;
  return;
}


/* ---- disassembly ----
ram:0004e3bc  addi -0x1c,sp,sp
ram:0004e3c0  st.w lp,0x18[sp]
ram:0004e3c4  st.w r24,0x14[sp]
ram:0004e3c8  st.w r25,0x10[sp]
ram:0004e3cc  st.w r26,0xc[sp]
ram:0004e3d0  st.w r27,0x8[sp]
ram:0004e3d4  st.w r28,0x4[sp]
ram:0004e3d8  st.w r29,0x0[sp]
ram:0004e3dc  mov r6,r29
ram:0004e3de  ld.h 0x17e[r29],r16
ram:0004e3e2  ld.bu 0x17d[r29],r10
ram:0004e3e6  mov r7,r27
ram:0004e3e8  zxb r27
ram:0004e3ea  cmp r10,r16
ram:0004e3ec  bge 0x0004e3f2
ram:0004e3ee  cmp r0,r16
ram:0004e3f0  bge 0x0004e3fa
ram:0004e3f2  LAB_ram_0004e3f2: addi -0x1,r10,r15
ram:0004e3f6  st.h r15,0x17e[r29]
ram:0004e3fa  LAB_ram_0004e3fa: ld.h 0x17e[r29],r28
ram:0004e3fe  mov 0x0,r24
ram:0004e400  mov -0x1,r25
ram:0004e402  cmp r0,r28
ram:0004e404  bge 0x0004e408
ram:0004e406  mov 0x0,r28
ram:0004e408  LAB_ram_0004e408: mov r28,r26
ram:0004e40a  shl 0x2,r26
ram:0004e40c  mov r26,r12
ram:0004e40e  add r29,r12
ram:0004e410  ld.w 0xfc[r12],r6
ram:0004e414  jarl 0x0004cda2,lp
ram:0004e418  cmp r0,r10
ram:0004e41a  be 0x0004e428
ram:0004e41c  cmp r0,r27
ram:0004e41e  be 0x0004e428
ram:0004e420  add -0x1,r27
ram:0004e422  zxb r27
ram:0004e424  mov r28,r25
ram:0004e426  br 0x0004e43c
ram:0004e428  LAB_ram_0004e428: add r29,r26
ram:0004e42a  ld.w 0xfc[r26],r6
ram:0004e42e  jarl 0x0004cda2,lp
ram:0004e432  cmp r0,r10
ram:0004e434  be 0x0004e43c
ram:0004e436  st.h r28,0x17e[r29]
ram:0004e43a  br 0x0004e47c
ram:0004e43c  LAB_ram_0004e43c: add -0x1,r28
ram:0004e43e  sxh r28
ram:0004e440  cmp r0,r28
ram:0004e442  bge 0x0004e408
ram:0004e444  cmp r0,r24
ram:0004e446  bne 0x0004e47c
ram:0004e448  cmp r0,r25
ram:0004e44a  bge 0x0004e478
ram:0004e44c  mov 0x0,r28
ram:0004e44e  br 0x0004e46c
ram:0004e450  LAB_ram_0004e450: mov r28,r12
ram:0004e452  shl 0x2,r12
ram:0004e454  add r29,r12
ram:0004e456  ld.w 0xfc[r12],r6
ram:0004e45a  jarl 0x0004cda2,lp
ram:0004e45e  cmp r0,r10
ram:0004e460  be 0x0004e468
ram:0004e462  st.h r28,0x17e[r29]
ram:0004e466  br 0x0004e47c
ram:0004e468  LAB_ram_0004e468: add 0x1,r28
ram:0004e46a  sxh r28
ram:0004e46c  LAB_ram_0004e46c: ld.bu 0x17d[r29],r15
ram:0004e470  cmp r15,r28
ram:0004e472  blt 0x0004e450
ram:0004e474  cmp r0,r24
ram:0004e476  bne 0x0004e47c
ram:0004e478  LAB_ram_0004e478: st.h r25,0x17e[r29]
ram:0004e47c  LAB_ram_0004e47c: ld.w 0x14[sp],r24
ram:0004e480  ld.w 0x10[sp],r25
ram:0004e484  ld.w 0xc[sp],r26
ram:0004e488  ld.w 0x8[sp],r27
ram:0004e48c  ld.w 0x4[sp],r28
ram:0004e490  ld.w 0x0[sp],r29
ram:0004e494  ld.w 0x18[sp],lp
ram:0004e498  addi 0x1c,sp,sp
ram:0004e49c  jmp [lp]
*/
