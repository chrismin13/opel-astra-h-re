// CDisplayManager_RepaintText @ ram:0004f394  (92 bytes)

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
ram:0004f394  add -0x10,sp
ram:0004f396  st.w lp,0xc[sp]
ram:0004f39a  st.w r27,0x8[sp]
ram:0004f39e  st.w r28,0x4[sp]
ram:0004f3a2  st.w r29,0x0[sp]
ram:0004f3a6  mov r6,r27
ram:0004f3a8  mov r7,r28
ram:0004f3aa  zxb r28
ram:0004f3ac  mov r8,r29
ram:0004f3ae  zxb r29
ram:0004f3b0  addi -0x10,r29,r0
ram:0004f3b4  be 0x0004f3c2
ram:0004f3b6  addi -0x11,r29,r0
ram:0004f3ba  be 0x0004f3c2
ram:0004f3bc  addi -0x12,r29,r0
ram:0004f3c0  bne 0x0004f3ce
ram:0004f3c2  LAB_ram_0004f3c2: movea 0x38,r0,r6
ram:0004f3c6  mov 0x0,r7
ram:0004f3c8  mov 0x0,r8
ram:0004f3ca  jarl 0x00039c00,lp
ram:0004f3ce  LAB_ram_0004f3ce: movea 0x4,r27,r6
ram:0004f3d2  mov r28,r7
ram:0004f3d4  mov r29,r8
ram:0004f3d6  jarl 0x0004b3c8,lp
ram:0004f3da  ld.w 0x8[sp],r27
ram:0004f3de  ld.w 0x4[sp],r28
ram:0004f3e2  ld.w 0x0[sp],r29
ram:0004f3e6  ld.w 0xc[sp],lp
ram:0004f3ea  addi 0x10,sp,sp
ram:0004f3ee  jmp [lp]
*/
