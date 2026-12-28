// FUN_ram_000520e2 @ ram:000520e2  (98 bytes)

int FUN_ram_000520e2(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b6166(0x31c), param_1 != 0)) {
    FUN_ram_00038c48(param_1);
    *(undefined2 *)(param_1 + 0x312) = DAT_ram_000cf008;
    *(undefined2 *)(param_1 + 0x314) = DAT_ram_000cf00a;
    *(undefined2 *)(param_1 + 0x316) = DAT_ram_000cf00c;
    *(undefined2 *)(param_1 + 0x318) = DAT_ram_000cf00e;
    *(undefined2 *)(param_1 + 0x31a) = DAT_ram_000cf010;
  }
  return param_1;
}


/* ---- disassembly ----
ram:000520e2  add -0x8,sp
ram:000520e4  st.w lp,0x4[sp]
ram:000520e8  st.w r29,0x0[sp]
ram:000520ec  mov r6,r29
ram:000520ee  cmp r0,r29
ram:000520f0  bne 0x00052100
ram:000520f2  movea 0x31c,r0,r6
ram:000520f6  jarl 0x000b6166,lp
ram:000520fa  mov r10,r29
ram:000520fc  cmp r0,r29
ram:000520fe  be 0x00052136
ram:00052100  LAB_ram_00052100: mov r29,r6
ram:00052102  jarl 0x00038c48,lp
ram:00052106  movhi 0xd,r0,r17
ram:0005210a  ld.h -0xff8[r17],r15
ram:0005210e  movea -0xff8,r17,r17
ram:00052112  st.h r15,0x312[r29]
ram:00052116  ld.h 0x2[r17],r14
ram:0005211a  st.h r14,0x314[r29]
ram:0005211e  ld.h 0x4[r17],r13
ram:00052122  st.h r13,0x316[r29]
ram:00052126  ld.h 0x6[r17],r12
ram:0005212a  st.h r12,0x318[r29]
ram:0005212e  ld.h 0x8[r17],r11
ram:00052132  st.h r11,0x31a[r29]
ram:00052136  LAB_ram_00052136: mov r29,r10
ram:00052138  ld.w 0x0[sp],r29
ram:0005213c  ld.w 0x4[sp],lp
ram:00052140  add 0x8,sp
ram:00052142  jmp [lp]
*/
