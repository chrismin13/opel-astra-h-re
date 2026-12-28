// CWodList_OnRequest @ ram:0008b772  (260 bytes)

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
ram:0008b772  addi -0x18,sp,sp
ram:0008b776  st.w lp,0x14[sp]
ram:0008b77a  st.w r26,0x10[sp]
ram:0008b77e  st.w r27,0xc[sp]
ram:0008b782  st.w r28,0x8[sp]
ram:0008b786  st.w r29,0x4[sp]
ram:0008b78a  mov r6,r29
ram:0008b78c  mov r7,r28
ram:0008b78e  ld.bu 0x2[r28],r17
ram:0008b792  mov r17,r16
ram:0008b794  mov r16,r15
ram:0008b796  shl 0x8,r15
ram:0008b798  movea 0x2,r28,r13
ram:0008b79c  addi 0x1,r13,r14
ram:0008b7a0  ld.bu 0x0[r14],r12
ram:0008b7a4  andi 0xff,r12,r11
ram:0008b7a8  mov r11,r10
ram:0008b7aa  zxh r10
ram:0008b7ac  mov r10,r17
ram:0008b7ae  mov r17,r16
ram:0008b7b0  or r15,r16
ram:0008b7b2  ld.hu 0x3666[r29],r15
ram:0008b7b6  cmp r15,r16
ram:0008b7b8  bne 0x0008b858
ram:0008b7ba  movea 0x1000,r0,r6
ram:0008b7be  jarl 0x0006d0e0,lp
ram:0008b7c2  st.w r10,0x0[sp]
ram:0008b7c6  ld.hu 0x366c[r29],r26
ram:0008b7ca  ld.bu 0x5[r28],r14
ram:0008b7ce  mov r14,r13
ram:0008b7d0  mov r13,r12
ram:0008b7d2  shl 0x8,r12
ram:0008b7d4  movea 0x5,r28,r10
ram:0008b7d8  addi 0x1,r10,r11
ram:0008b7dc  ld.bu 0x0[r11],r17
ram:0008b7e0  andi 0xff,r17,r16
ram:0008b7e4  mov r16,r15
ram:0008b7e6  zxh r15
ram:0008b7e8  mov r15,r14
ram:0008b7ea  mov r14,r13
ram:0008b7ec  or r12,r13
ram:0008b7ee  mov r13,r11
ram:0008b7f0  zxh r11
ram:0008b7f2  st.h r11,0x366c[r29]
ram:0008b7f6  ld.bu 0x366f[r29],r27
ram:0008b7fa  ld.bu 0x4[r28],r10
ram:0008b7fe  st.b r10,0x366f[r29]
ram:0008b802  mov 0x1,r17
ram:0008b804  st.b r17,0x3661[r29]
ram:0008b808  ld.w 0x0[r29],r10
ram:0008b80c  addi 0x10,r10,r10
ram:0008b810  ld.w 0x0[sp],r28
ram:0008b814  ld.h 0x0[r10],r15
ram:0008b818  mov r15,r16
ram:0008b81a  add r29,r16
ram:0008b81c  mov r16,r6
ram:0008b81e  ld.bu 0x4[r29],r14
ram:0008b822  mov r14,r8
ram:0008b824  ld.w 0x0[sp],r13
ram:0008b828  ld.w 0x0[r13],r9
ram:0008b82c  mov 0xa,r7
ram:0008b82e  ld.w 0x4[r10],r12
ram:0008b832  mov 0x8b83a,lp
ram:0008b838  jmp [r12]
ram:0008b83a  st.h r10,0x4[r28]
ram:0008b83e  movea 0x0,sp,r7
ram:0008b842  movea 0x76,r0,r6
ram:0008b846  mov 0x4,r8
ram:0008b848  jarl 0x00039a90,lp
ram:0008b84c  st.b r27,0x366f[r29]
ram:0008b850  st.h r26,0x366c[r29]
ram:0008b854  mov 0x1,r11
ram:0008b856  br 0x0008b85a
ram:0008b858  LAB_ram_0008b858: mov 0x0,r11
ram:0008b85a  LAB_ram_0008b85a: mov r11,r10
ram:0008b85c  ld.w 0x14[sp],lp
ram:0008b860  ld.w 0x4[sp],r29
ram:0008b864  ld.w 0x8[sp],r28
ram:0008b868  ld.w 0xc[sp],r27
ram:0008b86c  ld.w 0x10[sp],r26
ram:0008b870  addi 0x18,sp,sp
ram:0008b874  jmp [lp]
*/
