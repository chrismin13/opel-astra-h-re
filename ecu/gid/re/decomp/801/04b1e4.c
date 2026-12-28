// FUN_ram_0004b1e4 @ ram:0004b1e4  (112 bytes)

void FUN_ram_0004b1e4(int param_1,int param_2)

{
  uint uVar1;
  short sVar2;
  uint uVar3;
  
  uVar3 = 0;
  uVar1 = FUN_ram_0004b0b0();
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
ram:0004b1e4  add -0x10,sp
ram:0004b1e6  st.w lp,0xc[sp]
ram:0004b1ea  st.w r27,0x8[sp]
ram:0004b1ee  st.w r28,0x4[sp]
ram:0004b1f2  st.w r29,0x0[sp]
ram:0004b1f6  mov r7,r27
ram:0004b1f8  mov 0x0,r29
ram:0004b1fa  mov r6,r28
ram:0004b1fc  jarl 0x0004b0b0,lp
ram:0004b200  br 0x0004b222
ram:0004b202  LAB_ram_0004b202: addi -0x1b,r11,r0
ram:0004b206  be 0x0004b20c
ram:0004b208  cmp 0xa,r11
ram:0004b20a  bne 0x0004b210
ram:0004b20c  LAB_ram_0004b20c: movea 0x2a,r0,r11
ram:0004b210  LAB_ram_0004b210: mov r10,r15
ram:0004b212  shl 0x1,r15
ram:0004b214  add r28,r15
ram:0004b216  st.h r11,0x0[r15]
ram:0004b21a  add 0x1,r10
ram:0004b21c  zxh r10
ram:0004b21e  add 0x1,r29
ram:0004b220  zxh r29
ram:0004b222  LAB_ram_0004b222: mov r29,r12
ram:0004b224  shl 0x1,r12
ram:0004b226  add r27,r12
ram:0004b228  ld.hu 0x0[r12],r11
ram:0004b22c  cmp r0,r11
ram:0004b22e  be 0x0004b236
ram:0004b230  addi -0xff,r29,r0
ram:0004b234  bnc 0x0004b202
ram:0004b236  LAB_ram_0004b236: shl 0x1,r10
ram:0004b238  add r28,r10
ram:0004b23a  st.h r0,0x0[r10]
ram:0004b23e  ld.w 0x8[sp],r27
ram:0004b242  ld.w 0x4[sp],r28
ram:0004b246  ld.w 0x0[sp],r29
ram:0004b24a  ld.w 0xc[sp],lp
ram:0004b24e  addi 0x10,sp,sp
ram:0004b252  jmp [lp]
*/
