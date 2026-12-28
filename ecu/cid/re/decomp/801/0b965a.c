// calloc @ ram:000b965a  (84 bytes)

/* C library */

int calloc(int param_1,int param_2)

{
  int iVar1;
  
  lib_lock();
  iVar1 = heap_malloc(param_1 * param_2);
  lib_unlock();
  if (iVar1 != 0) {
    memset(iVar1,0,param_1 * param_2);
  }
  return iVar1;
}


/* ---- disassembly ----
ram:000b965a  add -0x10,sp
ram:000b965c  st.w lp,0xc[sp]
ram:000b9660  st.w r28,0x8[sp]
ram:000b9664  addi 0x8,sp,r28
ram:000b9668  st.w r27,0x4[sp]
ram:000b966c  mov r6,r27
ram:000b966e  st.w r29,0x0[sp]
ram:000b9672  mov r7,r29
ram:000b9674  jarl 0x000bafd4,lp
ram:000b9678  mulu r29,r27,r0
ram:000b967c  mov r27,r6
ram:000b967e  jarl 0x000b948c,lp
ram:000b9682  mov r10,r29
ram:000b9684  jarl 0x000bafd2,lp
ram:000b9688  cmp r0,r29
ram:000b968a  be 0x000b9696
ram:000b968c  mov r29,r6
ram:000b968e  mov r27,r8
ram:000b9690  mov 0x0,r7
ram:000b9692  jarl 0x000aad42,lp
ram:000b9696  LAB_ram_000b9696: mov r29,r10
ram:000b9698  ld.w 0x4[sp],r27
ram:000b969c  ld.w 0x0[sp],r29
ram:000b96a0  ld.w 0x8[sp],r28
ram:000b96a4  ld.w 0xc[sp],lp
ram:000b96a8  addi 0x10,sp,sp
ram:000b96ac  jmp [lp]
*/
