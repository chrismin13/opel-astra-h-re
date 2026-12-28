// ListCache_Alloc @ ram:00051cde  (222 bytes)

/* takes a free place, else takes one from another list */

undefined2 ListCache_Alloc(int param_1,int param_2)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  int iVar3;
  uint uVar4;
  
  if (*(int *)(param_1 + 0x5e80) == 0) {
    iVar3 = (DAT_ram_010d3fac % 0x18) * 8;
    if ((((*(int *)(iVar3 + param_1) == 0) || (*(int *)(iVar3 + param_1) == param_2)) ||
        (iVar3 = ListRange_GiveBack(), iVar3 == 0)) || (*(int *)(param_1 + 0x5e80) == 0)) {
      uVar4 = 0;
      do {
        if (((*(int *)(uVar4 * 8 + param_1) != 0) && (*(int *)(uVar4 * 8 + param_1) != param_2)) &&
           ((iVar3 = ListRange_GiveBack(), iVar3 != 0 && (*(int *)(param_1 + 0x5e80) != 0))))
        goto LAB_ram_00051d60;
        uVar4 = uVar4 + 1 & 0xffff;
      } while (uVar4 < 0x18);
      uVar1 = 0xffff;
    }
    else {
LAB_ram_00051d60:
      uVar1 = ListCache_Alloc(param_1,param_2);
    }
  }
  else {
    ListCache_CountUp();
    puVar2 = *(undefined2 **)(param_1 + 0x5e80);
    *(int *)(puVar2 + 2) = param_2;
    uVar1 = *puVar2;
    *(undefined1 *)(puVar2 + 5) = 0;
    *(undefined1 *)((int)puVar2 + 0xb) = 0;
    *(undefined1 *)((int)puVar2 + 9) = 0;
    *(undefined4 *)(param_1 + 0x5e80) = *(undefined4 *)(puVar2 + 0x3a);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00051cde  add -0x10,sp
ram:00051ce0  st.w lp,0xc[sp]
ram:00051ce4  st.w r27,0x8[sp]
ram:00051ce8  st.w r28,0x4[sp]
ram:00051cec  st.w r29,0x0[sp]
ram:00051cf0  mov r6,r29
ram:00051cf2  ld.w 0x5e80[r29],r17
ram:00051cf6  mov r7,r27
ram:00051cf8  cmp r0,r17
ram:00051cfa  be 0x00051d26
ram:00051cfc  jarl 0x00051a9a,lp
ram:00051d00  ld.w 0x5e80[r29],r10
ram:00051d04  st.w r27,0x4[r10]
ram:00051d08  ld.w 0x74[r10],r12
ram:00051d0c  ld.hu 0x0[r10],r11
ram:00051d10  st.b r0,0xa[r10]
ram:00051d14  st.b r0,0xb[r10]
ram:00051d18  st.b r0,0x9[r10]
ram:00051d1c  mov r11,r10
ram:00051d1e  zxh r10
ram:00051d20  st.w r12,0x5e80[r29]
ram:00051d24  br 0x00051da6
ram:00051d26  LAB_ram_00051d26: movhi 0x10d,r0,r17
ram:00051d2a  ld.w 0x3fac[r17],r17
ram:00051d2e  movea 0x18,r0,r16
ram:00051d32  divu r16,r17,r10
ram:00051d36  zxh r10
ram:00051d38  shl 0x3,r10
ram:00051d3a  mov r10,r14
ram:00051d3c  add r29,r14
ram:00051d3e  ld.w 0x0[r14],r13
ram:00051d42  cmp r0,r13
ram:00051d44  be 0x00051d6c
ram:00051d46  add r29,r10
ram:00051d48  ld.w 0x0[r10],r6
ram:00051d4c  cmp r27,r6
ram:00051d4e  be 0x00051d6c
ram:00051d50  jarl 0x00051c9a,lp
ram:00051d54  cmp r0,r10
ram:00051d56  be 0x00051d6c
ram:00051d58  ld.w 0x5e80[r29],r11
ram:00051d5c  cmp r0,r11
ram:00051d5e  be 0x00051d6c
ram:00051d60  LAB_ram_00051d60: mov r29,r6
ram:00051d62  mov r27,r7
ram:00051d64  jarl 0x00051cde,lp
ram:00051d68  zxh r10
ram:00051d6a  br 0x00051da6
ram:00051d6c  LAB_ram_00051d6c: mov 0x0,r28
ram:00051d6e  LAB_ram_00051d6e: mov r28,r10
ram:00051d70  shl 0x3,r10
ram:00051d72  mov r10,r17
ram:00051d74  add r29,r17
ram:00051d76  ld.w 0x0[r17],r16
ram:00051d7a  cmp r0,r16
ram:00051d7c  be 0x00051d98
ram:00051d7e  add r29,r10
ram:00051d80  ld.w 0x0[r10],r6
ram:00051d84  cmp r27,r6
ram:00051d86  be 0x00051d98
ram:00051d88  jarl 0x00051c9a,lp
ram:00051d8c  cmp r0,r10
ram:00051d8e  be 0x00051d98
ram:00051d90  ld.w 0x5e80[r29],r14
ram:00051d94  cmp r0,r14
ram:00051d96  bne 0x00051d60
ram:00051d98  LAB_ram_00051d98: add 0x1,r28
ram:00051d9a  zxh r28
ram:00051d9c  addi -0x18,r28,r0
ram:00051da0  bnc 0x00051d6e
ram:00051da2  ori 0xffff,r0,r10
ram:00051da6  LAB_ram_00051da6: ld.w 0x8[sp],r27
ram:00051daa  ld.w 0x4[sp],r28
ram:00051dae  ld.w 0x0[sp],r29
ram:00051db2  ld.w 0xc[sp],lp
ram:00051db6  addi 0x10,sp,sp
ram:00051dba  jmp [lp]
*/
