// realloc @ ram:000b8716  (148 bytes)

/* C library */

int realloc(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  lib_lock();
  if (param_1 == 0) {
    uVar3 = 0;
    uVar1 = 0;
  }
  else {
    uVar3 = *(int *)(param_1 + -4) - 4;
    uVar1 = uVar3;
    if (param_2 < uVar3) {
      uVar1 = param_2;
    }
  }
  if ((param_2 == 0) && (param_1 != 0)) {
    iVar2 = 0;
  }
  else {
    iVar2 = heap_malloc();
    if (iVar2 == 0) goto LAB_ram_000b8786;
    if (uVar3 != 0) {
      memcpy(iVar2,param_1,uVar1);
    }
    if (param_1 == 0) goto LAB_ram_000b8786;
  }
  heap_free(param_1);
LAB_ram_000b8786:
  lib_unlock();
  return iVar2;
}


/* ---- disassembly ----
ram:000b8716  addi -0x18,sp,sp
ram:000b871a  st.w lp,0x14[sp]
ram:000b871e  st.w r28,0x10[sp]
ram:000b8722  addi 0x10,sp,r28
ram:000b8726  st.w r25,0xc[sp]
ram:000b872a  st.w r26,0x8[sp]
ram:000b872e  st.w r27,0x4[sp]
ram:000b8732  st.w r29,0x0[sp]
ram:000b8736  mov r6,r27
ram:000b8738  mov r7,r26
ram:000b873a  jarl 0x000ba124,lp
ram:000b873e  mov r26,r6
ram:000b8740  cmp r0,r27
ram:000b8742  bne 0x000b874a
ram:000b8744  mov 0x0,r29
ram:000b8746  mov 0x0,r25
ram:000b8748  br 0x000b8758
ram:000b874a  LAB_ram_000b874a: ld.w -0x4[r27],r29
ram:000b874e  add -0x4,r29
ram:000b8750  mov r29,r25
ram:000b8752  cmp r29,r6
ram:000b8754  bnc 0x000b8758
ram:000b8756  mov r26,r25
ram:000b8758  LAB_ram_000b8758: cmp r0,r26
ram:000b875a  bne 0x000b8764
ram:000b875c  cmp r0,r27
ram:000b875e  be 0x000b8764
ram:000b8760  mov 0x0,r26
ram:000b8762  br 0x000b8780
ram:000b8764  LAB_ram_000b8764: jarl 0x000b85dc,lp
ram:000b8768  mov r10,r26
ram:000b876a  cmp r0,r26
ram:000b876c  be 0x000b8786
ram:000b876e  cmp r0,r29
ram:000b8770  be 0x000b877c
ram:000b8772  mov r26,r6
ram:000b8774  mov r27,r7
ram:000b8776  mov r25,r8
ram:000b8778  jarl 0x000a9e48,lp
ram:000b877c  LAB_ram_000b877c: cmp r0,r27
ram:000b877e  be 0x000b8786
ram:000b8780  LAB_ram_000b8780: mov r27,r6
ram:000b8782  jarl 0x000b83d6,lp
ram:000b8786  LAB_ram_000b8786: jarl 0x000ba122,lp
ram:000b878a  mov r26,r10
ram:000b878c  ld.w 0xc[sp],r25
ram:000b8790  ld.w 0x8[sp],r26
ram:000b8794  ld.w 0x0[sp],r29
ram:000b8798  ld.w 0x14[sp],lp
ram:000b879c  ld.w 0x10[sp],r28
ram:000b87a0  ld.w 0x4[sp],r27
ram:000b87a4  addi 0x18,sp,sp
ram:000b87a8  jmp [lp]
*/
