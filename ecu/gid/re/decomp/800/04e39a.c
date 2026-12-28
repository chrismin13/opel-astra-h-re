// FUN_ram_0004e39a @ ram:0004e39a  (226 bytes)

void FUN_ram_0004e39a(int param_1,char param_2)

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
    iVar1 = FUN_ram_0004cd80(*(undefined4 *)(iVar3 * 4 + param_1 + 0xfc));
    if ((iVar1 == 0) || (param_2 == '\0')) {
      iVar1 = FUN_ram_0004cd80(*(undefined4 *)(iVar3 * 4 + param_1 + 0xfc));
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
      iVar1 = FUN_ram_0004cd80(*(undefined4 *)(iVar3 * 4 + param_1 + 0xfc));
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
ram:0004e39a  addi -0x1c,sp,sp
ram:0004e39e  st.w lp,0x18[sp]
ram:0004e3a2  st.w r24,0x14[sp]
ram:0004e3a6  st.w r25,0x10[sp]
ram:0004e3aa  st.w r26,0xc[sp]
ram:0004e3ae  st.w r27,0x8[sp]
ram:0004e3b2  st.w r28,0x4[sp]
ram:0004e3b6  st.w r29,0x0[sp]
ram:0004e3ba  mov r6,r29
ram:0004e3bc  ld.h 0x17e[r29],r16
ram:0004e3c0  ld.bu 0x17d[r29],r10
ram:0004e3c4  mov r7,r27
ram:0004e3c6  zxb r27
ram:0004e3c8  cmp r10,r16
ram:0004e3ca  bge 0x0004e3d0
ram:0004e3cc  cmp r0,r16
ram:0004e3ce  bge 0x0004e3d8
ram:0004e3d0  LAB_ram_0004e3d0: addi -0x1,r10,r15
ram:0004e3d4  st.h r15,0x17e[r29]
ram:0004e3d8  LAB_ram_0004e3d8: ld.h 0x17e[r29],r28
ram:0004e3dc  mov 0x0,r24
ram:0004e3de  mov -0x1,r25
ram:0004e3e0  cmp r0,r28
ram:0004e3e2  bge 0x0004e3e6
ram:0004e3e4  mov 0x0,r28
ram:0004e3e6  LAB_ram_0004e3e6: mov r28,r26
ram:0004e3e8  shl 0x2,r26
ram:0004e3ea  mov r26,r12
ram:0004e3ec  add r29,r12
ram:0004e3ee  ld.w 0xfc[r12],r6
ram:0004e3f2  jarl 0x0004cd80,lp
ram:0004e3f6  cmp r0,r10
ram:0004e3f8  be 0x0004e406
ram:0004e3fa  cmp r0,r27
ram:0004e3fc  be 0x0004e406
ram:0004e3fe  add -0x1,r27
ram:0004e400  zxb r27
ram:0004e402  mov r28,r25
ram:0004e404  br 0x0004e41a
ram:0004e406  LAB_ram_0004e406: add r29,r26
ram:0004e408  ld.w 0xfc[r26],r6
ram:0004e40c  jarl 0x0004cd80,lp
ram:0004e410  cmp r0,r10
ram:0004e412  be 0x0004e41a
ram:0004e414  st.h r28,0x17e[r29]
ram:0004e418  br 0x0004e45a
ram:0004e41a  LAB_ram_0004e41a: add -0x1,r28
ram:0004e41c  sxh r28
ram:0004e41e  cmp r0,r28
ram:0004e420  bge 0x0004e3e6
ram:0004e422  cmp r0,r24
ram:0004e424  bne 0x0004e45a
ram:0004e426  cmp r0,r25
ram:0004e428  bge 0x0004e456
ram:0004e42a  mov 0x0,r28
ram:0004e42c  br 0x0004e44a
ram:0004e42e  LAB_ram_0004e42e: mov r28,r12
ram:0004e430  shl 0x2,r12
ram:0004e432  add r29,r12
ram:0004e434  ld.w 0xfc[r12],r6
ram:0004e438  jarl 0x0004cd80,lp
ram:0004e43c  cmp r0,r10
ram:0004e43e  be 0x0004e446
ram:0004e440  st.h r28,0x17e[r29]
ram:0004e444  br 0x0004e45a
ram:0004e446  LAB_ram_0004e446: add 0x1,r28
ram:0004e448  sxh r28
ram:0004e44a  LAB_ram_0004e44a: ld.bu 0x17d[r29],r15
ram:0004e44e  cmp r15,r28
ram:0004e450  blt 0x0004e42e
ram:0004e452  cmp r0,r24
ram:0004e454  bne 0x0004e45a
ram:0004e456  LAB_ram_0004e456: st.h r25,0x17e[r29]
ram:0004e45a  LAB_ram_0004e45a: ld.w 0x14[sp],r24
ram:0004e45e  ld.w 0x10[sp],r25
ram:0004e462  ld.w 0xc[sp],r26
ram:0004e466  ld.w 0x8[sp],r27
ram:0004e46a  ld.w 0x4[sp],r28
ram:0004e46e  ld.w 0x0[sp],r29
ram:0004e472  ld.w 0x18[sp],lp
ram:0004e476  addi 0x1c,sp,sp
ram:0004e47a  jmp [lp]
*/
