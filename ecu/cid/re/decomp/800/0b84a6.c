// free @ ram:000b84a6  (54 bytes)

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
ram:000b84a6  add -0xc,sp
ram:000b84a8  st.w lp,0x8[sp]
ram:000b84ac  st.w r28,0x4[sp]
ram:000b84b0  addi 0x4,sp,r28
ram:000b84b4  st.w r29,0x0[sp]
ram:000b84b8  mov r6,r29
ram:000b84ba  jarl 0x000ba124,lp
ram:000b84be  cmp r0,r29
ram:000b84c0  be 0x000b84c8
ram:000b84c2  mov r29,r6
ram:000b84c4  jarl 0x000b83d6,lp
ram:000b84c8  LAB_ram_000b84c8: jarl 0x000ba122,lp
ram:000b84cc  ld.w 0x0[sp],r29
ram:000b84d0  ld.w 0x8[sp],lp
ram:000b84d4  ld.w 0x4[sp],r28
ram:000b84d8  add 0xc,sp
ram:000b84da  jmp [lp]
*/
