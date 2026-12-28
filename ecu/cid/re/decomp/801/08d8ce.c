// CWodPage_ReplaceItem @ ram:0008d8ce  (198 bytes)

/* Replaces the item with this number or adds it */

undefined1 CWodPage_ReplaceItem(int param_1,uint param_2,undefined4 param_3)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = 0;
  while( true ) {
    if (*(byte *)(param_1 + 10) <= uVar4) {
      if ((param_2 & 0xff) < 0x1e) {
        uVar1 = CWodPage_AddItem(param_1,param_3);
      }
      else {
        uVar1 = 0;
      }
      return uVar1;
    }
    iVar3 = **(int **)(uVar4 * 4 + param_1 + 0x14);
    uVar2 = (**(code **)(iVar3 + 0x3c))
                      ((int)*(short *)(iVar3 + 0x38) + *(int *)(uVar4 * 4 + param_1 + 0x14));
    if (uVar2 == (param_2 & 0xff)) break;
    uVar4 = uVar4 + 1 & 0xff;
  }
  *(undefined4 *)(uVar4 * 4 + param_1 + 0x14) = param_3;
  return 1;
}


/* ---- disassembly ----
ram:0008d8ce  addi -0x14,sp,sp
ram:0008d8d2  st.w lp,0x10[sp]
ram:0008d8d6  st.w r26,0xc[sp]
ram:0008d8da  st.w r27,0x8[sp]
ram:0008d8de  st.w r28,0x4[sp]
ram:0008d8e2  st.w r29,0x0[sp]
ram:0008d8e6  mov r6,r28
ram:0008d8e8  mov r7,r27
ram:0008d8ea  zxb r27
ram:0008d8ec  mov r8,r26
ram:0008d8ee  mov 0x0,r29
ram:0008d8f0  br 0x0008d956
ram:0008d8f2  LAB_ram_0008d8f2: mov r29,r16
ram:0008d8f4  shl 0x2,r16
ram:0008d8f6  mov r16,r17
ram:0008d8f8  movea 0x14,r28,r14
ram:0008d8fc  mov r17,r15
ram:0008d8fe  add r14,r15
ram:0008d900  ld.w 0x0[r15],r13
ram:0008d904  ld.w 0x0[r13],r13
ram:0008d908  addi 0x38,r13,r13
ram:0008d90c  mov r29,r11
ram:0008d90e  shl 0x2,r11
ram:0008d910  mov r11,r12
ram:0008d912  movea 0x14,r28,r17
ram:0008d916  mov r12,r10
ram:0008d918  add r17,r10
ram:0008d91a  ld.h 0x0[r13],r15
ram:0008d91e  ld.w 0x0[r10],r14
ram:0008d922  mov r15,r16
ram:0008d924  add r14,r16
ram:0008d926  mov r16,r6
ram:0008d928  ld.w 0x4[r13],r13
ram:0008d92c  mov 0x8d934,lp
ram:0008d932  jmp [r13]
ram:0008d934  mov r10,r11
ram:0008d936  mov r27,r12
ram:0008d938  cmp r12,r11
ram:0008d93a  bne 0x0008d952
ram:0008d93c  mov r29,r11
ram:0008d93e  shl 0x2,r11
ram:0008d940  mov r11,r12
ram:0008d942  movea 0x14,r28,r17
ram:0008d946  mov r12,r10
ram:0008d948  add r17,r10
ram:0008d94a  st.w r26,0x0[r10]
ram:0008d94e  mov 0x1,r11
ram:0008d950  br 0x0008d978
ram:0008d952  LAB_ram_0008d952: add 0x1,r29
ram:0008d954  zxb r29
ram:0008d956  LAB_ram_0008d956: mov r29,r16
ram:0008d958  ld.bu 0xa[r28],r15
ram:0008d95c  cmp r15,r16
ram:0008d95e  bc 0x0008d8f2
ram:0008d960  mov r27,r14
ram:0008d962  addi -0x1e,r14,r0
ram:0008d966  bc 0x0008d976
ram:0008d968  mov r28,r6
ram:0008d96a  mov r26,r7
ram:0008d96c  jarl 0x0008d89a,lp
ram:0008d970  mov r10,r11
ram:0008d972  zxb r11
ram:0008d974  br 0x0008d978
ram:0008d976  LAB_ram_0008d976: mov 0x0,r11
ram:0008d978  LAB_ram_0008d978: mov r11,r10
ram:0008d97a  ld.w 0x10[sp],lp
ram:0008d97e  ld.w 0x0[sp],r29
ram:0008d982  ld.w 0x4[sp],r28
ram:0008d986  ld.w 0x8[sp],r27
ram:0008d98a  ld.w 0xc[sp],r26
ram:0008d98e  addi 0x14,sp,sp
ram:0008d992  jmp [lp]
*/
