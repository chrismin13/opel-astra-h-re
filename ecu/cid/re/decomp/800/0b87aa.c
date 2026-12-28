// calloc @ ram:000b87aa  (84 bytes)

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
ram:000b87aa  add -0x10,sp
ram:000b87ac  st.w lp,0xc[sp]
ram:000b87b0  st.w r28,0x8[sp]
ram:000b87b4  addi 0x8,sp,r28
ram:000b87b8  st.w r27,0x4[sp]
ram:000b87bc  mov r6,r27
ram:000b87be  st.w r29,0x0[sp]
ram:000b87c2  mov r7,r29
ram:000b87c4  jarl 0x000ba124,lp
ram:000b87c8  mulu r29,r27,r0
ram:000b87cc  mov r27,r6
ram:000b87ce  jarl 0x000b85dc,lp
ram:000b87d2  mov r10,r29
ram:000b87d4  jarl 0x000ba122,lp
ram:000b87d8  cmp r0,r29
ram:000b87da  be 0x000b87e6
ram:000b87dc  mov r29,r6
ram:000b87de  mov r27,r8
ram:000b87e0  mov 0x0,r7
ram:000b87e2  jarl 0x000a9e92,lp
ram:000b87e6  LAB_ram_000b87e6: mov r29,r10
ram:000b87e8  ld.w 0x4[sp],r27
ram:000b87ec  ld.w 0x0[sp],r29
ram:000b87f0  ld.w 0x8[sp],r28
ram:000b87f4  ld.w 0xc[sp],lp
ram:000b87f8  addi 0x10,sp,sp
ram:000b87fc  jmp [lp]
*/
