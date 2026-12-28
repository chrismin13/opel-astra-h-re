// DMA_Claim @ ram:00067cd0  (142 bytes)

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
ram:00067cd0  add -0xc,sp
ram:00067cd2  st.w lp,0x8[sp]
ram:00067cd6  st.w r28,0x4[sp]
ram:00067cda  st.w r29,0x0[sp]
ram:00067cde  mov r6,r29
ram:00067ce0  zxb r29
ram:00067ce2  mov r7,r28
ram:00067ce4  mov r29,r17
ram:00067ce6  cmp 0x4,r17
ram:00067ce8  bnc 0x00067d4a
ram:00067cea  mov r29,r15
ram:00067cec  shl 0x3,r15
ram:00067cee  mov r15,r16
ram:00067cf0  mov 0x1080880,r13
ram:00067cf6  mov r16,r14
ram:00067cf8  add r13,r14
ram:00067cfa  ld.bu 0x4[r14],r12
ram:00067cfe  cmp r0,r12
ram:00067d00  be 0x00067d06
ram:00067d02  mov 0x0,r11
ram:00067d04  br 0x00067d4c
ram:00067d06  LAB_ram_00067d06: mov r29,r11
ram:00067d08  mov r11,r6
ram:00067d0a  jarl 0x00067bbe,lp
ram:00067d0e  mov r29,r17
ram:00067d10  shl 0x3,r17
ram:00067d12  mov r17,r10
ram:00067d14  mov 0x1080880,r15
ram:00067d1a  mov r10,r16
ram:00067d1c  add r15,r16
ram:00067d1e  st.w r28,0x0[r16]
ram:00067d22  mov r29,r13
ram:00067d24  shl 0x3,r13
ram:00067d26  mov r13,r14
ram:00067d28  mov 0x1080880,r11
ram:00067d2e  mov r14,r12
ram:00067d30  add r11,r12
ram:00067d32  mov 0x1,r10
ram:00067d34  st.b r10,0x4[r12]
ram:00067d38  mov r29,r16
ram:00067d3a  shl 0x3,r16
ram:00067d3c  mov r16,r17
ram:00067d3e  mov 0x1080880,r15
ram:00067d44  mov r17,r11
ram:00067d46  add r15,r11
ram:00067d48  br 0x00067d4c
ram:00067d4a  LAB_ram_00067d4a: mov 0x0,r11
ram:00067d4c  LAB_ram_00067d4c: mov r11,r10
ram:00067d4e  ld.w 0x8[sp],lp
ram:00067d52  ld.w 0x0[sp],r29
ram:00067d56  ld.w 0x4[sp],r28
ram:00067d5a  add 0xc,sp
ram:00067d5c  jmp [lp]
*/
