// FUN_ram_0004b1c2 @ ram:0004b1c2  (112 bytes)

void FUN_ram_0004b1c2(int param_1,int param_2)

{
  uint uVar1;
  short sVar2;
  uint uVar3;
  
  uVar3 = 0;
  uVar1 = FUN_ram_0004b08e();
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
ram:0004b1c2  add -0x10,sp
ram:0004b1c4  st.w lp,0xc[sp]
ram:0004b1c8  st.w r27,0x8[sp]
ram:0004b1cc  st.w r28,0x4[sp]
ram:0004b1d0  st.w r29,0x0[sp]
ram:0004b1d4  mov r7,r27
ram:0004b1d6  mov 0x0,r29
ram:0004b1d8  mov r6,r28
ram:0004b1da  jarl 0x0004b08e,lp
ram:0004b1de  br 0x0004b200
ram:0004b1e0  LAB_ram_0004b1e0: addi -0x1b,r11,r0
ram:0004b1e4  be 0x0004b1ea
ram:0004b1e6  cmp 0xa,r11
ram:0004b1e8  bne 0x0004b1ee
ram:0004b1ea  LAB_ram_0004b1ea: movea 0x2a,r0,r11
ram:0004b1ee  LAB_ram_0004b1ee: mov r10,r15
ram:0004b1f0  shl 0x1,r15
ram:0004b1f2  add r28,r15
ram:0004b1f4  st.h r11,0x0[r15]
ram:0004b1f8  add 0x1,r10
ram:0004b1fa  zxh r10
ram:0004b1fc  add 0x1,r29
ram:0004b1fe  zxh r29
ram:0004b200  LAB_ram_0004b200: mov r29,r12
ram:0004b202  shl 0x1,r12
ram:0004b204  add r27,r12
ram:0004b206  ld.hu 0x0[r12],r11
ram:0004b20a  cmp r0,r11
ram:0004b20c  be 0x0004b214
ram:0004b20e  addi -0xff,r29,r0
ram:0004b212  bnc 0x0004b1e0
ram:0004b214  LAB_ram_0004b214: shl 0x1,r10
ram:0004b216  add r28,r10
ram:0004b218  st.h r0,0x0[r10]
ram:0004b21c  ld.w 0x8[sp],r27
ram:0004b220  ld.w 0x4[sp],r28
ram:0004b224  ld.w 0x0[sp],r29
ram:0004b228  ld.w 0xc[sp],lp
ram:0004b22c  addi 0x10,sp,sp
ram:0004b230  jmp [lp]
*/
