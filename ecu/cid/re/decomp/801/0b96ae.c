// malloc @ ram:000b96ae  (54 bytes)

/* C library */

undefined4 malloc(undefined4 param_1)

{
  undefined4 uVar1;
  
  lib_lock();
  uVar1 = heap_malloc(param_1);
  lib_unlock();
  return uVar1;
}


/* ---- disassembly ----
ram:000b96ae  add -0xc,sp
ram:000b96b0  st.w lp,0x8[sp]
ram:000b96b4  st.w r28,0x4[sp]
ram:000b96b8  addi 0x4,sp,r28
ram:000b96bc  st.w r29,0x0[sp]
ram:000b96c0  mov r6,r29
ram:000b96c2  jarl 0x000bafd4,lp
ram:000b96c6  mov r29,r6
ram:000b96c8  jarl 0x000b948c,lp
ram:000b96cc  mov r10,r29
ram:000b96ce  jarl 0x000bafd2,lp
ram:000b96d2  mov r29,r10
ram:000b96d4  ld.w 0x0[sp],r29
ram:000b96d8  ld.w 0x8[sp],lp
ram:000b96dc  ld.w 0x4[sp],r28
ram:000b96e0  add 0xc,sp
ram:000b96e2  jmp [lp]
*/
