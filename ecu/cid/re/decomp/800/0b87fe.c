// malloc @ ram:000b87fe  (54 bytes)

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
ram:000b87fe  add -0xc,sp
ram:000b8800  st.w lp,0x8[sp]
ram:000b8804  st.w r28,0x4[sp]
ram:000b8808  addi 0x4,sp,r28
ram:000b880c  st.w r29,0x0[sp]
ram:000b8810  mov r6,r29
ram:000b8812  jarl 0x000ba124,lp
ram:000b8816  mov r29,r6
ram:000b8818  jarl 0x000b85dc,lp
ram:000b881c  mov r10,r29
ram:000b881e  jarl 0x000ba122,lp
ram:000b8822  mov r29,r10
ram:000b8824  ld.w 0x0[sp],r29
ram:000b8828  ld.w 0x8[sp],lp
ram:000b882c  ld.w 0x4[sp],r28
ram:000b8830  add 0xc,sp
ram:000b8832  jmp [lp]
*/
