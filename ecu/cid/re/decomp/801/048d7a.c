// DbgPopup_TextRaw @ ram:00048d7a  (112 bytes)

/* service console: shows the raw text with * for ESC and line breaks */

void DbgPopup_TextRaw(int param_1,int param_2)

{
  uint uVar1;
  short sVar2;
  uint uVar3;
  
  uVar3 = 0;
  uVar1 = DbgPopup_TextStart();
  while( true ) {
    sVar2 = *(short *)(uVar3 * 2 + param_2);
    if ((sVar2 == 0) || (0xfe < uVar3)) break;
    if ((sVar2 == 0x1b) || (sVar2 == 10)) {
      sVar2 = 0x2a;
    }
    *(short *)(uVar1 * 2 + param_1) = sVar2;
    uVar1 = uVar1 + 1 & 0xffff;
    uVar3 = uVar3 + 1 & 0xffff;
  }
  *(undefined2 *)(uVar1 * 2 + param_1) = 0;
  return;
}


/* ---- disassembly ----
ram:00048d7a  add -0x10,sp
ram:00048d7c  st.w lp,0xc[sp]
ram:00048d80  st.w r27,0x8[sp]
ram:00048d84  st.w r28,0x4[sp]
ram:00048d88  st.w r29,0x0[sp]
ram:00048d8c  mov r7,r27
ram:00048d8e  mov 0x0,r29
ram:00048d90  mov r6,r28
ram:00048d92  jarl 0x00048c46,lp
ram:00048d96  br 0x00048db8
ram:00048d98  LAB_ram_00048d98: addi -0x1b,r11,r0
ram:00048d9c  be 0x00048da2
ram:00048d9e  cmp 0xa,r11
ram:00048da0  bne 0x00048da6
ram:00048da2  LAB_ram_00048da2: movea 0x2a,r0,r11
ram:00048da6  LAB_ram_00048da6: mov r10,r15
ram:00048da8  shl 0x1,r15
ram:00048daa  add r28,r15
ram:00048dac  st.h r11,0x0[r15]
ram:00048db0  add 0x1,r10
ram:00048db2  zxh r10
ram:00048db4  add 0x1,r29
ram:00048db6  zxh r29
ram:00048db8  LAB_ram_00048db8: mov r29,r12
ram:00048dba  shl 0x1,r12
ram:00048dbc  add r27,r12
ram:00048dbe  ld.hu 0x0[r12],r11
ram:00048dc2  cmp r0,r11
ram:00048dc4  be 0x00048dcc
ram:00048dc6  addi -0xff,r29,r0
ram:00048dca  bnc 0x00048d98
ram:00048dcc  LAB_ram_00048dcc: shl 0x1,r10
ram:00048dce  add r28,r10
ram:00048dd0  st.h r0,0x0[r10]
ram:00048dd4  ld.w 0x8[sp],r27
ram:00048dd8  ld.w 0x4[sp],r28
ram:00048ddc  ld.w 0x0[sp],r29
ram:00048de0  ld.w 0xc[sp],lp
ram:00048de4  addi 0x10,sp,sp
ram:00048de8  jmp [lp]
*/
