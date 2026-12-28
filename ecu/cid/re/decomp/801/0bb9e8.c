// sdiv_32 @ ram:000bb9e8  (72 bytes)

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
ram:000bb9e8  add -0xc,sp
ram:000bb9ea  st.w lp,0x8[sp]
ram:000bb9ee  st.w r28,0x4[sp]
ram:000bb9f2  addi 0x4,sp,r28
ram:000bb9f6  st.w r29,0x0[sp]
ram:000bb9fa  mov r7,r10
ram:000bb9fc  mov r10,r8
ram:000bb9fe  sar 0x1f,r8
ram:000bba00  mov r8,r29
ram:000bba02  mov r6,r9
ram:000bba04  mov r9,r7
ram:000bba06  sar 0x1f,r7
ram:000bba08  xor r7,r29
ram:000bba0a  mov r7,r6
ram:000bba0c  xor r9,r6
ram:000bba0e  sub r7,r6
ram:000bba10  mov r8,r9
ram:000bba12  xor r10,r9
ram:000bba14  sub r8,r9
ram:000bba16  mov r9,r7
ram:000bba18  jarl 0x000bb8b6,lp
ram:000bba1c  xor r29,r10
ram:000bba1e  sub r29,r10
ram:000bba20  ld.w 0x0[sp],r29
ram:000bba24  ld.w 0x4[sp],r28
ram:000bba28  ld.w 0x8[sp],lp
ram:000bba2c  add 0xc,sp
ram:000bba2e  jmp [lp]
*/
