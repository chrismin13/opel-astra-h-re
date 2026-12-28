// CTypewriter_Clear @ ram:0006274c  (198 bytes)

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
ram:0006274c  add -0x10,sp
ram:0006274e  st.w lp,0xc[sp]
ram:00062752  st.w r27,0x8[sp]
ram:00062756  st.w r28,0x4[sp]
ram:0006275a  st.w r29,0x0[sp]
ram:0006275e  st.h r0,0x7c[r6]
ram:00062762  st.b r0,0x182[r6]
ram:00062766  st.b r0,0x183[r6]
ram:0006276a  st.b r0,0x184[r6]
ram:0006276e  st.b r0,0x185[r6]
ram:00062772  st.b r0,0x48c[r6]
ram:00062776  st.b r0,0x48d[r6]
ram:0006277a  st.b r0,0x48e[r6]
ram:0006277e  st.b r0,0x48f[r6]
ram:00062782  st.b r0,0xca0[r6]
ram:00062786  st.b r0,0xca1[r6]
ram:0006278a  st.h r0,0xc9c[r6]
ram:0006278e  st.b r0,0xc9e[r6]
ram:00062792  st.b r0,0xc9f[r6]
ram:00062796  mov r6,r28
ram:00062798  jarl 0x000626d2,lp
ram:0006279c  st.h r0,0xca2[r28]
ram:000627a0  mov 0x0,r29
ram:000627a2  LAB_ram_000627a2: mulhi 0x14,r29,r27
ram:000627a6  movea 0x490,r28,r6
ram:000627aa  mov 0x1,r7
ram:000627ac  add r27,r6
ram:000627ae  jarl 0x0006272c,lp
ram:000627b2  movea 0x7b0,r28,r6
ram:000627b6  add r27,r6
ram:000627b8  mov 0x1,r7
ram:000627ba  jarl 0x0006272c,lp
ram:000627be  add 0x1,r29
ram:000627c0  zxb r29
ram:000627c2  addi -0x28,r29,r0
ram:000627c6  bnc 0x000627a2
ram:000627c8  mov 0x0,r29
ram:000627ca  LAB_ram_000627ca: mulhi 0x14,r29,r12
ram:000627ce  movea 0xad0,r28,r6
ram:000627d2  mov 0x1,r7
ram:000627d4  add r12,r6
ram:000627d6  jarl 0x0006272c,lp
ram:000627da  add 0x1,r29
ram:000627dc  zxb r29
ram:000627de  cmp 0xf,r29
ram:000627e0  bc 0x000627ca
ram:000627e2  mov 0x0,r29
ram:000627e4  LAB_ram_000627e4: mulhi 0x14,r29,r16
ram:000627e8  movea 0xbfc,r28,r6
ram:000627ec  mov 0x1,r7
ram:000627ee  add r16,r6
ram:000627f0  jarl 0x0006272c,lp
ram:000627f4  add 0x1,r29
ram:000627f6  zxb r29
ram:000627f8  cmp 0x8,r29
ram:000627fa  bc 0x000627e4
ram:000627fc  ld.w 0x8[sp],r27
ram:00062800  ld.w 0x4[sp],r28
ram:00062804  ld.w 0x0[sp],r29
ram:00062808  ld.w 0xc[sp],lp
ram:0006280c  addi 0x10,sp,sp
ram:00062810  jmp [lp]
*/
