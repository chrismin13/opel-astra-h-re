// CIcon_ctor @ ram:00051620  (118 bytes)

/* accepts only the attributes 4E */

int CIcon_ctor(int param_1)

{
  if ((param_1 != 0) || (param_1 = operator_new(0x80), param_1 != 0)) {
    CIconBase_ctor(param_1);
    *(undefined4 *)(param_1 + 0x78) = 0;
    *(undefined1 *)(param_1 + 0x68) = 0;
    *(undefined1 *)(param_1 + 0x69) = 1;
    *(undefined1 *)(param_1 + 0x6a) = 0;
    *(undefined4 *)(param_1 + 0x6c) = 0;
    *(undefined1 *)(param_1 + 0x70) = 0;
    *(undefined1 *)(param_1 + 0xd) = 0;
    *(undefined1 *)(param_1 + 0x73) = 0;
    *(undefined1 *)(param_1 + 0x71) = 0;
    *(undefined1 *)(param_1 + 0x74) = 0;
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000c8d78;
    *(undefined1 *)(param_1 + 0x72) = 0x4e;
    *(undefined1 *)(param_1 + 0x7c) = 0;
    *(undefined1 *)(param_1 + 0x7d) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:00051620  add -0x8,sp
ram:00051622  st.w lp,0x4[sp]
ram:00051626  st.w r29,0x0[sp]
ram:0005162a  mov r6,r29
ram:0005162c  cmp r0,r29
ram:0005162e  bne 0x0005163e
ram:00051630  movea 0x80,r0,r6
ram:00051634  jarl 0x000b0a9c,lp
ram:00051638  mov r10,r29
ram:0005163a  cmp r0,r29
ram:0005163c  be 0x00051688
ram:0005163e  LAB_ram_0005163e: mov r29,r6
ram:00051640  jarl 0x000515cc,lp
ram:00051644  st.w r0,0x78[r29]
ram:00051648  st.b r0,0x68[r29]
ram:0005164c  mov 0x1,r16
ram:0005164e  st.b r16,0x69[r29]
ram:00051652  st.b r0,0x6a[r29]
ram:00051656  st.w r0,0x6c[r29]
ram:0005165a  st.b r0,0x70[r29]
ram:0005165e  st.b r0,0xd[r29]
ram:00051662  st.b r0,0x73[r29]
ram:00051666  st.b r0,0x71[r29]
ram:0005166a  st.b r0,0x74[r29]
ram:0005166e  mov 0xc8d78,r14
ram:00051674  st.w r14,0x2c[r29]
ram:00051678  movea 0x4e,r0,r13
ram:0005167c  st.b r13,0x72[r29]
ram:00051680  st.b r0,0x7c[r29]
ram:00051684  st.b r0,0x7d[r29]
ram:00051688  LAB_ram_00051688: mov r29,r10
ram:0005168a  ld.w 0x0[sp],r29
ram:0005168e  ld.w 0x4[sp],lp
ram:00051692  add 0x8,sp
ram:00051694  jmp [lp]
*/
