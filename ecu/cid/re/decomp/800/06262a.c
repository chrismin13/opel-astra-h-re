// CTypewriter_Clear @ ram:0006262a  (198 bytes)

void CTypewriter_Clear(int param_1)

{
  uint uVar1;
  
  *(undefined2 *)(param_1 + 0x7c) = 0;
  *(undefined1 *)(param_1 + 0x182) = 0;
  *(undefined1 *)(param_1 + 0x183) = 0;
  *(undefined1 *)(param_1 + 0x184) = 0;
  *(undefined1 *)(param_1 + 0x185) = 0;
  *(undefined1 *)(param_1 + 0x48c) = 0;
  *(undefined1 *)(param_1 + 0x48d) = 0;
  *(undefined1 *)(param_1 + 0x48e) = 0;
  *(undefined1 *)(param_1 + 0x48f) = 0;
  *(undefined1 *)(param_1 + 0xca0) = 0;
  *(undefined1 *)(param_1 + 0xca1) = 0;
  *(undefined2 *)(param_1 + 0xc9c) = 0;
  *(undefined1 *)(param_1 + 0xc9e) = 0;
  *(undefined1 *)(param_1 + 0xc9f) = 0;
  CTypewriter_DefaultFunctionText();
  *(undefined2 *)(param_1 + 0xca2) = 0;
  uVar1 = 0;
  do {
    CCursorPosition_SetValid(param_1 + 0x490 + uVar1 * 0x14,1);
    CCursorPosition_SetValid(param_1 + 0x7b0 + uVar1 * 0x14,1);
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 0x28);
  uVar1 = 0;
  do {
    CCursorPosition_SetValid(param_1 + 0xad0 + uVar1 * 0x14,1);
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 0xf);
  uVar1 = 0;
  do {
    CCursorPosition_SetValid(param_1 + 0xbfc + uVar1 * 0x14,1);
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 8);
  return;
}


/* ---- disassembly ----
ram:0006262a  add -0x10,sp
ram:0006262c  st.w lp,0xc[sp]
ram:00062630  st.w r27,0x8[sp]
ram:00062634  st.w r28,0x4[sp]
ram:00062638  st.w r29,0x0[sp]
ram:0006263c  st.h r0,0x7c[r6]
ram:00062640  st.b r0,0x182[r6]
ram:00062644  st.b r0,0x183[r6]
ram:00062648  st.b r0,0x184[r6]
ram:0006264c  st.b r0,0x185[r6]
ram:00062650  st.b r0,0x48c[r6]
ram:00062654  st.b r0,0x48d[r6]
ram:00062658  st.b r0,0x48e[r6]
ram:0006265c  st.b r0,0x48f[r6]
ram:00062660  st.b r0,0xca0[r6]
ram:00062664  st.b r0,0xca1[r6]
ram:00062668  st.h r0,0xc9c[r6]
ram:0006266c  st.b r0,0xc9e[r6]
ram:00062670  st.b r0,0xc9f[r6]
ram:00062674  mov r6,r28
ram:00062676  jarl 0x000625b0,lp
ram:0006267a  st.h r0,0xca2[r28]
ram:0006267e  mov 0x0,r29
ram:00062680  LAB_ram_00062680: mulhi 0x14,r29,r27
ram:00062684  movea 0x490,r28,r6
ram:00062688  mov 0x1,r7
ram:0006268a  add r27,r6
ram:0006268c  jarl 0x0006260a,lp
ram:00062690  movea 0x7b0,r28,r6
ram:00062694  add r27,r6
ram:00062696  mov 0x1,r7
ram:00062698  jarl 0x0006260a,lp
ram:0006269c  add 0x1,r29
ram:0006269e  zxb r29
ram:000626a0  addi -0x28,r29,r0
ram:000626a4  bnc 0x00062680
ram:000626a6  mov 0x0,r29
ram:000626a8  LAB_ram_000626a8: mulhi 0x14,r29,r12
ram:000626ac  movea 0xad0,r28,r6
ram:000626b0  mov 0x1,r7
ram:000626b2  add r12,r6
ram:000626b4  jarl 0x0006260a,lp
ram:000626b8  add 0x1,r29
ram:000626ba  zxb r29
ram:000626bc  cmp 0xf,r29
ram:000626be  bc 0x000626a8
ram:000626c0  mov 0x0,r29
ram:000626c2  LAB_ram_000626c2: mulhi 0x14,r29,r16
ram:000626c6  movea 0xbfc,r28,r6
ram:000626ca  mov 0x1,r7
ram:000626cc  add r16,r6
ram:000626ce  jarl 0x0006260a,lp
ram:000626d2  add 0x1,r29
ram:000626d4  zxb r29
ram:000626d6  cmp 0x8,r29
ram:000626d8  bc 0x000626c2
ram:000626da  ld.w 0x8[sp],r27
ram:000626de  ld.w 0x4[sp],r28
ram:000626e2  ld.w 0x0[sp],r29
ram:000626e6  ld.w 0xc[sp],lp
ram:000626ea  addi 0x10,sp,sp
ram:000626ee  jmp [lp]
*/
