// CTextRenderer_ctor @ ram:000491c2  (126 bytes)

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
ram:000491c2  add -0x8,sp
ram:000491c4  st.w lp,0x4[sp]
ram:000491c8  st.w r29,0x0[sp]
ram:000491cc  mov r6,r29
ram:000491ce  cmp r0,r29
ram:000491d0  bne 0x000491e0
ram:000491d2  movea 0x6c,r0,r6
ram:000491d6  jarl 0x000b0a9c,lp
ram:000491da  mov r10,r29
ram:000491dc  cmp r0,r29
ram:000491de  be 0x00049232
ram:000491e0  LAB_ram_000491e0: st.w r0,0x0[r29]
ram:000491e4  st.w r0,0x4[r29]
ram:000491e8  st.h r0,0x8[r29]
ram:000491ec  st.b r0,0xa[r29]
ram:000491f0  mov 0x1,r17
ram:000491f2  st.h r17,0xc[r29]
ram:000491f6  movea 0x18,r29,r6
ram:000491fa  jarl 0x0004a1b0,lp
ram:000491fe  movea 0x34,r29,r6
ram:00049202  jarl 0x0004a1b0,lp
ram:00049206  movea 0x50,r29,r6
ram:0004920a  jarl 0x0004a1b0,lp
ram:0004920e  st.h r0,0x10[r29]
ram:00049212  st.h r0,0x12[r29]
ram:00049216  st.h r0,0x14[r29]
ram:0004921a  st.h r0,0x16[r29]
ram:0004921e  movhi 0x109,r0,r1
ram:00049222  st.w r0,-0x6e5c[r1]
ram:00049226  movhi 0x109,r0,r1
ram:0004922a  st.b r0,-0x6e58[r1]
ram:0004922e  st.b r0,0xe[r29]
ram:00049232  LAB_ram_00049232: mov r29,r10
ram:00049234  ld.w 0x0[sp],r29
ram:00049238  ld.w 0x4[sp],lp
ram:0004923c  add 0x8,sp
ram:0004923e  jmp [lp]
*/
