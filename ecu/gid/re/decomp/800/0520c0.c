// FUN_ram_000520c0 @ ram:000520c0  (98 bytes)

int FUN_ram_000520c0(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b52a6(0x31c), param_1 != 0)) {
    FUN_ram_00038eea(param_1);
    *(undefined2 *)(param_1 + 0x312) = DAT_ram_000cdfe4;
    *(undefined2 *)(param_1 + 0x314) = DAT_ram_000cdfe6;
    *(undefined2 *)(param_1 + 0x316) = DAT_ram_000cdfe8;
    *(undefined2 *)(param_1 + 0x318) = DAT_ram_000cdfea;
    *(undefined2 *)(param_1 + 0x31a) = DAT_ram_000cdfec;
  }
  return param_1;
}


/* ---- disassembly ----
ram:000520c0  add -0x8,sp
ram:000520c2  st.w lp,0x4[sp]
ram:000520c6  st.w r29,0x0[sp]
ram:000520ca  mov r6,r29
ram:000520cc  cmp r0,r29
ram:000520ce  bne 0x000520de
ram:000520d0  movea 0x31c,r0,r6
ram:000520d4  jarl 0x000b52a6,lp
ram:000520d8  mov r10,r29
ram:000520da  cmp r0,r29
ram:000520dc  be 0x00052114
ram:000520de  LAB_ram_000520de: mov r29,r6
ram:000520e0  jarl 0x00038eea,lp
ram:000520e4  movhi 0xd,r0,r17
ram:000520e8  ld.h -0x201c[r17],r15
ram:000520ec  movea -0x201c,r17,r17
ram:000520f0  st.h r15,0x312[r29]
ram:000520f4  ld.h 0x2[r17],r14
ram:000520f8  st.h r14,0x314[r29]
ram:000520fc  ld.h 0x4[r17],r13
ram:00052100  st.h r13,0x316[r29]
ram:00052104  ld.h 0x6[r17],r12
ram:00052108  st.h r12,0x318[r29]
ram:0005210c  ld.h 0x8[r17],r11
ram:00052110  st.h r11,0x31a[r29]
ram:00052114  LAB_ram_00052114: mov r29,r10
ram:00052116  ld.w 0x0[sp],r29
ram:0005211a  ld.w 0x4[sp],lp
ram:0005211e  add 0x8,sp
ram:00052120  jmp [lp]
*/
