// DMA_Claim @ ram:00067bae  (142 bytes)

undefined4 * DMA_Claim(uint param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  param_1 = param_1 & 0xff;
  if (param_1 < 4) {
    if ((&DAT_ram_01080884)[param_1 * 8] == '\0') {
      DMA_IntEnable(param_1);
      (&DAT_ram_01080880)[param_1 * 2] = param_2;
      (&DAT_ram_01080884)[param_1 * 8] = 1;
      puVar1 = &DAT_ram_01080880 + param_1 * 2;
    }
    else {
      puVar1 = (undefined4 *)0x0;
    }
  }
  else {
    puVar1 = (undefined4 *)0x0;
  }
  return puVar1;
}


/* ---- disassembly ----
ram:00067bae  add -0xc,sp
ram:00067bb0  st.w lp,0x8[sp]
ram:00067bb4  st.w r28,0x4[sp]
ram:00067bb8  st.w r29,0x0[sp]
ram:00067bbc  mov r6,r29
ram:00067bbe  zxb r29
ram:00067bc0  mov r7,r28
ram:00067bc2  mov r29,r17
ram:00067bc4  cmp 0x4,r17
ram:00067bc6  bnc 0x00067c28
ram:00067bc8  mov r29,r15
ram:00067bca  shl 0x3,r15
ram:00067bcc  mov r15,r16
ram:00067bce  mov 0x1080880,r13
ram:00067bd4  mov r16,r14
ram:00067bd6  add r13,r14
ram:00067bd8  ld.bu 0x4[r14],r12
ram:00067bdc  cmp r0,r12
ram:00067bde  be 0x00067be4
ram:00067be0  mov 0x0,r11
ram:00067be2  br 0x00067c2a
ram:00067be4  LAB_ram_00067be4: mov r29,r11
ram:00067be6  mov r11,r6
ram:00067be8  jarl 0x00067a9c,lp
ram:00067bec  mov r29,r17
ram:00067bee  shl 0x3,r17
ram:00067bf0  mov r17,r10
ram:00067bf2  mov 0x1080880,r15
ram:00067bf8  mov r10,r16
ram:00067bfa  add r15,r16
ram:00067bfc  st.w r28,0x0[r16]
ram:00067c00  mov r29,r13
ram:00067c02  shl 0x3,r13
ram:00067c04  mov r13,r14
ram:00067c06  mov 0x1080880,r11
ram:00067c0c  mov r14,r12
ram:00067c0e  add r11,r12
ram:00067c10  mov 0x1,r10
ram:00067c12  st.b r10,0x4[r12]
ram:00067c16  mov r29,r16
ram:00067c18  shl 0x3,r16
ram:00067c1a  mov r16,r17
ram:00067c1c  mov 0x1080880,r15
ram:00067c22  mov r17,r11
ram:00067c24  add r15,r11
ram:00067c26  br 0x00067c2a
ram:00067c28  LAB_ram_00067c28: mov 0x0,r11
ram:00067c2a  LAB_ram_00067c2a: mov r11,r10
ram:00067c2c  ld.w 0x8[sp],lp
ram:00067c30  ld.w 0x0[sp],r29
ram:00067c34  ld.w 0x4[sp],r28
ram:00067c38  add 0xc,sp
ram:00067c3a  jmp [lp]
*/
