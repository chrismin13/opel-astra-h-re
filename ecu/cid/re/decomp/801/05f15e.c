// CMenuItem_ctor @ ram:0005f15e  (104 bytes)

/* builds the object, start values */

int CMenuItem_ctor(int param_1)

{
  if ((param_1 != 0) || (param_1 = operator_new(0xd8), param_1 != 0)) {
    CItem_ctor(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000caefc;
    *(undefined4 *)(param_1 + 200) = 0;
    *(undefined1 *)(param_1 + 0x6a) = 1;
    *(undefined1 *)(param_1 + 0xd) = 0;
    *(undefined1 *)(param_1 + 0xcc) = 0;
    *(undefined1 *)(param_1 + 0xcd) = 0;
    *(undefined1 *)(param_1 + 0xce) = 0;
    *(undefined1 *)(param_1 + 0xcf) = 0;
    *(undefined1 *)(param_1 + 0xd0) = 0;
    *(undefined1 *)(param_1 + 0xd1) = 0;
    *(undefined2 *)(param_1 + 0xd4) = 0xffff;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0005f15e  add -0x8,sp
ram:0005f160  st.w lp,0x4[sp]
ram:0005f164  st.w r29,0x0[sp]
ram:0005f168  mov r6,r29
ram:0005f16a  cmp r0,r29
ram:0005f16c  bne 0x0005f17c
ram:0005f16e  movea 0xd8,r0,r6
ram:0005f172  jarl 0x000b0a9c,lp
ram:0005f176  mov r10,r29
ram:0005f178  cmp r0,r29
ram:0005f17a  be 0x0005f1b8
ram:0005f17c  LAB_ram_0005f17c: mov r29,r6
ram:0005f17e  jarl 0x0005f5da,lp
ram:0005f182  mov 0xcaefc,r17
ram:0005f188  st.w r17,0x2c[r29]
ram:0005f18c  st.w r0,0xc8[r29]
ram:0005f190  mov 0x1,r16
ram:0005f192  st.b r16,0x6a[r29]
ram:0005f196  st.b r0,0xd[r29]
ram:0005f19a  st.b r0,0xcc[r29]
ram:0005f19e  st.b r0,0xcd[r29]
ram:0005f1a2  st.b r0,0xce[r29]
ram:0005f1a6  st.b r0,0xcf[r29]
ram:0005f1aa  st.b r0,0xd0[r29]
ram:0005f1ae  st.b r0,0xd1[r29]
ram:0005f1b2  mov -0x1,r15
ram:0005f1b4  st.h r15,0xd4[r29]
ram:0005f1b8  LAB_ram_0005f1b8: mov r29,r10
ram:0005f1ba  ld.w 0x0[sp],r29
ram:0005f1be  ld.w 0x4[sp],lp
ram:0005f1c2  add 0x8,sp
ram:0005f1c4  jmp [lp]
*/
