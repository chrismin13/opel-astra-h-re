// CWodList_OnRequest @ ram:0008c220  (260 bytes)

/* Display manager asks for rows: answers with element 0x30 */

bool CWodList_OnRequest(int *param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  bool bVar5;
  undefined4 *local_18;
  
  bVar5 = CONCAT11(*(undefined1 *)(param_2 + 2),*(undefined1 *)(param_2 + 3)) ==
          *(short *)((int)param_1 + 0x3666);
  if (bVar5) {
    puVar4 = (undefined4 *)FuRuCom_GetBuffer(0x1000);
    iVar2 = param_1[0xd9b];
    *(ushort *)(param_1 + 0xd9b) =
         CONCAT11(*(undefined1 *)(param_2 + 5),*(undefined1 *)(param_2 + 6));
    uVar1 = *(undefined1 *)((int)param_1 + 0x366f);
    *(undefined1 *)((int)param_1 + 0x366f) = *(undefined1 *)(param_2 + 4);
    *(undefined1 *)((int)param_1 + 0x3661) = 1;
    local_18 = puVar4;
    uVar3 = (**(code **)(*param_1 + 0x14))
                      ((int)*(short *)(*param_1 + 0x10) + (int)param_1,10,(char)param_1[1],*puVar4);
    *(undefined2 *)(puVar4 + 1) = uVar3;
    cs_call_subscribers(0x76,&local_18,4);
    *(undefined1 *)((int)param_1 + 0x366f) = uVar1;
    *(short *)(param_1 + 0xd9b) = (short)iVar2;
  }
  return bVar5;
}


/* ---- disassembly ----
ram:0008c220  addi -0x18,sp,sp
ram:0008c224  st.w lp,0x14[sp]
ram:0008c228  st.w r26,0x10[sp]
ram:0008c22c  st.w r27,0xc[sp]
ram:0008c230  st.w r28,0x8[sp]
ram:0008c234  st.w r29,0x4[sp]
ram:0008c238  mov r6,r29
ram:0008c23a  mov r7,r28
ram:0008c23c  ld.bu 0x2[r28],r17
ram:0008c240  mov r17,r16
ram:0008c242  mov r16,r15
ram:0008c244  shl 0x8,r15
ram:0008c246  movea 0x2,r28,r13
ram:0008c24a  addi 0x1,r13,r14
ram:0008c24e  ld.bu 0x0[r14],r12
ram:0008c252  andi 0xff,r12,r11
ram:0008c256  mov r11,r10
ram:0008c258  zxh r10
ram:0008c25a  mov r10,r17
ram:0008c25c  mov r17,r16
ram:0008c25e  or r15,r16
ram:0008c260  ld.hu 0x3666[r29],r15
ram:0008c264  cmp r15,r16
ram:0008c266  bne 0x0008c306
ram:0008c268  movea 0x1000,r0,r6
ram:0008c26c  jarl 0x0006d284,lp
ram:0008c270  st.w r10,0x0[sp]
ram:0008c274  ld.hu 0x366c[r29],r26
ram:0008c278  ld.bu 0x5[r28],r14
ram:0008c27c  mov r14,r13
ram:0008c27e  mov r13,r12
ram:0008c280  shl 0x8,r12
ram:0008c282  movea 0x5,r28,r10
ram:0008c286  addi 0x1,r10,r11
ram:0008c28a  ld.bu 0x0[r11],r17
ram:0008c28e  andi 0xff,r17,r16
ram:0008c292  mov r16,r15
ram:0008c294  zxh r15
ram:0008c296  mov r15,r14
ram:0008c298  mov r14,r13
ram:0008c29a  or r12,r13
ram:0008c29c  mov r13,r11
ram:0008c29e  zxh r11
ram:0008c2a0  st.h r11,0x366c[r29]
ram:0008c2a4  ld.bu 0x366f[r29],r27
ram:0008c2a8  ld.bu 0x4[r28],r10
ram:0008c2ac  st.b r10,0x366f[r29]
ram:0008c2b0  mov 0x1,r17
ram:0008c2b2  st.b r17,0x3661[r29]
ram:0008c2b6  ld.w 0x0[r29],r10
ram:0008c2ba  addi 0x10,r10,r10
ram:0008c2be  ld.w 0x0[sp],r28
ram:0008c2c2  ld.h 0x0[r10],r15
ram:0008c2c6  mov r15,r16
ram:0008c2c8  add r29,r16
ram:0008c2ca  mov r16,r6
ram:0008c2cc  ld.bu 0x4[r29],r14
ram:0008c2d0  mov r14,r8
ram:0008c2d2  ld.w 0x0[sp],r13
ram:0008c2d6  ld.w 0x0[r13],r9
ram:0008c2da  mov 0xa,r7
ram:0008c2dc  ld.w 0x4[r10],r12
ram:0008c2e0  mov 0x8c2e8,lp
ram:0008c2e6  jmp [r12]
ram:0008c2e8  st.h r10,0x4[r28]
ram:0008c2ec  movea 0x0,sp,r7
ram:0008c2f0  movea 0x76,r0,r6
ram:0008c2f4  mov 0x4,r8
ram:0008c2f6  jarl 0x00039aae,lp
ram:0008c2fa  st.b r27,0x366f[r29]
ram:0008c2fe  st.h r26,0x366c[r29]
ram:0008c302  mov 0x1,r11
ram:0008c304  br 0x0008c308
ram:0008c306  LAB_ram_0008c306: mov 0x0,r11
ram:0008c308  LAB_ram_0008c308: mov r11,r10
ram:0008c30a  ld.w 0x14[sp],lp
ram:0008c30e  ld.w 0x4[sp],r29
ram:0008c312  ld.w 0x8[sp],r28
ram:0008c316  ld.w 0xc[sp],r27
ram:0008c31a  ld.w 0x10[sp],r26
ram:0008c31e  addi 0x18,sp,sp
ram:0008c322  jmp [lp]
*/
