// FUN_ram_0005184a @ ram:0005184a  (92 bytes)

void FUN_ram_0005184a(int param_1,undefined1 param_2,char param_3)

{
  if (((param_3 == '\x10') || (param_3 == '\x11')) || (param_3 == '\x12')) {
    FUN_ram_0003a3a2(0x38,0,0);
  }
  FUN_ram_0004d832(param_1 + 4,param_2,param_3);
  return;
}


/* ---- disassembly ----
ram:0005184a  add -0x10,sp
ram:0005184c  st.w lp,0xc[sp]
ram:00051850  st.w r27,0x8[sp]
ram:00051854  st.w r28,0x4[sp]
ram:00051858  st.w r29,0x0[sp]
ram:0005185c  mov r6,r27
ram:0005185e  mov r7,r28
ram:00051860  zxb r28
ram:00051862  mov r8,r29
ram:00051864  zxb r29
ram:00051866  addi -0x10,r29,r0
ram:0005186a  be 0x00051878
ram:0005186c  addi -0x11,r29,r0
ram:00051870  be 0x00051878
ram:00051872  addi -0x12,r29,r0
ram:00051876  bne 0x00051884
ram:00051878  LAB_ram_00051878: movea 0x38,r0,r6
ram:0005187c  mov 0x0,r7
ram:0005187e  mov 0x0,r8
ram:00051880  jarl 0x0003a3a2,lp
ram:00051884  LAB_ram_00051884: movea 0x4,r27,r6
ram:00051888  mov r28,r7
ram:0005188a  mov r29,r8
ram:0005188c  jarl 0x0004d832,lp
ram:00051890  ld.w 0x8[sp],r27
ram:00051894  ld.w 0x4[sp],r28
ram:00051898  ld.w 0x0[sp],r29
ram:0005189c  ld.w 0xc[sp],lp
ram:000518a0  addi 0x10,sp,sp
ram:000518a4  jmp [lp]
*/
