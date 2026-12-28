// free @ ram:000b9356  (54 bytes)

/* C library */

void free(int param_1)

{
  lib_lock();
  if (param_1 != 0) {
    heap_free(param_1);
  }
  lib_unlock();
  return;
}


/* ---- disassembly ----
ram:000b9356  add -0xc,sp
ram:000b9358  st.w lp,0x8[sp]
ram:000b935c  st.w r28,0x4[sp]
ram:000b9360  addi 0x4,sp,r28
ram:000b9364  st.w r29,0x0[sp]
ram:000b9368  mov r6,r29
ram:000b936a  jarl 0x000bafd4,lp
ram:000b936e  cmp r0,r29
ram:000b9370  be 0x000b9378
ram:000b9372  mov r29,r6
ram:000b9374  jarl 0x000b9286,lp
ram:000b9378  LAB_ram_000b9378: jarl 0x000bafd2,lp
ram:000b937c  ld.w 0x0[sp],r29
ram:000b9380  ld.w 0x8[sp],lp
ram:000b9384  ld.w 0x4[sp],r28
ram:000b9388  add 0xc,sp
ram:000b938a  jmp [lp]
*/
