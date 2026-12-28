// FuRuCom_InitQueue @ ram:0006ddb2  (168 bytes)

/* Clears the 32-entry response queue */

void FuRuCom_InitQueue(void)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    memset(&DAT_ram_010aa514 + uVar1 * 0x10,0,0x10);
    (&DAT_ram_010aa514)[uVar1 * 0x10] = 7;
    (&DAT_ram_010aa518)[uVar1 * 8] = &DAT_ram_010aa524 + uVar1 * 0x20;
    (&DAT_ram_010aa521)[uVar1 * 0x20] = 1;
    uVar1 = uVar1 + 1 & 0xffff;
  } while (uVar1 < 0x20);
  DAT_ram_010aa41c = 0;
  DAT_ram_010aa41e = 0;
  return;
}


/* ---- disassembly ----
ram:0006ddb2  add -0x8,sp
ram:0006ddb4  st.w lp,0x4[sp]
ram:0006ddb8  st.w r29,0x0[sp]
ram:0006ddbc  mov 0x0,r29
ram:0006ddbe  mov 0x0,r29
ram:0006ddc0  LAB_ram_0006ddc0: mov r29,r16
ram:0006ddc2  shl 0x5,r16
ram:0006ddc4  mov r16,r17
ram:0006ddc6  mov 0x10aa50c,r14
ram:0006ddcc  mov r17,r15
ram:0006ddce  add r14,r15
ram:0006ddd0  movea 0x8,r15,r6
ram:0006ddd4  mov 0x0,r7
ram:0006ddd6  movea 0x10,r0,r8
ram:0006ddda  jarl 0x000a9e92,lp
ram:0006ddde  mov r29,r12
ram:0006dde0  shl 0x5,r12
ram:0006dde2  mov r12,r13
ram:0006dde4  mov 0x10aa50c,r10
ram:0006ddea  mov r13,r11
ram:0006ddec  add r10,r11
ram:0006ddee  mov 0x7,r17
ram:0006ddf0  st.h r17,0x8[r11]
ram:0006ddf4  mov r29,r15
ram:0006ddf6  shl 0x5,r15
ram:0006ddf8  mov r15,r16
ram:0006ddfa  mov 0x10aa50c,r13
ram:0006de00  mov r16,r14
ram:0006de02  add r13,r14
ram:0006de04  mov r29,r11
ram:0006de06  shl 0x5,r11
ram:0006de08  mov r11,r12
ram:0006de0a  mov 0x10aa50c,r17
ram:0006de10  mov r12,r10
ram:0006de12  add r17,r10
ram:0006de14  movea 0x18,r10,r16
ram:0006de18  st.w r16,0xc[r14]
ram:0006de1c  mov r29,r14
ram:0006de1e  shl 0x5,r14
ram:0006de20  mov r14,r15
ram:0006de22  mov 0x10aa50c,r12
ram:0006de28  mov r15,r13
ram:0006de2a  add r12,r13
ram:0006de2c  mov 0x1,r11
ram:0006de2e  st.b r11,0x15[r13]
ram:0006de32  add 0x1,r29
ram:0006de34  zxh r29
ram:0006de36  mov r29,r10
ram:0006de38  addi -0x20,r10,r0
ram:0006de3c  bnc 0x0006ddc0
ram:0006de3e  movhi 0x10b,r0,r1
ram:0006de42  st.h r0,-0x5be4[r1]
ram:0006de46  movhi 0x10b,r0,r1
ram:0006de4a  st.h r0,-0x5be2[r1]
ram:0006de4e  ld.w 0x4[sp],lp
ram:0006de52  ld.w 0x0[sp],r29
ram:0006de56  add 0x8,sp
ram:0006de58  jmp [lp]
*/
