// FUN_ram_000547de @ ram:000547de  (114 bytes)

void FUN_ram_000547de(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = *(int *)(param_1 + 4);
  iVar3 = 0;
  iVar4 = iVar2;
  while (((iVar4 = iVar4 + -1, -1 < iVar4 && ((int)(iVar2 - (param_2 & 0xffff)) <= iVar4)) &&
         (iVar1 = FUN_ram_000545e0(param_1,iVar4), iVar1 != 0))) {
    iVar3 = iVar3 + 1;
  }
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) - iVar3;
  return;
}


/* ---- disassembly ----
ram:000547de  addi -0x18,sp,sp
ram:000547e2  st.w lp,0x14[sp]
ram:000547e6  st.w r25,0x10[sp]
ram:000547ea  st.w r26,0xc[sp]
ram:000547ee  st.w r27,0x8[sp]
ram:000547f2  st.w r29,0x0[sp]
ram:000547f6  st.w r28,0x4[sp]
ram:000547fa  mov r6,r28
ram:000547fc  ld.w 0x4[r28],r26
ram:00054800  mov r7,r25
ram:00054802  zxh r25
ram:00054804  mov 0x0,r27
ram:00054806  addi -0x1,r26,r29
ram:0005480a  br 0x0005481c
ram:0005480c  LAB_ram_0005480c: mov r28,r6
ram:0005480e  mov r29,r7
ram:00054810  jarl 0x000545e0,lp
ram:00054814  cmp r0,r10
ram:00054816  be 0x00054828
ram:00054818  add 0x1,r27
ram:0005481a  add -0x1,r29
ram:0005481c  LAB_ram_0005481c: cmp r0,r29
ram:0005481e  blt 0x00054828
ram:00054820  mov r26,r16
ram:00054822  sub r25,r16
ram:00054824  cmp r16,r29
ram:00054826  bge 0x0005480c
ram:00054828  LAB_ram_00054828: ld.w 0x4[r28],r15
ram:0005482c  sub r27,r15
ram:0005482e  st.w r15,0x4[r28]
ram:00054832  ld.w 0x10[sp],r25
ram:00054836  ld.w 0xc[sp],r26
ram:0005483a  ld.w 0x8[sp],r27
ram:0005483e  ld.w 0x4[sp],r28
ram:00054842  ld.w 0x0[sp],r29
ram:00054846  ld.w 0x14[sp],lp
ram:0005484a  addi 0x18,sp,sp
ram:0005484e  jmp [lp]
*/
