// CMenuItem_ctor @ ram:0005f03c  (104 bytes)

/* builds the object, start values */

int CMenuItem_ctor(int param_1)

{
  if ((param_1 != 0) || (param_1 = operator_new(0xd8), param_1 != 0)) {
    CItem_ctor(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000c9fc0;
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
ram:0005f03c  add -0x8,sp
ram:0005f03e  st.w lp,0x4[sp]
ram:0005f042  st.w r29,0x0[sp]
ram:0005f046  mov r6,r29
ram:0005f048  cmp r0,r29
ram:0005f04a  bne 0x0005f05a
ram:0005f04c  movea 0xd8,r0,r6
ram:0005f050  jarl 0x000afbec,lp
ram:0005f054  mov r10,r29
ram:0005f056  cmp r0,r29
ram:0005f058  be 0x0005f096
ram:0005f05a  LAB_ram_0005f05a: mov r29,r6
ram:0005f05c  jarl 0x0005f4b8,lp
ram:0005f060  mov 0xc9fc0,r17
ram:0005f066  st.w r17,0x2c[r29]
ram:0005f06a  st.w r0,0xc8[r29]
ram:0005f06e  mov 0x1,r16
ram:0005f070  st.b r16,0x6a[r29]
ram:0005f074  st.b r0,0xd[r29]
ram:0005f078  st.b r0,0xcc[r29]
ram:0005f07c  st.b r0,0xcd[r29]
ram:0005f080  st.b r0,0xce[r29]
ram:0005f084  st.b r0,0xcf[r29]
ram:0005f088  st.b r0,0xd0[r29]
ram:0005f08c  st.b r0,0xd1[r29]
ram:0005f090  mov -0x1,r15
ram:0005f092  st.h r15,0xd4[r29]
ram:0005f096  LAB_ram_0005f096: mov r29,r10
ram:0005f098  ld.w 0x0[sp],r29
ram:0005f09c  ld.w 0x4[sp],lp
ram:0005f0a0  add 0x8,sp
ram:0005f0a2  jmp [lp]
*/
