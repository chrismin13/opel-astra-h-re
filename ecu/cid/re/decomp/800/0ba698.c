// host_open @ ram:000ba698  (98 bytes)

/* Host call 4 */

void host_open(undefined4 param_1,uint param_2,uint param_3)

{
  undefined4 uVar1;
  
  if ((param_2 & 0x100) == 0) {
    uVar1 = 0x30004;
    param_3 = param_2;
  }
  else {
    uVar1 = 0x40004;
  }
  host_call(uVar1,param_1,param_2,param_3);
  return;
}


/* ---- disassembly ----
ram:000ba698  addi -0x20,sp,sp
ram:000ba69c  st.w r9,0x1c[sp]
ram:000ba6a0  st.w lp,0xc[sp]
ram:000ba6a4  st.w r28,0x8[sp]
ram:000ba6a8  addi 0x8,sp,r28
ram:000ba6ac  mov r7,r9
ram:000ba6ae  st.w r8,0x18[sp]
ram:000ba6b2  mov r9,r12
ram:000ba6b4  shr 0x9,r12
ram:000ba6b6  mov r6,r7
ram:000ba6b8  mov r9,r8
ram:000ba6ba  bnc 0x000ba6e2
ram:000ba6bc  movea 0x10,sp,r10
ram:000ba6c0  andi 0x7,r10,r10
ram:000ba6c4  st.w r10,0x4[sp]
ram:000ba6c8  movea 0x1b,sp,r11
ram:000ba6cc  mov -0x4,r12
ram:000ba6ce  and r12,r11
ram:000ba6d0  add 0x4,r11
ram:000ba6d2  st.w r11,0x0[sp]
ram:000ba6d6  ld.w -0x4[r11],r9
ram:000ba6da  mov 0x40004,r6
ram:000ba6e0  br 0x000ba6e8
ram:000ba6e2  LAB_ram_000ba6e2: mov 0x30004,r6
ram:000ba6e8  LAB_ram_000ba6e8: jarl 0x000ba586,lp
ram:000ba6ec  ld.w 0xc[sp],lp
ram:000ba6f0  ld.w 0x8[sp],r28
ram:000ba6f4  addi 0x20,sp,sp
ram:000ba6f8  jmp [lp]
*/
