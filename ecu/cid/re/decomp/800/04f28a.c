// CDisplayManager_RepaintText @ ram:0004f28a  (92 bytes)

/* for types 10..12 (climate line etc.) also message 38 */

void CDisplayManager_RepaintText(int param_1,undefined1 param_2,char param_3)

{
  if (((param_3 == '\x10') || (param_3 == '\x11')) || (param_3 == '\x12')) {
    cs_post_message(0x38,0,0);
  }
  Pool_RepaintTexts(param_1 + 4,param_2,param_3);
  return;
}


/* ---- disassembly ----
ram:0004f28a  add -0x10,sp
ram:0004f28c  st.w lp,0xc[sp]
ram:0004f290  st.w r27,0x8[sp]
ram:0004f294  st.w r28,0x4[sp]
ram:0004f298  st.w r29,0x0[sp]
ram:0004f29c  mov r6,r27
ram:0004f29e  mov r7,r28
ram:0004f2a0  zxb r28
ram:0004f2a2  mov r8,r29
ram:0004f2a4  zxb r29
ram:0004f2a6  addi -0x10,r29,r0
ram:0004f2aa  be 0x0004f2b8
ram:0004f2ac  addi -0x11,r29,r0
ram:0004f2b0  be 0x0004f2b8
ram:0004f2b2  addi -0x12,r29,r0
ram:0004f2b6  bne 0x0004f2c4
ram:0004f2b8  LAB_ram_0004f2b8: movea 0x38,r0,r6
ram:0004f2bc  mov 0x0,r7
ram:0004f2be  mov 0x0,r8
ram:0004f2c0  jarl 0x00039be2,lp
ram:0004f2c4  LAB_ram_0004f2c4: movea 0x4,r27,r6
ram:0004f2c8  mov r28,r7
ram:0004f2ca  mov r29,r8
ram:0004f2cc  jarl 0x0004b2be,lp
ram:0004f2d0  ld.w 0x8[sp],r27
ram:0004f2d4  ld.w 0x4[sp],r28
ram:0004f2d8  ld.w 0x0[sp],r29
ram:0004f2dc  ld.w 0xc[sp],lp
ram:0004f2e0  addi 0x10,sp,sp
ram:0004f2e4  jmp [lp]
*/
