// CTextRenderer_ctor @ ram:000490b8  (126 bytes)

/* builds the object, start values */

undefined4 * CTextRenderer_ctor(undefined4 *param_1)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)operator_new(0x6c), param_1 != (undefined4 *)0x0)) {
    *param_1 = 0;
    param_1[1] = 0;
    *(undefined2 *)(param_1 + 2) = 0;
    *(undefined1 *)((int)param_1 + 10) = 0;
    *(undefined2 *)(param_1 + 3) = 1;
    Txt_StyleInit(param_1 + 6);
    Txt_StyleInit(param_1 + 0xd);
    Txt_StyleInit(param_1 + 0x14);
    *(undefined2 *)(param_1 + 4) = 0;
    *(undefined2 *)((int)param_1 + 0x12) = 0;
    *(undefined2 *)(param_1 + 5) = 0;
    *(undefined2 *)((int)param_1 + 0x16) = 0;
    g_dbg_text_mode = 0;
    g_dbg_text_frame = 0;
    *(undefined1 *)((int)param_1 + 0xe) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:000490b8  add -0x8,sp
ram:000490ba  st.w lp,0x4[sp]
ram:000490be  st.w r29,0x0[sp]
ram:000490c2  mov r6,r29
ram:000490c4  cmp r0,r29
ram:000490c6  bne 0x000490d6
ram:000490c8  movea 0x6c,r0,r6
ram:000490cc  jarl 0x000afbec,lp
ram:000490d0  mov r10,r29
ram:000490d2  cmp r0,r29
ram:000490d4  be 0x00049128
ram:000490d6  LAB_ram_000490d6: st.w r0,0x0[r29]
ram:000490da  st.w r0,0x4[r29]
ram:000490de  st.h r0,0x8[r29]
ram:000490e2  st.b r0,0xa[r29]
ram:000490e6  mov 0x1,r17
ram:000490e8  st.h r17,0xc[r29]
ram:000490ec  movea 0x18,r29,r6
ram:000490f0  jarl 0x0004a0a6,lp
ram:000490f4  movea 0x34,r29,r6
ram:000490f8  jarl 0x0004a0a6,lp
ram:000490fc  movea 0x50,r29,r6
ram:00049100  jarl 0x0004a0a6,lp
ram:00049104  st.h r0,0x10[r29]
ram:00049108  st.h r0,0x12[r29]
ram:0004910c  st.h r0,0x14[r29]
ram:00049110  st.h r0,0x16[r29]
ram:00049114  movhi 0x109,r0,r1
ram:00049118  st.w r0,-0x6e5c[r1]
ram:0004911c  movhi 0x109,r0,r1
ram:00049120  st.b r0,-0x6e58[r1]
ram:00049124  st.b r0,0xe[r29]
ram:00049128  LAB_ram_00049128: mov r29,r10
ram:0004912a  ld.w 0x0[sp],r29
ram:0004912e  ld.w 0x4[sp],lp
ram:00049132  add 0x8,sp
ram:00049134  jmp [lp]
*/
