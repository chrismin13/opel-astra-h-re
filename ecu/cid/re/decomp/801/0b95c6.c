// realloc @ ram:000b95c6  (148 bytes)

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
    if (iVar2 == 0) goto LAB_ram_000b9636;
    if (uVar3 != 0) {
      memcpy(iVar2,param_1,uVar1);
    }
    if (param_1 == 0) goto LAB_ram_000b9636;
  }
  heap_free(param_1);
LAB_ram_000b9636:
  lib_unlock();
  return iVar2;
}


/* ---- disassembly ----
ram:000b95c6  addi -0x18,sp,sp
ram:000b95ca  st.w lp,0x14[sp]
ram:000b95ce  st.w r28,0x10[sp]
ram:000b95d2  addi 0x10,sp,r28
ram:000b95d6  st.w r25,0xc[sp]
ram:000b95da  st.w r26,0x8[sp]
ram:000b95de  st.w r27,0x4[sp]
ram:000b95e2  st.w r29,0x0[sp]
ram:000b95e6  mov r6,r27
ram:000b95e8  mov r7,r26
ram:000b95ea  jarl 0x000bafd4,lp
ram:000b95ee  mov r26,r6
ram:000b95f0  cmp r0,r27
ram:000b95f2  bne 0x000b95fa
ram:000b95f4  mov 0x0,r29
ram:000b95f6  mov 0x0,r25
ram:000b95f8  br 0x000b9608
ram:000b95fa  LAB_ram_000b95fa: ld.w -0x4[r27],r29
ram:000b95fe  add -0x4,r29
ram:000b9600  mov r29,r25
ram:000b9602  cmp r29,r6
ram:000b9604  bnc 0x000b9608
ram:000b9606  mov r26,r25
ram:000b9608  LAB_ram_000b9608: cmp r0,r26
ram:000b960a  bne 0x000b9614
ram:000b960c  cmp r0,r27
ram:000b960e  be 0x000b9614
ram:000b9610  mov 0x0,r26
ram:000b9612  br 0x000b9630
ram:000b9614  LAB_ram_000b9614: jarl 0x000b948c,lp
ram:000b9618  mov r10,r26
ram:000b961a  cmp r0,r26
ram:000b961c  be 0x000b9636
ram:000b961e  cmp r0,r29
ram:000b9620  be 0x000b962c
ram:000b9622  mov r26,r6
ram:000b9624  mov r27,r7
ram:000b9626  mov r25,r8
ram:000b9628  jarl 0x000aacf8,lp
ram:000b962c  LAB_ram_000b962c: cmp r0,r27
ram:000b962e  be 0x000b9636
ram:000b9630  LAB_ram_000b9630: mov r27,r6
ram:000b9632  jarl 0x000b9286,lp
ram:000b9636  LAB_ram_000b9636: jarl 0x000bafd2,lp
ram:000b963a  mov r26,r10
ram:000b963c  ld.w 0xc[sp],r25
ram:000b9640  ld.w 0x8[sp],r26
ram:000b9644  ld.w 0x0[sp],r29
ram:000b9648  ld.w 0x14[sp],lp
ram:000b964c  ld.w 0x10[sp],r28
ram:000b9650  ld.w 0x4[sp],r27
ram:000b9654  addi 0x18,sp,sp
ram:000b9658  jmp [lp]
*/
