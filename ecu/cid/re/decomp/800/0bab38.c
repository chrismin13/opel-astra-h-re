// sdiv_32 @ ram:000bab38  (72 bytes)

/* Compiler helper */

int sdiv_32(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = (int)(param_2 ^ param_1) >> 0x1f;
  uVar1 = udiv_32(((int)param_1 >> 0x1f ^ param_1) - ((int)param_1 >> 0x1f),
                  ((int)param_2 >> 0x1f ^ param_2) - ((int)param_2 >> 0x1f));
  return (uVar1 ^ uVar2) - uVar2;
}


/* ---- disassembly ----
ram:000bab38  add -0xc,sp
ram:000bab3a  st.w lp,0x8[sp]
ram:000bab3e  st.w r28,0x4[sp]
ram:000bab42  addi 0x4,sp,r28
ram:000bab46  st.w r29,0x0[sp]
ram:000bab4a  mov r7,r10
ram:000bab4c  mov r10,r8
ram:000bab4e  sar 0x1f,r8
ram:000bab50  mov r8,r29
ram:000bab52  mov r6,r9
ram:000bab54  mov r9,r7
ram:000bab56  sar 0x1f,r7
ram:000bab58  xor r7,r29
ram:000bab5a  mov r7,r6
ram:000bab5c  xor r9,r6
ram:000bab5e  sub r7,r6
ram:000bab60  mov r8,r9
ram:000bab62  xor r10,r9
ram:000bab64  sub r8,r9
ram:000bab66  mov r9,r7
ram:000bab68  jarl 0x000baa06,lp
ram:000bab6c  xor r29,r10
ram:000bab6e  sub r29,r10
ram:000bab70  ld.w 0x0[sp],r29
ram:000bab74  ld.w 0x4[sp],r28
ram:000bab78  ld.w 0x8[sp],lp
ram:000bab7c  add 0xc,sp
ram:000bab7e  jmp [lp]
*/
