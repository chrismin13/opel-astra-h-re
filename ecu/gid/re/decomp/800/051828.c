// FUN_ram_00051828 @ ram:00051828  (92 bytes)

void FUN_ram_00051828(int param_1,undefined1 param_2,char param_3)

{
  if (((param_3 == '\x10') || (param_3 == '\x11')) || (param_3 == '\x12')) {
    FUN_ram_0003a638(0x38,0,0);
  }
  FUN_ram_0004d810(param_1 + 4,param_2,param_3);
  return;
}


/* ---- disassembly ----
ram:00051828  add -0x10,sp
ram:0005182a  st.w lp,0xc[sp]
ram:0005182e  st.w r27,0x8[sp]
ram:00051832  st.w r28,0x4[sp]
ram:00051836  st.w r29,0x0[sp]
ram:0005183a  mov r6,r27
ram:0005183c  mov r7,r28
ram:0005183e  zxb r28
ram:00051840  mov r8,r29
ram:00051842  zxb r29
ram:00051844  addi -0x10,r29,r0
ram:00051848  be 0x00051856
ram:0005184a  addi -0x11,r29,r0
ram:0005184e  be 0x00051856
ram:00051850  addi -0x12,r29,r0
ram:00051854  bne 0x00051862
ram:00051856  LAB_ram_00051856: movea 0x38,r0,r6
ram:0005185a  mov 0x0,r7
ram:0005185c  mov 0x0,r8
ram:0005185e  jarl 0x0003a638,lp
ram:00051862  LAB_ram_00051862: movea 0x4,r27,r6
ram:00051866  mov r28,r7
ram:00051868  mov r29,r8
ram:0005186a  jarl 0x0004d810,lp
ram:0005186e  ld.w 0x8[sp],r27
ram:00051872  ld.w 0x4[sp],r28
ram:00051876  ld.w 0x0[sp],r29
ram:0005187a  ld.w 0xc[sp],lp
ram:0005187e  addi 0x10,sp,sp
ram:00051882  jmp [lp]
*/
