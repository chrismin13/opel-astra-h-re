// FUN_ram_0008d066 @ ram:0008d066  (260 bytes)

bool FUN_ram_0008d066(int *param_1,int param_2)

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
    puVar4 = (undefined4 *)FUN_ram_0006e996(0x1000);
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
    cs_post_message(0x76,&local_18,4);
    *(undefined1 *)((int)param_1 + 0x366f) = uVar1;
    *(short *)(param_1 + 0xd9b) = (short)iVar2;
  }
  return bVar5;
}


/* ---- disassembly ----
ram:0008d066  addi -0x18,sp,sp
ram:0008d06a  st.w lp,0x14[sp]
ram:0008d06e  st.w r26,0x10[sp]
ram:0008d072  st.w r27,0xc[sp]
ram:0008d076  st.w r28,0x8[sp]
ram:0008d07a  st.w r29,0x4[sp]
ram:0008d07e  mov r6,r29
ram:0008d080  mov r7,r28
ram:0008d082  ld.bu 0x2[r28],r17
ram:0008d086  mov r17,r16
ram:0008d088  mov r16,r15
ram:0008d08a  shl 0x8,r15
ram:0008d08c  movea 0x2,r28,r13
ram:0008d090  addi 0x1,r13,r14
ram:0008d094  ld.bu 0x0[r14],r12
ram:0008d098  andi 0xff,r12,r11
ram:0008d09c  mov r11,r10
ram:0008d09e  zxh r10
ram:0008d0a0  mov r10,r17
ram:0008d0a2  mov r17,r16
ram:0008d0a4  or r15,r16
ram:0008d0a6  ld.hu 0x3666[r29],r15
ram:0008d0aa  cmp r15,r16
ram:0008d0ac  bne 0x0008d14c
ram:0008d0ae  movea 0x1000,r0,r6
ram:0008d0b2  jarl 0x0006e996,lp
ram:0008d0b6  st.w r10,0x0[sp]
ram:0008d0ba  ld.hu 0x366c[r29],r26
ram:0008d0be  ld.bu 0x5[r28],r14
ram:0008d0c2  mov r14,r13
ram:0008d0c4  mov r13,r12
ram:0008d0c6  shl 0x8,r12
ram:0008d0c8  movea 0x5,r28,r10
ram:0008d0cc  addi 0x1,r10,r11
ram:0008d0d0  ld.bu 0x0[r11],r17
ram:0008d0d4  andi 0xff,r17,r16
ram:0008d0d8  mov r16,r15
ram:0008d0da  zxh r15
ram:0008d0dc  mov r15,r14
ram:0008d0de  mov r14,r13
ram:0008d0e0  or r12,r13
ram:0008d0e2  mov r13,r11
ram:0008d0e4  zxh r11
ram:0008d0e6  st.h r11,0x366c[r29]
ram:0008d0ea  ld.bu 0x366f[r29],r27
ram:0008d0ee  ld.bu 0x4[r28],r10
ram:0008d0f2  st.b r10,0x366f[r29]
ram:0008d0f6  mov 0x1,r17
ram:0008d0f8  st.b r17,0x3661[r29]
ram:0008d0fc  ld.w 0x0[r29],r10
ram:0008d100  addi 0x10,r10,r10
ram:0008d104  ld.w 0x0[sp],r28
ram:0008d108  ld.h 0x0[r10],r15
ram:0008d10c  mov r15,r16
ram:0008d10e  add r29,r16
ram:0008d110  mov r16,r6
ram:0008d112  ld.bu 0x4[r29],r14
ram:0008d116  mov r14,r8
ram:0008d118  ld.w 0x0[sp],r13
ram:0008d11c  ld.w 0x0[r13],r9
ram:0008d120  mov 0xa,r7
ram:0008d122  ld.w 0x4[r10],r12
ram:0008d126  mov 0x8d12e,lp
ram:0008d12c  jmp [r12]
ram:0008d12e  st.h r10,0x4[r28]
ram:0008d132  movea 0x0,sp,r7
ram:0008d136  movea 0x76,r0,r6
ram:0008d13a  mov 0x4,r8
ram:0008d13c  jarl 0x0003a4e6,lp
ram:0008d140  st.b r27,0x366f[r29]
ram:0008d144  st.h r26,0x366c[r29]
ram:0008d148  mov 0x1,r11
ram:0008d14a  br 0x0008d14e
ram:0008d14c  LAB_ram_0008d14c: mov 0x0,r11
ram:0008d14e  LAB_ram_0008d14e: mov r11,r10
ram:0008d150  ld.w 0x14[sp],lp
ram:0008d154  ld.w 0x4[sp],r29
ram:0008d158  ld.w 0x8[sp],r28
ram:0008d15c  ld.w 0xc[sp],r27
ram:0008d160  ld.w 0x10[sp],r26
ram:0008d164  addi 0x18,sp,sp
ram:0008d168  jmp [lp]
*/
